package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;", "", "Attendee", "Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;)V", "getAttendee", "()Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class CreateAttendeeResponse {
    private final Attendee Attendee;

    public static CreateAttendeeResponse copy$default(CreateAttendeeResponse createAttendeeResponse, Attendee attendee, int i, Object obj) {
        if ((i & 1) != 0) {
            attendee = createAttendeeResponse.Attendee;
        }
        return createAttendeeResponse.copy(attendee);
    }

    public final Attendee getAttendee() {
        return this.Attendee;
    }

    public final CreateAttendeeResponse copy(Attendee Attendee) {
        Intrinsics.checkParameterIsNotNull(Attendee, "Attendee");
        return new CreateAttendeeResponse(Attendee);
    }

    public boolean equals(Object other) {
        if (this != other) {
            return (other instanceof CreateAttendeeResponse) && Intrinsics.areEqual(this.Attendee, ((CreateAttendeeResponse) other).Attendee);
        }
        return true;
    }

    public int hashCode() {
        Attendee attendee = this.Attendee;
        if (attendee != null) {
            return attendee.hashCode();
        }
        return 0;
    }

    public String toString() {
        return "CreateAttendeeResponse(Attendee=" + this.Attendee + ")";
    }

    public CreateAttendeeResponse(Attendee Attendee) {
        Intrinsics.checkParameterIsNotNull(Attendee, "Attendee");
        this.Attendee = Attendee;
    }

    public final Attendee getAttendee() {
        return this.Attendee;
    }
}
