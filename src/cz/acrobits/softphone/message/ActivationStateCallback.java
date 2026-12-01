package cz.acrobits.softphone.message;

import cz.acrobits.ali.JNI;

public interface ActivationStateCallback {
    @JNI
    void onStateChanged();
}
