package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.ali.APIUtil;
import cz.acrobits.ali.JNI;
import j$.util.function.Supplier;

@JNI
public enum AudioMode {
    Invalid(-2),
    Current(-1),
    Normal(0),
    Ringtone(1),
    InCall(2),
    InCommunication(3),
    CallScreening(((Integer) APIUtil.ifAPIOrElse(30, new Supplier() {
        @Override
        public final Object get() {
            return AudioMode.lambda$static$0();
        }
    }, 4)).intValue()),
    CallRedirect(((Integer) APIUtil.ifAPIOrElse(33, new Supplier() {
        @Override
        public final Object get() {
            return AudioMode.lambda$static$1();
        }
    }, 5)).intValue()),
    CommunicationRedirect(((Integer) APIUtil.ifAPIOrElse(33, new Supplier() {
        @Override
        public final Object get() {
            return AudioMode.lambda$static$2();
        }
    }, 6)).intValue()),
    NumModes(7);

    private final int mValue;

    static Integer lambda$static$0() {
        return 4;
    }

    static Integer lambda$static$1() {
        return 5;
    }

    static Integer lambda$static$2() {
        return 6;
    }

    AudioMode(int i) {
        this.mValue = i;
    }

    public int toAudioManagerConstant() {
        return this.mValue;
    }

    public static AudioMode fromValue(int i) {
        for (AudioMode audioMode : values()) {
            if (audioMode.mValue == i) {
                return audioMode;
            }
        }
        return Invalid;
    }
}
