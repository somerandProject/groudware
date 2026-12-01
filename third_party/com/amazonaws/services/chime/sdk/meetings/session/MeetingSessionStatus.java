package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\u000f\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u000b\u0010\n\u001a\u0004\u0018\u00010\u0006HÆ\u0003J\u0015\u0010\u000b\u001a\u00020\u00002\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\t¨\u0006\u0012"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;", "", "statusCodeValue", "", "(I)V", "statusCode", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V", "getStatusCode", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;", "component1", "copy", "equals", "", "other", "hashCode", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingSessionStatus {
    private final MeetingSessionStatusCode statusCode;

    public static MeetingSessionStatus copy$default(MeetingSessionStatus meetingSessionStatus, MeetingSessionStatusCode meetingSessionStatusCode, int i, Object obj) {
        if ((i & 1) != 0) {
            meetingSessionStatusCode = meetingSessionStatus.statusCode;
        }
        return meetingSessionStatus.copy(meetingSessionStatusCode);
    }

    public final MeetingSessionStatusCode getStatusCode() {
        return this.statusCode;
    }

    public final MeetingSessionStatus copy(MeetingSessionStatusCode statusCode) {
        return new MeetingSessionStatus(statusCode);
    }

    public boolean equals(Object other) {
        if (this != other) {
            return (other instanceof MeetingSessionStatus) && Intrinsics.areEqual(this.statusCode, ((MeetingSessionStatus) other).statusCode);
        }
        return true;
    }

    public int hashCode() {
        MeetingSessionStatusCode meetingSessionStatusCode = this.statusCode;
        if (meetingSessionStatusCode != null) {
            return meetingSessionStatusCode.hashCode();
        }
        return 0;
    }

    public String toString() {
        return "MeetingSessionStatus(statusCode=" + this.statusCode + ")";
    }

    public MeetingSessionStatus(MeetingSessionStatusCode meetingSessionStatusCode) {
        this.statusCode = meetingSessionStatusCode;
    }

    public final MeetingSessionStatusCode getStatusCode() {
        return this.statusCode;
    }

    public MeetingSessionStatus(int i) {
        this(MeetingSessionStatusCode.INSTANCE.from(i));
    }
}
