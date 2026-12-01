package cz.acrobits.softphone.chime.calendar.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.call.CallActivity;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0016\u001a\u00020\u0003HÖ\u0001J\u0019\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u0010HÖ\u0001R\u0016\u0010\u0005\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;", "Landroid/os/Parcelable;", CallActivity.EXTRA_EVENT_ID, "", "name", "email", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getEmail", "()Ljava/lang/String;", "getEventId", "getName", "component1", "component2", "component3", "copy", "describeContents", "", "equals", "", "other", "", "hashCode", "toString", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeCalendarAttendee implements Parcelable {
    public static final Parcelable.Creator<ChimeCalendarAttendee> CREATOR = new Creator();

    @JNI
    private final String email;

    @JNI
    private final String eventId;

    @JNI
    private final String name;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeCalendarAttendee> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendarAttendee createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new ChimeCalendarAttendee(parcel.readString(), parcel.readString(), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendarAttendee[] newArray(int i) {
            return new ChimeCalendarAttendee[i];
        }
    }

    public static ChimeCalendarAttendee copy$default(ChimeCalendarAttendee chimeCalendarAttendee, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = chimeCalendarAttendee.eventId;
        }
        if ((i & 2) != 0) {
            str2 = chimeCalendarAttendee.name;
        }
        if ((i & 4) != 0) {
            str3 = chimeCalendarAttendee.email;
        }
        return chimeCalendarAttendee.copy(str, str2, str3);
    }

    public final String getEventId() {
        return this.eventId;
    }

    public final String getName() {
        return this.name;
    }

    public final String getEmail() {
        return this.email;
    }

    public final ChimeCalendarAttendee copy(String eventId, String name, String email) {
        Intrinsics.checkNotNullParameter(eventId, "eventId");
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(email, "email");
        return new ChimeCalendarAttendee(eventId, name, email);
    }

    @Override
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChimeCalendarAttendee)) {
            return false;
        }
        ChimeCalendarAttendee chimeCalendarAttendee = (ChimeCalendarAttendee) other;
        return Intrinsics.areEqual(this.eventId, chimeCalendarAttendee.eventId) && Intrinsics.areEqual(this.name, chimeCalendarAttendee.name) && Intrinsics.areEqual(this.email, chimeCalendarAttendee.email);
    }

    public int hashCode() {
        return (((this.eventId.hashCode() * 31) + this.name.hashCode()) * 31) + this.email.hashCode();
    }

    public String toString() {
        return "ChimeCalendarAttendee(eventId=" + this.eventId + ", name=" + this.name + ", email=" + this.email + ")";
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.eventId);
        parcel.writeString(this.name);
        parcel.writeString(this.email);
    }

    @JNI
    public ChimeCalendarAttendee(String eventId, String name, String email) {
        Intrinsics.checkNotNullParameter(eventId, "eventId");
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(email, "email");
        this.eventId = eventId;
        this.name = name;
        this.email = email;
    }

    public final String getEmail() {
        return this.email;
    }

    public final String getEventId() {
        return this.eventId;
    }

    public final String getName() {
        return this.name;
    }
}
