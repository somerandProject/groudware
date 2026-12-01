package cz.acrobits.softphone.chime.data;

import com.amazonaws.services.chime.sdk.meetings.session.Meeting;
import com.google.gson.annotations.SerializedName;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/data/MeetingResponse;", "", "meeting", "Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;)V", "getMeeting", "()Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingResponse {

    @SerializedName("Meeting")
    private final Meeting meeting;

    public static MeetingResponse copy$default(MeetingResponse meetingResponse, Meeting meeting, int i, Object obj) {
        if ((i & 1) != 0) {
            meeting = meetingResponse.meeting;
        }
        return meetingResponse.copy(meeting);
    }

    public final Meeting getMeeting() {
        return this.meeting;
    }

    public final MeetingResponse copy(Meeting meeting) {
        Intrinsics.checkNotNullParameter(meeting, "meeting");
        return new MeetingResponse(meeting);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        return (other instanceof MeetingResponse) && Intrinsics.areEqual(this.meeting, ((MeetingResponse) other).meeting);
    }

    public int hashCode() {
        return this.meeting.hashCode();
    }

    public String toString() {
        return "MeetingResponse(meeting=" + this.meeting + ")";
    }

    public MeetingResponse(Meeting meeting) {
        Intrinsics.checkNotNullParameter(meeting, "meeting");
        this.meeting = meeting;
    }

    public final Meeting getMeeting() {
        return this.meeting;
    }
}
