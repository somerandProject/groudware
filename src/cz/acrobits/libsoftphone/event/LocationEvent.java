package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Event;

public final class LocationEvent extends Event {

    public static class Attributes extends Event.Attributes {
    }

    @JNI
    private native void construct();

    public LocationEvent() {
        construct();
    }

    @JNI
    private LocationEvent(Void r1) {
    }
}
