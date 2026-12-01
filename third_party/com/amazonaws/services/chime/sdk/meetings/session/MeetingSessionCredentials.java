package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;", "", "attendeeId", "", "externalUserId", "joinToken", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "getExternalUserId", "getJoinToken", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingSessionCredentials {
    private final String attendeeId;
    private final String externalUserId;
    private final String joinToken;

    public static MeetingSessionCredentials copy$default(MeetingSessionCredentials meetingSessionCredentials, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meetingSessionCredentials.attendeeId;
        }
        if ((i & 2) != 0) {
            str2 = meetingSessionCredentials.externalUserId;
        }
        if ((i & 4) != 0) {
            str3 = meetingSessionCredentials.joinToken;
        }
        return meetingSessionCredentials.copy(str, str2, str3);
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getExternalUserId() {
        return this.externalUserId;
    }

    public final String getJoinToken() {
        return this.joinToken;
    }

    public final MeetingSessionCredentials copy(String attendeeId, String externalUserId, String joinToken) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(externalUserId, "externalUserId");
        Intrinsics.checkParameterIsNotNull(joinToken, "joinToken");
        return new MeetingSessionCredentials(attendeeId, externalUserId, joinToken);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingSessionCredentials)) {
            return false;
        }
        MeetingSessionCredentials meetingSessionCredentials = (MeetingSessionCredentials) other;
        return Intrinsics.areEqual(this.attendeeId, meetingSessionCredentials.attendeeId) && Intrinsics.areEqual(this.externalUserId, meetingSessionCredentials.externalUserId) && Intrinsics.areEqual(this.joinToken, meetingSessionCredentials.joinToken);
    }

    public int hashCode() {
        String str = this.attendeeId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.externalUserId;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.joinToken;
        return hashCode2 + (str3 != null ? str3.hashCode() : 0);
    }

    public String toString() {
        return "MeetingSessionCredentials(attendeeId=" + this.attendeeId + ", externalUserId=" + this.externalUserId + ", joinToken=" + this.joinToken + ")";
    }

    public MeetingSessionCredentials(String attendeeId, String externalUserId, String joinToken) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(externalUserId, "externalUserId");
        Intrinsics.checkParameterIsNotNull(joinToken, "joinToken");
        this.attendeeId = attendeeId;
        this.externalUserId = externalUserId;
        this.joinToken = joinToken;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getExternalUserId() {
        return this.externalUserId;
    }

    public final String getJoinToken() {
        return this.joinToken;
    }
}
