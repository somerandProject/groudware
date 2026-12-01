package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;

public class AttachmentProgressInfo extends AttachmentInfo {

    @JNI
    public long progress;

    @JNI
    public long total;

    @JNI
    public AttachmentProgressInfo() {
    }
}
