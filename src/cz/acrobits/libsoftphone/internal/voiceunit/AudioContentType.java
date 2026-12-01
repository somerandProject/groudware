package cz.acrobits.libsoftphone.internal.voiceunit;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public enum AudioContentType {
    Unknown(0),
    Speech(1),
    Music(2),
    Movie(3),
    Sonification(4);

    private final int mAudioContentTypeConstant;

    @Retention(RetentionPolicy.SOURCE)
    public @interface AudioContentTypeConstant {
    }

    AudioContentType(int i) {
        this.mAudioContentTypeConstant = i;
    }

    public int toAudioContentTypeConstant() {
        return this.mAudioContentTypeConstant;
    }

    public static AudioContentType fromAudioContentTypeConstant(int i) {
        for (AudioContentType audioContentType : values()) {
            if (audioContentType.mAudioContentTypeConstant == i) {
                return audioContentType;
            }
        }
        return null;
    }
}
