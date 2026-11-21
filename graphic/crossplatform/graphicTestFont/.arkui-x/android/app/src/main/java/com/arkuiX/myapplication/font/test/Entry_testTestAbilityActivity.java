package com.arkuiX.myapplication.font.test;

import android.os.Bundle;
import android.util.Log;

import ohos.stage.ability.adapter.StageActivity;

/**
 * Loads the ohosTest module's TestAbility so "ace test apk" can drive the
 * hypium suite. The instance name matches the entry_test module that is
 * generated into the APK assets.
 *
 * Note: this class intentionally lives in the ".test" sub-package. The ace
 * test tooling removes a generated helper with the same simple name from
 * the bundle package directory after each build ("recoverTestTem"), so the
 * entry ability activity forwards test launches to this persistent copy.
 */
public class Entry_testTestAbilityActivity extends StageActivity {
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        Log.e("HiHelloWorld", "Entry_testTestAbilityActivity");
        setInstanceName("com.arkuiX.myapplication.font:entry_test:TestAbility:");
        super.onCreate(savedInstanceState);
    }
}
