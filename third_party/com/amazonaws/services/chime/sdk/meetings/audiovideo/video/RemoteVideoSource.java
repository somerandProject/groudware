package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;", "", "attendeeId", "", "(Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class RemoteVideoSource {
    private final String attendeeId;

    public RemoteVideoSource(String attendeeId) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        this.attendeeId = attendeeId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }
}
