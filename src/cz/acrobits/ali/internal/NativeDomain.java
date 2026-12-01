package cz.acrobits.ali.internal;

import cz.acrobits.ali.Incident;
import cz.acrobits.ali.JNI;

class NativeDomain extends Incident.Domain {
    @Override
    @JNI
    public native String formatForLogging(int i);

    @JNI
    public NativeDomain(String str) {
        super(str);
    }
}
