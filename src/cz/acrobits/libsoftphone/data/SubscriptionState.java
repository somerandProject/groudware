package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

@JNI
public enum SubscriptionState {
    NotSubscribed,
    Subscribing,
    Subscribed,
    Refreshing,
    Terminated,
    Error
}
