package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.Handle;
import cz.acrobits.ali.JNI;

public class MediaTransferHandle extends Handle {
    @JNI
    public native boolean isAutoCancel();

    @JNI
    public native void setAutoCancel(boolean z);

    @JNI
    private MediaTransferHandle() {
    }
}
