package com.arkuiX.myapplication.font;

import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;

import ohos.stage.ability.adapter.StageActivity;

import com.arkuiX.myapplication.font.test.Entry_testTestAbilityActivity;

/**
 * Example ace activity class, which will load ArkUI-X ability instance.
 * StageActivity is provided by ArkUI-X
 * @see <a href=
 * "https://gitee.com/arkui-x/docs/blob/master/zh-cn/application-dev/tutorial/how-to-integrate-arkui-into-android.md">
 * to build android library</a>
 */
public class EntryEntryAbilityActivity extends StageActivity {
    private static final String LOG_TAG = "HiHelloWorld";

    /**
     * Set while "ace test" launches the app through the main activity with
     * test extras. On some vendor ROMs (e.g. ColorOS) the engine-internal
     * forwarding of the test intent to the test activity is aborted, so the
     * intent is forwarded here once the activity is resumed.
     */
    private boolean pendingTestForward = false;

    /**
     * Called when the activity is starting: binds the ArkUI-X application
     * instance compiled from the ets side to this stage activity.
     */
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        Log.e(LOG_TAG, "EntryEntryAbilityActivity");

        if (isTestLaunch(getIntent())) {
            pendingTestForward = true;
        }
        setInstanceName("com.arkuiX.myapplication.font:entry:EntryAbility:");
        super.onCreate(savedInstanceState);
    }

    @Override
    protected void onResume() {
        super.onResume();
        if (pendingTestForward) {
            pendingTestForward = false;
            forwardToTestAbility();
        }
    }

    /**
     * Starts the ohosTest ability activity with the original test extras and
     * finishes the main activity afterwards.
     */
    private void forwardToTestAbility() {
        Intent forward = new Intent(this, Entry_testTestAbilityActivity.class);
        forward.putExtras(getIntent());
        try {
            startActivity(forward);
            Log.e(LOG_TAG, "forwarded to Entry_testTestAbilityActivity");
        } catch (ActivityNotFoundException e) {
            Log.e(LOG_TAG, "forward to test activity failed: " + e);
            return;
        }
        finish();
    }

    /**
     * Reports whether the launch intent carries the "test" extra set by the
     * "ace test" runner.
     */
    private static boolean isTestLaunch(Intent intent) {
        return intent != null && "test".equals(intent.getStringExtra("test"));
    }
}
