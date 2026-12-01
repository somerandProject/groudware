package cz.acrobits.softphone.chime.calendar.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0013\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B%\b\u0007\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0018\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0019\u001a\u0004\u0018\u00010\u0003HÆ\u0003J+\u0010\u001a\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\u0013\u0010\u001d\u001a\u00020\u001e2\b\u0010\u001f\u001a\u0004\u0018\u00010 HÖ\u0003J\t\u0010!\u001a\u00020\u001cHÖ\u0001J\t\u0010\"\u001a\u00020\u0003HÖ\u0001J\u0019\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020\u001cHÖ\u0001R \u0010\u0007\u001a\u00020\bX\u0086\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\t\u0010\n\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R \u0010\u0004\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0010\"\u0004\b\u0014\u0010\u0012R \u0010\u0005\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0010\"\u0004\b\u0016\u0010\u0012¨\u0006("}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "Landroid/os/Parcelable;", "id", "", "name", "ownerAccount", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarType$annotations", "()V", "getCalendarType", "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "setCalendarType", "(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V", "getId", "()Ljava/lang/String;", "setId", "(Ljava/lang/String;)V", "getName", "setName", "getOwnerAccount", "setOwnerAccount", "component1", "component2", "component3", "copy", "describeContents", "", "equals", "", "other", "", "hashCode", "toString", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeCalendar implements Parcelable {
    public static final Parcelable.Creator<ChimeCalendar> CREATOR = new Creator();
    private CalendarType calendarType;

    @JNI
    private String id;

    @JNI
    private String name;

    @JNI
    private String ownerAccount;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeCalendar> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendar createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new ChimeCalendar(parcel.readString(), parcel.readString(), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendar[] newArray(int i) {
            return new ChimeCalendar[i];
        }
    }

    public static ChimeCalendar copy$default(ChimeCalendar chimeCalendar, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = chimeCalendar.id;
        }
        if ((i & 2) != 0) {
            str2 = chimeCalendar.name;
        }
        if ((i & 4) != 0) {
            str3 = chimeCalendar.ownerAccount;
        }
        return chimeCalendar.copy(str, str2, str3);
    }

    public static void getCalendarType$annotations() {
    }

    public final String getId() {
        return this.id;
    }

    public final String getName() {
        return this.name;
    }

    public final String getOwnerAccount() {
        return this.ownerAccount;
    }

    public final ChimeCalendar copy(String id, String name, String ownerAccount) {
        Intrinsics.checkNotNullParameter(id, "id");
        return new ChimeCalendar(id, name, ownerAccount);
    }

    @Override
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChimeCalendar)) {
            return false;
        }
        ChimeCalendar chimeCalendar = (ChimeCalendar) other;
        return Intrinsics.areEqual(this.id, chimeCalendar.id) && Intrinsics.areEqual(this.name, chimeCalendar.name) && Intrinsics.areEqual(this.ownerAccount, chimeCalendar.ownerAccount);
    }

    public int hashCode() {
        int hashCode = this.id.hashCode() * 31;
        String str = this.name;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.ownerAccount;
        return hashCode2 + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        return "ChimeCalendar(id=" + this.id + ", name=" + this.name + ", ownerAccount=" + this.ownerAccount + ")";
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.id);
        parcel.writeString(this.name);
        parcel.writeString(this.ownerAccount);
    }

    @JNI
    public ChimeCalendar(String id, String str, String str2) {
        Intrinsics.checkNotNullParameter(id, "id");
        this.id = id;
        this.name = str;
        this.ownerAccount = str2;
        this.calendarType = CalendarType.NONE;
    }

    public ChimeCalendar(String str, String str2, String str3, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? "" : str, str2, str3);
    }

    public final String getId() {
        return this.id;
    }

    public final void setId(String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.id = str;
    }

    public final String getName() {
        return this.name;
    }

    public final void setName(String str) {
        this.name = str;
    }

    public final String getOwnerAccount() {
        return this.ownerAccount;
    }

    public final void setOwnerAccount(String str) {
        this.ownerAccount = str;
    }

    public final CalendarType getCalendarType() {
        return this.calendarType;
    }

    public final void setCalendarType(CalendarType calendarType) {
        Intrinsics.checkNotNullParameter(calendarType, "<set-?>");
        this.calendarType = calendarType;
    }
}
