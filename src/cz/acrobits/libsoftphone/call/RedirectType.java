package cz.acrobits.libsoftphone.call;

import cz.acrobits.ali.JNI;

@JNI
public enum RedirectType {
    None,
    Forward,
    BlindTransfer,
    AttendedTransfer;

    @JNI
    public native boolean isTransferType();
}
