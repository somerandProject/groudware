package cz.acrobits.libsoftphone.contacts;

import cz.acrobits.ali.JNI;

@JNI
public enum ContactSourceState {
    Invalid,
    Initial,
    QueryPending,
    Idle,
    Error
}
