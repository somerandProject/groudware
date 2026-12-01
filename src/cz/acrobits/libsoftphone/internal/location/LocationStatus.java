package cz.acrobits.libsoftphone.internal.location;

import cz.acrobits.ali.JNI;

@JNI
public enum LocationStatus {
    Starting,
    Started,
    Stopped,
    Error
}
