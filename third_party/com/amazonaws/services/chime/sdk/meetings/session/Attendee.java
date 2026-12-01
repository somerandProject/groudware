package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;", "", "AttendeeId", "", "ExternalUserId", "JoinToken", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "getExternalUserId", "getJoinToken", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class Attendee {
    private final String AttendeeId;
    private final String ExternalUserId;
    private final String JoinToken;

    public static Attendee copy$default(Attendee attendee, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = attendee.AttendeeId;
        }
        if ((i & 2) != 0) {
            str2 = attendee.ExternalUserId;
        }
        if ((i & 4) != 0) {
            str3 = attendee.JoinToken;
        }
        return attendee.copy(str, str2, str3);
    }

    public final String getAttendeeId() {
        return this.AttendeeId;
    }

    public final String getExternalUserId() {
        return this.ExternalUserId;
    }

    public final String getJoinToken() {
        return this.JoinToken;
    }

    public final Attendee copy(String AttendeeId, String ExternalUserId, String JoinToken) {
        Intrinsics.checkParameterIsNotNull(AttendeeId, "AttendeeId");
        Intrinsics.checkParameterIsNotNull(ExternalUserId, "ExternalUserId");
        Intrinsics.checkParameterIsNotNull(JoinToken, "JoinToken");
        return new Attendee(AttendeeId, ExternalUserId, JoinToken);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof Attendee)) {
            return false;
        }
        Attendee attendee = (Attendee) other;
        return Intrinsics.areEqual(this.AttendeeId, attendee.AttendeeId) && Intrinsics.areEqual(this.ExternalUserId, attendee.ExternalUserId) && Intrinsics.areEqual(this.JoinToken, attendee.JoinToken);
    }

    public int hashCode() {
        String str = this.AttendeeId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.ExternalUserId;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.JoinToken;
        return hashCode2 + (str3 != null ? str3.hashCode() : 0);
    }

    public String toString() {
        return "Attendee(AttendeeId=" + this.AttendeeId + ", ExternalUserId=" + this.ExternalUserId + ", JoinToken=" + this.JoinToken + ")";
    }

    public Attendee(String AttendeeId, String ExternalUserId, String JoinToken) {
        Intrinsics.checkParameterIsNotNull(AttendeeId, "AttendeeId");
        Intrinsics.checkParameterIsNotNull(ExternalUserId, "ExternalUserId");
        Intrinsics.checkParameterIsNotNull(JoinToken, "JoinToken");
        this.AttendeeId = AttendeeId;
        this.ExternalUserId = ExternalUserId;
        this.JoinToken = JoinToken;
    }

    public final String getAttendeeId() {
        return this.AttendeeId;
    }

    public final String getExternalUserId() {
        return this.ExternalUserId;
    }

    public final String getJoinToken() {
        return this.JoinToken;
    }
}
