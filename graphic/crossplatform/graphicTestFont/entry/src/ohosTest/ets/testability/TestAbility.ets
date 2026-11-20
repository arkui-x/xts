/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

import UIAbility from '@ohos.app.ability.UIAbility';
import AbilityDelegatorRegistry from '@ohos.app.ability.abilityDelegatorRegistry';
import hilog from '@ohos.hilog';
import { Hypium } from '@ohos/hypium';
import testsuite from '../test/List.test';
import window from '@ohos.window';
import Want from '@ohos.app.ability.Want';
import AbilityConstant from '@ohos.app.ability.AbilityConstant';
import testNapi from 'libentry.so';

/**
 * Wraps the ability delegator so that every report message printed by the
 * test framework is additionally forwarded to the Android log via the
 * libentry "writeConsoleLog" bridge. On some vendor ROMs (e.g. ColorOS) the
 * per-process log quota silently drops lines once it is exhausted, so the
 * bridge keeps the report compact and re-emits the final summary in a fresh
 * quota window to guarantee that "ace test runner" receives it.
 */
class ConsoleLogDelegator {
    private delegator: AbilityDelegatorRegistry.AbilityDelegator;
    private summaryMsg: string = '';

    constructor(delegator: AbilityDelegatorRegistry.AbilityDelegator) {
        this.delegator = delegator;
    }

    printSync(msg: string): void {
        if (msg.indexOf('Tests run') >= 0) {
            this.summaryMsg = msg;
        }
        testNapi.writeConsoleLog(msg);
        this.delegator.printSync(msg);
    }

    print(msg: string): Promise<void> {
        if (msg.indexOf('Tests run') >= 0) {
            this.summaryMsg = msg;
        }
        testNapi.writeConsoleLog(msg);
        return this.delegator.print(msg);
    }

    finishTest(msg: string, code: number, callback: () => void): void {
        if (this.summaryMsg === '') {
            this.delegator.finishTest(msg, code, callback);
            return;
        }
        // Re-emit the summary after the quota window has likely reset, then
        // finish (which kills the process on Android).
        setTimeout(() => {
            testNapi.writeConsoleLog(this.summaryMsg);
            this.delegator.finishTest(msg, code, callback);
        }, 1500);
    }
}

export default class TestAbility extends UIAbility {
    onCreate(want: Want, launchParam: AbilityConstant.LaunchParam) {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onCreate');
        try {
            testNapi.writeTestLog('/data/data/com.arkuiX.myapplication.font/files/test_trace.log',
                '== TestAbility onCreate ==');
        } catch (e) {
            console.info('writeTestLog failed: ' + JSON.stringify(e));
        }
        hilog.info(0x0000, 'testTag', '%{public}s', 'want param:' + JSON.stringify(want) ?? '');
        hilog.info(0x0000, 'testTag', '%{public}s', 'launchParam:' + JSON.stringify(launchParam) ?? '');
        let abilityDelegator: AbilityDelegatorRegistry.AbilityDelegator;
        abilityDelegator = AbilityDelegatorRegistry.getAbilityDelegator();
        let abilityDelegatorArguments: AbilityDelegatorRegistry.AbilityDelegatorArgs;
        abilityDelegatorArguments = AbilityDelegatorRegistry.getArguments();
        hilog.info(0x0000, 'testTag', '%{public}s', 'start run testcase!!!');
        let consoleLogDelegator = new ConsoleLogDelegator(abilityDelegator);
        // Some vendor ROMs (e.g. ColorOS) cap the per-process log output at
        // about 300 lines per quota window. The framework startup logging
        // already fills that budget, which would silently drop every test
        // report line. Defer the test run briefly so the report is written
        // into a fresh quota window.
        setTimeout(() => {
            Hypium.hypiumTest(consoleLogDelegator as ESObject, abilityDelegatorArguments, testsuite);
        }, 1500);
    }

    onDestroy() {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onDestroy');
    }

    onWindowStageCreate(windowStage: window.WindowStage) {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onWindowStageCreate');
        windowStage.loadContent('testability/pages/Index', (err, data) => {
            if (err.code) {
                hilog.error(0x0000, 'testTag', 'Failed to load the content. Cause: %{public}s',
                JSON.stringify(err) ?? '');
                return;
            }
            hilog.info(0x0000, 'testTag', 'Succeeded in loading the content. Data: %{public}s',
                JSON.stringify(data) ?? '');
        });
    }

    onWindowStageDestroy() {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onWindowStageDestroy');
    }

    onForeground() {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onForeground');
    }

    onBackground() {
        hilog.info(0x0000, 'testTag', '%{public}s', 'TestAbility onBackground');
    }
}
