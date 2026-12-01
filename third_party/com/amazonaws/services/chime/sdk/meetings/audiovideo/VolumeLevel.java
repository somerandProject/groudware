package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\n\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "Muted", "NotSpeaking", "Low", "Medium", "High", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum VolumeLevel {
    Muted(-1),
    NotSpeaking(0),
    Low(1),
    Medium(2),
    High(3);


    public static final Companion INSTANCE = new Companion(null);
    private final int value;

    VolumeLevel(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;", "", "()V", "from", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "intValue", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final VolumeLevel from(int intValue) {
            for (VolumeLevel volumeLevel : VolumeLevel.values()) {
                if (volumeLevel.getValue() == intValue) {
                    return volumeLevel;
                }
            }
            return null;
        }
    }
}
