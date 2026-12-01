package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.ali.APIUtil;
import j$.util.function.Supplier;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public enum AudioFocusGain {
    None(((Integer) APIUtil.ifAPIOrElse(26, new Supplier() {
        @Override
        public final Object get() {
            return AudioFocusGain.lambda$static$0();
        }
    }, 0)).intValue()),
    Gain(1),
    GainTransient(2),
    GainTransientMayDuck(3),
    GainTransientExclusive(4),
    Loss(-1),
    LossTransient(-2),
    LossTransientCanDuck(-3);

    private final int mAudioFocusGainConstant;

    @Retention(RetentionPolicy.SOURCE)
    public @interface AudioFocusGainConstant {
    }

    static Integer lambda$static$0() {
        return 0;
    }

    AudioFocusGain(int i) {
        this.mAudioFocusGainConstant = i;
    }

    public int toAudioFocusGainConstant() {
        return this.mAudioFocusGainConstant;
    }

    public static AudioFocusGain fromAudioFocusGainConstant(int i) {
        for (AudioFocusGain audioFocusGain : values()) {
            if (audioFocusGain.mAudioFocusGainConstant == i) {
                return audioFocusGain;
            }
        }
        return null;
    }
}
