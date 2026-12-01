package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "", "attendeeId", "", "externalUserId", "(Ljava/lang/String;Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "getExternalUserId", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class AttendeeInfo {
    private final String attendeeId;
    private final String externalUserId;

    public static AttendeeInfo copy$default(AttendeeInfo attendeeInfo, String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str = attendeeInfo.attendeeId;
        }
        if ((i & 2) != 0) {
            str2 = attendeeInfo.externalUserId;
        }
        return attendeeInfo.copy(str, str2);
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getExternalUserId() {
        return this.externalUserId;
    }

    public final AttendeeInfo copy(String attendeeId, String externalUserId) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(externalUserId, "externalUserId");
        return new AttendeeInfo(attendeeId, externalUserId);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof AttendeeInfo)) {
            return false;
        }
        AttendeeInfo attendeeInfo = (AttendeeInfo) other;
        return Intrinsics.areEqual(this.attendeeId, attendeeInfo.attendeeId) && Intrinsics.areEqual(this.externalUserId, attendeeInfo.externalUserId);
    }

    public int hashCode() {
        String str = this.attendeeId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.externalUserId;
        return hashCode + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        return "AttendeeInfo(attendeeId=" + this.attendeeId + ", externalUserId=" + this.externalUserId + ")";
    }

    public AttendeeInfo(String attendeeId, String externalUserId) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(externalUserId, "externalUserId");
        this.attendeeId = attendeeId;
        this.externalUserId = externalUserId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getExternalUserId() {
        return this.externalUserId;
    }
}
