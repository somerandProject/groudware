package cz.acrobits.libsoftphone.internal;

import cz.acrobits.ali.JNI;

public class BridgeController {

    @JNI
    public enum Mode {
        Idle,
        Call,
        Playback,
        Ringtone,
        DTMF,
        WaitingForTelecom,
        Record
    }
}
