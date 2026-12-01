package cz.acrobits.libsoftphone.messaging;

import cz.acrobits.ali.JNI;

public interface CreateGroupChatResultCallback {
    @JNI
    void onResult(boolean z, String str);
}
