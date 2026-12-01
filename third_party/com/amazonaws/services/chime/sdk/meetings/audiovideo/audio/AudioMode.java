package com.amazonaws.services.chime.sdk.meetings.audiovideo.audio;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\b\b\u0086\u0001\u0018\u0000 \n2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\nB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\t¨\u0006\u000b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "Mono16K", "Mono48K", "Stereo48K", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum AudioMode {
    Mono16K(1),
    Mono48K(2),
    Stereo48K(3);


    public static final Companion INSTANCE = new Companion(null);
    private final int value;

    AudioMode(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0004¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;", "", "()V", "from", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "intValue", "", "defaultAudioMode", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final AudioMode from(int intValue) {
            for (AudioMode audioMode : AudioMode.values()) {
                if (audioMode.getValue() == intValue) {
                    return audioMode;
                }
            }
            return null;
        }

        public final AudioMode from(int intValue, AudioMode defaultAudioMode) {
            Intrinsics.checkParameterIsNotNull(defaultAudioMode, "defaultAudioMode");
            AudioMode from = from(intValue);
            return from != null ? from : defaultAudioMode;
        }
    }
}
