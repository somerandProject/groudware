package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class RingerSetting {

    @JNI
    public Boolean sound;

    @JNI
    public Boolean vibrate;

    @JNI
    public static native RingerSetting fromString(String str);

    @JNI
    public native String toString();

    @JNI
    public RingerSetting() {
        this.vibrate = null;
        this.sound = null;
    }

    public RingerSetting(Boolean bool, Boolean bool2) {
        this.vibrate = null;
        this.sound = null;
        this.vibrate = bool;
        this.sound = bool2;
    }
}
