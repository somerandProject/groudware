package cz.acrobits.softphone.chime.data;

import com.google.gson.annotations.SerializedName;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/chime/data/MeetingInfo;", "", "meetingResponse", "Lcz/acrobits/softphone/chime/data/MeetingResponse;", "attendeeResponse", "Lcz/acrobits/softphone/chime/data/AttendeeResponse;", "(Lcz/acrobits/softphone/chime/data/MeetingResponse;Lcz/acrobits/softphone/chime/data/AttendeeResponse;)V", "getAttendeeResponse", "()Lcz/acrobits/softphone/chime/data/AttendeeResponse;", "getMeetingResponse", "()Lcz/acrobits/softphone/chime/data/MeetingResponse;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingInfo {

    @SerializedName("Attendee")
    private final AttendeeResponse attendeeResponse;

    @SerializedName("Meeting")
    private final MeetingResponse meetingResponse;

    public static MeetingInfo copy$default(MeetingInfo meetingInfo, MeetingResponse meetingResponse, AttendeeResponse attendeeResponse, int i, Object obj) {
        if ((i & 1) != 0) {
            meetingResponse = meetingInfo.meetingResponse;
        }
        if ((i & 2) != 0) {
            attendeeResponse = meetingInfo.attendeeResponse;
        }
        return meetingInfo.copy(meetingResponse, attendeeResponse);
    }

    public final MeetingResponse getMeetingResponse() {
        return this.meetingResponse;
    }

    public final AttendeeResponse getAttendeeResponse() {
        return this.attendeeResponse;
    }

    public final MeetingInfo copy(MeetingResponse meetingResponse, AttendeeResponse attendeeResponse) {
        Intrinsics.checkNotNullParameter(meetingResponse, "meetingResponse");
        Intrinsics.checkNotNullParameter(attendeeResponse, "attendeeResponse");
        return new MeetingInfo(meetingResponse, attendeeResponse);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingInfo)) {
            return false;
        }
        MeetingInfo meetingInfo = (MeetingInfo) other;
        return Intrinsics.areEqual(this.meetingResponse, meetingInfo.meetingResponse) && Intrinsics.areEqual(this.attendeeResponse, meetingInfo.attendeeResponse);
    }

    public int hashCode() {
        return (this.meetingResponse.hashCode() * 31) + this.attendeeResponse.hashCode();
    }

    public String toString() {
        return "MeetingInfo(meetingResponse=" + this.meetingResponse + ", attendeeResponse=" + this.attendeeResponse + ")";
    }

    public MeetingInfo(MeetingResponse meetingResponse, AttendeeResponse attendeeResponse) {
        Intrinsics.checkNotNullParameter(meetingResponse, "meetingResponse");
        Intrinsics.checkNotNullParameter(attendeeResponse, "attendeeResponse");
        this.meetingResponse = meetingResponse;
        this.attendeeResponse = attendeeResponse;
    }

    public final MeetingResponse getMeetingResponse() {
        return this.meetingResponse;
    }

    public final AttendeeResponse getAttendeeResponse() {
        return this.attendeeResponse;
    }
}
