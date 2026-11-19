package com.arkuiX.myapplication.font;

import android.util.Log;

import ohos.stage.ability.adapter.StageApplication;

/**
 * Example ace application class, which will load ArkUI-X application instance.
 * StageApplication is provided by ArkUI-X
 * @see <a href=
 * "https://gitee.com/arkui-x/docs/blob/master/zh-cn/application-dev/tutorial/how-to-integrate-arkui-into-android.md">
 * to build android library</a>
 */
public class MyApplication extends StageApplication {
    private static final String LOG_TAG = "HiHelloWorld";

    private static final String RES_NAME = "res";

    @Override
    public void onCreate() {
        Log.e(LOG_TAG, "MyApplication");
        super.onCreate();
        // Load the app native module eagerly so it captures the JavaVM in its
        // JNI_OnLoad. This lets the module bridge test report messages to
        // android.util.Log, the only log channel that reliably reaches logcat
        // on all Android ROMs (native liblog writes are dropped on some ROMs).
        try {
            System.loadLibrary("entry");
        } catch (Throwable t) {
            Log.w(LOG_TAG, "loadLibrary entry failed: " + t);
        }
        copyBundledTestFont();
        Log.e(LOG_TAG, "MyApplication onCreate");
    }

    /**
     * Copy the test font shipped in the apk assets to the app files directory
     * so native tests can access it through a plain file path.
     */
    private void copyBundledTestFont() {
        java.io.File outFile = new java.io.File(getFilesDir(), "test_font.ttf");
        if (outFile.exists()) {
            return;
        }
        try (java.io.InputStream in = getAssets().open("test_font.ttf");
             java.io.FileOutputStream out = new java.io.FileOutputStream(outFile)) {
            byte[] buf = new byte[8192];
            int n;
            while ((n = in.read(buf)) > 0) {
                out.write(buf, 0, n);
            }
        } catch (Throwable t) {
            Log.w(LOG_TAG, "copy test font failed: " + t);
        }
    }
}
