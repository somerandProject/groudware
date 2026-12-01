package cz.acrobits.softphone.history.broadsoft;

import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.history.broadsoft.data.CallLogEntry;

public interface BroadsoftCallLogsCallback {

    public final class CC {
        @JNI
        public static void $default$onDeleteCallLogs(BroadsoftCallLogsCallback _this, boolean z) {
        }

        @JNI
        public static void $default$onGetCallLogs(BroadsoftCallLogsCallback _this, CallLogEntry[] callLogEntryArr, boolean z) {
        }
    }

    @JNI
    void onDeleteCallLogs(boolean z);

    @JNI
    void onGetCallLogs(CallLogEntry[] callLogEntryArr, boolean z);
}
