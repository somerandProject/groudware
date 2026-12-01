package cz.acrobits.libsoftphone.contacts;

import cz.acrobits.ali.JNI;

@JNI
public enum LoginState {
    Undetermined,
    LoggedOut,
    LoggingIn,
    LoggedIn,
    LoggingOut
}
