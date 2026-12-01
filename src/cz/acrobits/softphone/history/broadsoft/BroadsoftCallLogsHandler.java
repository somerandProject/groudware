package cz.acrobits.softphone.history.broadsoft;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;
import cz.acrobits.ali.Xml;
import cz.acrobits.softphone.history.broadsoft.data.CallLogEntry;

public class BroadsoftCallLogsHandler extends Pointer {
    @JNI
    private native void construct(Xml xml);

    @JNI
    public native int deleteCallLog(String str, CallLogEntry.Type type, BroadsoftCallLogsCallback broadsoftCallLogsCallback);

    @JNI
    public native int getCallLogs(CallLogEntry.Type type, BroadsoftCallLogsCallback broadsoftCallLogsCallback);

    public BroadsoftCallLogsHandler(Xml xml) {
        construct(xml);
    }
}
