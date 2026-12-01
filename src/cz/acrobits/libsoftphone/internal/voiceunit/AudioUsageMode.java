package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.ali.APIUtil;
import j$.util.function.Supplier;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public enum AudioUsageMode {
    Unknown(0),
    Media(1),
    VoiceCommunication(2),
    VoiceCommunicationSignalling(3),
    Alarm(4),
    Notification(5),
    NotificationRingtone(6),
    NotificationCommunicationRequest(7),
    NotificationCommunicationInstant(8),
    NotificationCommunicationDelayed(9),
    NotificationEvent(10),
    AssistanceAccessibility(11),
    AssistanceNavigationGuidance(12),
    AssistanceSonification(13),
    Game(14),
    VirtualSource(15),
    Assistant(((Integer) APIUtil.ifAPIOrElse(26, new Supplier() {
        @Override
        public final Object get() {
            return AudioUsageMode.lambda$static$0();
        }
    }, 16)).intValue());

    private final int mAudioUsageModeConstant;

    @Retention(RetentionPolicy.SOURCE)
    public @interface AudioUsageModeConstant {
    }

    static Integer lambda$static$0() {
        return 16;
    }

    AudioUsageMode(int i) {
        this.mAudioUsageModeConstant = i;
    }

    public int toAudioUsageModeConstant() {
        return this.mAudioUsageModeConstant;
    }

    public static AudioUsageMode fromAudioUsageModeConstant(int i) {
        for (AudioUsageMode audioUsageMode : values()) {
            if (audioUsageMode.mAudioUsageModeConstant == i) {
                return audioUsageMode;
            }
        }
        return null;
    }
}
