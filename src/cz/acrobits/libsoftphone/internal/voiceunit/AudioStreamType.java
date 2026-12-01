package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.ali.APIUtil;
import j$.util.function.Supplier;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public enum AudioStreamType {
    Default(Integer.MIN_VALUE),
    VoiceCall(0),
    System(1),
    Ring(2),
    Music(3),
    Alarm(4),
    Notification(5),
    BluetoothSCO(6),
    SystemEnforced(7),
    DTMF(8),
    TTS(9),
    Accessibility(((Integer) APIUtil.ifAPIOrElse(26, new Supplier() {
        @Override
        public final Object get() {
            return AudioStreamType.lambda$static$0();
        }
    }, 10)).intValue()),
    Assistant(11);

    private final int mAudioStreamTypeConstant;

    @Retention(RetentionPolicy.SOURCE)
    public @interface AudioStreamTypeConstant {
    }

    static Integer lambda$static$0() {
        return 10;
    }

    AudioStreamType(int i) {
        this.mAudioStreamTypeConstant = i;
    }

    public int toAudioStreamTypeConstant() {
        return this.mAudioStreamTypeConstant;
    }

    public static AudioStreamType fromAudioStreamTypeConstant(int i) {
        for (AudioStreamType audioStreamType : values()) {
            if (audioStreamType.mAudioStreamTypeConstant == i) {
                return audioStreamType;
            }
        }
        return null;
    }
}
