package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class BusyLampField {

    @JNI
    public String callPickupUri;

    @JNI
    public State state;

    @JNI
    public enum State {
        Unknown,
        WaitingForFirstStatusUpdate,
        NotFound,
        Idle,
        Ringing,
        Established,
        Error
    }

    @JNI
    public BusyLampField() {
    }
}
