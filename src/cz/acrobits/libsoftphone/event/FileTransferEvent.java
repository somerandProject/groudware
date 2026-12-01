package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Event;

public final class FileTransferEvent extends Event {

    public static class Attributes extends Event.Attributes {
    }

    @JNI
    private native void construct();

    public FileTransferEvent() {
        construct();
    }

    @JNI
    private FileTransferEvent(Void r1) {
    }
}
