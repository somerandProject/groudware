package com.amazonaws.services.chime.sdk.meetings.ingestion;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016HÖ\u0003J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001J\t\u0010\u0019\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\bR\u0014\u0010\u000b\u001a\u00020\fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u001a"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;", "eventClientJoinToken", "", "meetingId", "attendeeId", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "getEventClientJoinToken", "getMeetingId", "type", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;", "getType", "()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;", "component1", "component2", "component3", "copy", "equals", "", "other", "", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingEventClientConfiguration implements EventClientConfiguration {
    private final String attendeeId;
    private final String eventClientJoinToken;
    private final String meetingId;
    private final EventClientType type;

    public static MeetingEventClientConfiguration copy$default(MeetingEventClientConfiguration meetingEventClientConfiguration, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meetingEventClientConfiguration.getEventClientJoinToken();
        }
        if ((i & 2) != 0) {
            str2 = meetingEventClientConfiguration.meetingId;
        }
        if ((i & 4) != 0) {
            str3 = meetingEventClientConfiguration.attendeeId;
        }
        return meetingEventClientConfiguration.copy(str, str2, str3);
    }

    public final String component1() {
        return getEventClientJoinToken();
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final MeetingEventClientConfiguration copy(String eventClientJoinToken, String meetingId, String attendeeId) {
        Intrinsics.checkParameterIsNotNull(eventClientJoinToken, "eventClientJoinToken");
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        return new MeetingEventClientConfiguration(eventClientJoinToken, meetingId, attendeeId);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingEventClientConfiguration)) {
            return false;
        }
        MeetingEventClientConfiguration meetingEventClientConfiguration = (MeetingEventClientConfiguration) other;
        return Intrinsics.areEqual(getEventClientJoinToken(), meetingEventClientConfiguration.getEventClientJoinToken()) && Intrinsics.areEqual(this.meetingId, meetingEventClientConfiguration.meetingId) && Intrinsics.areEqual(this.attendeeId, meetingEventClientConfiguration.attendeeId);
    }

    public int hashCode() {
        String eventClientJoinToken = getEventClientJoinToken();
        int hashCode = (eventClientJoinToken != null ? eventClientJoinToken.hashCode() : 0) * 31;
        String str = this.meetingId;
        int hashCode2 = (hashCode + (str != null ? str.hashCode() : 0)) * 31;
        String str2 = this.attendeeId;
        return hashCode2 + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        return "MeetingEventClientConfiguration(eventClientJoinToken=" + getEventClientJoinToken() + ", meetingId=" + this.meetingId + ", attendeeId=" + this.attendeeId + ")";
    }

    public MeetingEventClientConfiguration(String eventClientJoinToken, String meetingId, String attendeeId) {
        Intrinsics.checkParameterIsNotNull(eventClientJoinToken, "eventClientJoinToken");
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        this.eventClientJoinToken = eventClientJoinToken;
        this.meetingId = meetingId;
        this.attendeeId = attendeeId;
        this.type = EventClientType.Meet;
    }

    @Override
    public String getEventClientJoinToken() {
        return this.eventClientJoinToken;
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    @Override
    public EventClientType getType() {
        return this.type;
    }
}
