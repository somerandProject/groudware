package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B'\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003¢\u0006\u0002\u0010\bJ\u000b\u0010\u000f\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J3\u0010\u0013\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0014\u001a\u00020\u00152\b\u0010\u0016\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001J\t\u0010\u0019\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\nR\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\n¨\u0006\u001a"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;", "", "ExternalMeetingId", "", "MediaPlacement", "Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;", "MediaRegion", "MeetingId", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;Ljava/lang/String;Ljava/lang/String;)V", "getExternalMeetingId", "()Ljava/lang/String;", "getMediaPlacement", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;", "getMediaRegion", "getMeetingId", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class Meeting {
    private final String ExternalMeetingId;
    private final MediaPlacement MediaPlacement;
    private final String MediaRegion;
    private final String MeetingId;

    public static Meeting copy$default(Meeting meeting, String str, MediaPlacement mediaPlacement, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meeting.ExternalMeetingId;
        }
        if ((i & 2) != 0) {
            mediaPlacement = meeting.MediaPlacement;
        }
        if ((i & 4) != 0) {
            str2 = meeting.MediaRegion;
        }
        if ((i & 8) != 0) {
            str3 = meeting.MeetingId;
        }
        return meeting.copy(str, mediaPlacement, str2, str3);
    }

    public final String getExternalMeetingId() {
        return this.ExternalMeetingId;
    }

    public final MediaPlacement getMediaPlacement() {
        return this.MediaPlacement;
    }

    public final String getMediaRegion() {
        return this.MediaRegion;
    }

    public final String getMeetingId() {
        return this.MeetingId;
    }

    public final Meeting copy(String ExternalMeetingId, MediaPlacement MediaPlacement, String MediaRegion, String MeetingId) {
        Intrinsics.checkParameterIsNotNull(MediaPlacement, "MediaPlacement");
        Intrinsics.checkParameterIsNotNull(MediaRegion, "MediaRegion");
        Intrinsics.checkParameterIsNotNull(MeetingId, "MeetingId");
        return new Meeting(ExternalMeetingId, MediaPlacement, MediaRegion, MeetingId);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof Meeting)) {
            return false;
        }
        Meeting meeting = (Meeting) other;
        return Intrinsics.areEqual(this.ExternalMeetingId, meeting.ExternalMeetingId) && Intrinsics.areEqual(this.MediaPlacement, meeting.MediaPlacement) && Intrinsics.areEqual(this.MediaRegion, meeting.MediaRegion) && Intrinsics.areEqual(this.MeetingId, meeting.MeetingId);
    }

    public int hashCode() {
        String str = this.ExternalMeetingId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        MediaPlacement mediaPlacement = this.MediaPlacement;
        int hashCode2 = (hashCode + (mediaPlacement != null ? mediaPlacement.hashCode() : 0)) * 31;
        String str2 = this.MediaRegion;
        int hashCode3 = (hashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.MeetingId;
        return hashCode3 + (str3 != null ? str3.hashCode() : 0);
    }

    public String toString() {
        return "Meeting(ExternalMeetingId=" + this.ExternalMeetingId + ", MediaPlacement=" + this.MediaPlacement + ", MediaRegion=" + this.MediaRegion + ", MeetingId=" + this.MeetingId + ")";
    }

    public Meeting(String str, MediaPlacement MediaPlacement, String MediaRegion, String MeetingId) {
        Intrinsics.checkParameterIsNotNull(MediaPlacement, "MediaPlacement");
        Intrinsics.checkParameterIsNotNull(MediaRegion, "MediaRegion");
        Intrinsics.checkParameterIsNotNull(MeetingId, "MeetingId");
        this.ExternalMeetingId = str;
        this.MediaPlacement = MediaPlacement;
        this.MediaRegion = MediaRegion;
        this.MeetingId = MeetingId;
    }

    public final String getExternalMeetingId() {
        return this.ExternalMeetingId;
    }

    public final MediaPlacement getMediaPlacement() {
        return this.MediaPlacement;
    }

    public final String getMediaRegion() {
        return this.MediaRegion;
    }

    public final String getMeetingId() {
        return this.MeetingId;
    }
}
