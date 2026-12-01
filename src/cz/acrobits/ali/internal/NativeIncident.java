package cz.acrobits.ali.internal;

import cz.acrobits.ali.Incident;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Location;

public final class NativeIncident extends Incident {
    @JNI
    public static native Incident construct(Location location, int i, Incident.Code code);

    @Override
    @JNI
    public native Incident detail(String str, String str2);

    @Override
    @JNI
    public native Incident message(String str);

    public static final class Factory implements Incident.Factory {
        @Override
        @JNI
        public native boolean isLoggable(int i, Incident.Code code);

        @JNI
        public Factory() {
        }

        @Override
        public Incident create(Location location, int i, Incident.Code code) {
            location.up(2);
            return NativeIncident.construct(location, i, code);
        }
    }

    @JNI
    private NativeIncident() {
    }
}
