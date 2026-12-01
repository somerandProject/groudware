package cz.acrobits.softphone.chime.data;

import com.amazonaws.services.chime.sdk.meetings.session.Attendee;
import com.google.gson.annotations.SerializedName;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/data/AttendeeResponse;", "", "attendee", "Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;)V", "getAttendee", "()Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AttendeeResponse {

    @SerializedName("Attendee")
    private final Attendee attendee;

    public static AttendeeResponse copy$default(AttendeeResponse attendeeResponse, Attendee attendee, int i, Object obj) {
        if ((i & 1) != 0) {
            attendee = attendeeResponse.attendee;
        }
        return attendeeResponse.copy(attendee);
    }

    public final Attendee getAttendee() {
        return this.attendee;
    }

    public final AttendeeResponse copy(Attendee attendee) {
        Intrinsics.checkNotNullParameter(attendee, "attendee");
        return new AttendeeResponse(attendee);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        return (other instanceof AttendeeResponse) && Intrinsics.areEqual(this.attendee, ((AttendeeResponse) other).attendee);
    }

    public int hashCode() {
        return this.attendee.hashCode();
    }

    public String toString() {
        return "AttendeeResponse(attendee=" + this.attendee + ")";
    }

    public AttendeeResponse(Attendee attendee) {
        Intrinsics.checkNotNullParameter(attendee, "attendee");
        this.attendee = attendee;
    }

    public final Attendee getAttendee() {
        return this.attendee;
    }
}
