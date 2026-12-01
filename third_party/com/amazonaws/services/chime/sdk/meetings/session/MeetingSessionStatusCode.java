package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0013\b\u0086\u0001\u0018\u0000 \u00152\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0015B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014¨\u0006\u0016"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "OK", "Left", "AudioJoinedFromAnotherDevice", "AudioDisconnectAudio", "AudioAuthenticationRejected", "AudioCallAtCapacity", "AudioCallEnded", "AudioInternalServerError", "AudioServiceUnavailable", "AudioDisconnected", "ConnectionHealthReconnect", "NetworkBecamePoor", "VideoServiceFailed", "VideoAtCapacityViewOnly", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum MeetingSessionStatusCode {
    OK(0),
    Left(1),
    AudioJoinedFromAnotherDevice(2),
    AudioDisconnectAudio(3),
    AudioAuthenticationRejected(4),
    AudioCallAtCapacity(5),
    AudioCallEnded(6),
    AudioInternalServerError(7),
    AudioServiceUnavailable(8),
    AudioDisconnected(9),
    ConnectionHealthReconnect(10),
    NetworkBecamePoor(11),
    VideoServiceFailed(12),
    VideoAtCapacityViewOnly(13);


    public static final Companion INSTANCE = new Companion(null);
    private final int value;

    MeetingSessionStatusCode(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;", "", "()V", "from", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;", "intValue", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final MeetingSessionStatusCode from(int intValue) {
            for (MeetingSessionStatusCode meetingSessionStatusCode : MeetingSessionStatusCode.values()) {
                if (meetingSessionStatusCode.getValue() == intValue) {
                    return meetingSessionStatusCode;
                }
            }
            return null;
        }
    }
}
