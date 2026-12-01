package cz.acrobits.softphone.sso;

import cz.acrobits.ali.JNI;

public interface TokenChangeCallback {
    @JNI
    void onSsoTokenChanged();
}
