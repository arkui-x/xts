package com.arkuiX.myapplication.font;

import android.os.Handler;
import android.os.Looper;
import android.util.Log;

/**
 * Bridges test report lines onto the Android main thread before writing them
 * to the log. On some vendor ROMs (e.g. ColorOS) log entries written from
 * non-main threads are silently dropped, which breaks the "ace test runner"
 * report stream that parses the system log. The main-thread path is reliable
 * on all ROMs.
 */
public class TestLogBridge {
    private static final String TAG = "StageApplicationDelegate";

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    /**
     * Writes one report line to the system log.
     *
     * @param msg the report line to write
     */
    public static void print(final String msg) {
        if (Looper.myLooper() == Looper.getMainLooper()) {
            Log.i(TAG, "print message: " + msg);
            return;
        }
        MAIN.post(new Runnable() {
            @Override
            public void run() {
                Log.i(TAG, "print message: " + msg);
            }
        });
    }
}
