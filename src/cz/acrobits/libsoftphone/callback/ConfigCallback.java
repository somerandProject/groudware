package cz.acrobits.libsoftphone.callback;

import cz.acrobits.ali.JNI;

public interface ConfigCallback {
    @JNI
    void onFailure();

    @JNI
    void onSuccess();
}
