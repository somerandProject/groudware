package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;

public final class AttachmentStatusInfo extends AttachmentInfo {

    @JNI
    public boolean available;

    @JNI
    public AttachmentStatusInfo() {
    }
}
