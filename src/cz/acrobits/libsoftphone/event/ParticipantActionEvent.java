package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Event;

public final class ParticipantActionEvent extends Event {

    public static class Attributes extends Event.Attributes {
    }

    @JNI
    private native void construct();

    public ParticipantActionEvent() {
        construct();
    }

    @JNI
    private ParticipantActionEvent(Void r1) {
    }
}
