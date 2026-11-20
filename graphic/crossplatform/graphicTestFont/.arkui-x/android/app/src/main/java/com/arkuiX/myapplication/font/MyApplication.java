package com.arkuiX.myapplication.font;

import android.util.Log;

import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;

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

    private static final String FONT_FILE_NAME = "test_font.ttf";

    /**
     * Called when the application is starting: loads the native test module
     * and prepares the bundled test font.
     */
    @Override
    public void onCreate() {
        Log.e(LOG_TAG, "MyApplication");
        super.onCreate();
        // Load the app native module eagerly so it captures the JavaVM in its
        // JNI_OnLoad. This lets the module bridge test report messages to
        // android.util.Log, the only log channel that reliably reaches the
        // system log on all Android ROMs (native log library writes are
        // dropped on some ROMs).
        try {
            System.loadLibrary("entry");
        } catch (LinkageError e) {
            Log.w(LOG_TAG, "loadLibrary entry failed: " + e);
        }
        copyBundledTestFont();
        Log.e(LOG_TAG, "MyApplication onCreate");
    }

    /**
     * Copy the test font shipped in the application package assets to the app
     * files directory so native tests can access it through a plain file path.
     */
    private void copyBundledTestFont() {
        File outFile = new File(getFilesDir(), FONT_FILE_NAME);
        if (outFile.exists()) {
            return;
        }
        try (InputStream in = getAssets().open(FONT_FILE_NAME);
             FileOutputStream out = new FileOutputStream(outFile)) {
            byte[] buf = new byte[8192];
            int n;
            while ((n = in.read(buf)) > 0) {
                out.write(buf, 0, n);
            }
        } catch (IOException e) {
            Log.w(LOG_TAG, "copy test font failed: " + e);
        }
    }
}
