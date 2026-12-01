package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

@JNI
public enum PushTestScheduleResult {
    Success,
    PushNotEnabled,
    NoPushToken,
    Timeout,
    Failure
}
