package cz.acrobits.libsoftphone.call;

import cz.acrobits.ali.JNI;

@JNI
public enum RedirectState {
    Inactive,
    SourceAssigned,
    TargetAssigned,
    InProgress,
    Succeeded,
    Failed,
    Cancelled;

    @JNI
    public native boolean isSuccess();

    @JNI
    public native boolean isTerminal();
}
