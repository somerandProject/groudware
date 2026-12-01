package cz.acrobits.softphone.chime.calendar.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.chime.calendar.providers.ChimeCalendarContract;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.MatchResult;
import kotlin.text.Regex;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u001b\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\b\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0087\b\u0018\u0000 :2\u00020\u0001:\u0001:B[\b\u0007\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0010\b\u0002\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f¢\u0006\u0002\u0010\u000eJ\t\u0010\u001f\u001a\u00020\u0003HÆ\u0003J\t\u0010 \u001a\u00020\u0003HÆ\u0003J\t\u0010!\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\"\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010#\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010$\u001a\u00020\tHÆ\u0003J\t\u0010%\u001a\u00020\tHÆ\u0003J\u0011\u0010&\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\fHÆ\u0003Je\u0010'\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\t2\u0010\b\u0002\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\fHÆ\u0001J\t\u0010(\u001a\u00020)HÖ\u0001J\u0013\u0010*\u001a\u00020+2\b\u0010,\u001a\u0004\u0018\u00010-HÖ\u0003J\b\u0010.\u001a\u0004\u0018\u00010\u0003J\u0006\u0010/\u001a\u00020\u0003J\u0006\u00100\u001a\u00020\u0003J\t\u00101\u001a\u00020)HÖ\u0001J\u0006\u00102\u001a\u00020+J\u0006\u00103\u001a\u00020+J\t\u00104\u001a\u00020\u0003HÖ\u0001J\u0019\u00105\u001a\u0002062\u0006\u00107\u001a\u0002082\u0006\u00109\u001a\u00020)HÖ\u0001R&\u0010\u000b\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f8\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u001e\u0010\u0004\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u0018\u0010\u0007\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0014R\u0016\u0010\n\u001a\u00020\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0016\u0010\b\u001a\u00020\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0019R\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001b\u0010\u0014\"\u0004\b\u001c\u0010\u0016R\u0016\u0010\u0005\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u0014R\u0018\u0010\u0006\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u0014¨\u0006;"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "Landroid/os/Parcelable;", "id", "", ChimeCalendarContract.Events.CALENDAR_ID, "ownerAccount", "title", "description", ChimeCalendarContract.Events.DTSTART, "Ljava/util/Date;", ChimeCalendarContract.Events.DTEND, "attendees", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Ljava/util/List;)V", "getAttendees", "()Ljava/util/List;", "setAttendees", "(Ljava/util/List;)V", "getCalendarId", "()Ljava/lang/String;", "setCalendarId", "(Ljava/lang/String;)V", "getDescription", "getEventEndDate", "()Ljava/util/Date;", "getEventStartDate", "getId", "setId", "getOwnerAccount", "getTitle", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "describeContents", "", "equals", "", "other", "", "getMeetingId", "getMeetingLink", "getUserDescription", "hashCode", "isMeetingEvent", "isMeetingRunning", "toString", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeCalendarEvent implements Parcelable {
    private static final String DESCRIPTION_DELIMITER = "Id:";
    private static final Regex MEETING_FILTER;
    private static final Regex MEETING_ID;

    @JNI
    private List<ChimeCalendarAttendee> attendees;

    @JNI
    private String calendarId;

    @JNI
    private final String description;

    @JNI
    private final Date eventEndDate;

    @JNI
    private final Date eventStartDate;

    @JNI
    private String id;

    @JNI
    private final String ownerAccount;

    @JNI
    private final String title;
    public static final Parcelable.Creator<ChimeCalendarEvent> CREATOR = new Creator();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeCalendarEvent> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendarEvent createFromParcel(Parcel parcel) {
            ArrayList arrayList;
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            String readString = parcel.readString();
            String readString2 = parcel.readString();
            String readString3 = parcel.readString();
            String readString4 = parcel.readString();
            String readString5 = parcel.readString();
            Date date = (Date) parcel.readSerializable();
            Date date2 = (Date) parcel.readSerializable();
            if (parcel.readInt() == 0) {
                arrayList = null;
            } else {
                int readInt = parcel.readInt();
                ArrayList arrayList2 = new ArrayList(readInt);
                for (int i = 0; i != readInt; i++) {
                    arrayList2.add(ChimeCalendarAttendee.CREATOR.createFromParcel(parcel));
                }
                arrayList = arrayList2;
            }
            return new ChimeCalendarEvent(readString, readString2, readString3, readString4, readString5, date, date2, arrayList);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeCalendarEvent[] newArray(int i) {
            return new ChimeCalendarEvent[i];
        }
    }

    public final String getId() {
        return this.id;
    }

    public final String getCalendarId() {
        return this.calendarId;
    }

    public final String getOwnerAccount() {
        return this.ownerAccount;
    }

    public final String getTitle() {
        return this.title;
    }

    public final String getDescription() {
        return this.description;
    }

    public final Date getEventStartDate() {
        return this.eventStartDate;
    }

    public final Date getEventEndDate() {
        return this.eventEndDate;
    }

    public final List<ChimeCalendarAttendee> component8() {
        return this.attendees;
    }

    public final ChimeCalendarEvent copy(String id, String calendarId, String ownerAccount, String title, String description, Date eventStartDate, Date eventEndDate, List<ChimeCalendarAttendee> attendees) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(calendarId, "calendarId");
        Intrinsics.checkNotNullParameter(ownerAccount, "ownerAccount");
        Intrinsics.checkNotNullParameter(eventStartDate, "eventStartDate");
        Intrinsics.checkNotNullParameter(eventEndDate, "eventEndDate");
        return new ChimeCalendarEvent(id, calendarId, ownerAccount, title, description, eventStartDate, eventEndDate, attendees);
    }

    @Override
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof ChimeCalendarEvent)) {
            return false;
        }
        ChimeCalendarEvent chimeCalendarEvent = (ChimeCalendarEvent) other;
        return Intrinsics.areEqual(this.id, chimeCalendarEvent.id) && Intrinsics.areEqual(this.calendarId, chimeCalendarEvent.calendarId) && Intrinsics.areEqual(this.ownerAccount, chimeCalendarEvent.ownerAccount) && Intrinsics.areEqual(this.title, chimeCalendarEvent.title) && Intrinsics.areEqual(this.description, chimeCalendarEvent.description) && Intrinsics.areEqual(this.eventStartDate, chimeCalendarEvent.eventStartDate) && Intrinsics.areEqual(this.eventEndDate, chimeCalendarEvent.eventEndDate) && Intrinsics.areEqual(this.attendees, chimeCalendarEvent.attendees);
    }

    public int hashCode() {
        int hashCode = ((((this.id.hashCode() * 31) + this.calendarId.hashCode()) * 31) + this.ownerAccount.hashCode()) * 31;
        String str = this.title;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.description;
        int hashCode3 = (((((hashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31) + this.eventStartDate.hashCode()) * 31) + this.eventEndDate.hashCode()) * 31;
        List<ChimeCalendarAttendee> list = this.attendees;
        return hashCode3 + (list != null ? list.hashCode() : 0);
    }

    public String toString() {
        return "ChimeCalendarEvent(id=" + this.id + ", calendarId=" + this.calendarId + ", ownerAccount=" + this.ownerAccount + ", title=" + this.title + ", description=" + this.description + ", eventStartDate=" + this.eventStartDate + ", eventEndDate=" + this.eventEndDate + ", attendees=" + this.attendees + ")";
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.id);
        parcel.writeString(this.calendarId);
        parcel.writeString(this.ownerAccount);
        parcel.writeString(this.title);
        parcel.writeString(this.description);
        parcel.writeSerializable(this.eventStartDate);
        parcel.writeSerializable(this.eventEndDate);
        List<ChimeCalendarAttendee> list = this.attendees;
        if (list == null) {
            parcel.writeInt(0);
            return;
        }
        parcel.writeInt(1);
        parcel.writeInt(list.size());
        Iterator<ChimeCalendarAttendee> it = list.iterator();
        while (it.hasNext()) {
            it.next().writeToParcel(parcel, flags);
        }
    }

    @JNI
    public ChimeCalendarEvent(String id, String calendarId, String ownerAccount, String str, String str2, Date eventStartDate, Date eventEndDate, List<ChimeCalendarAttendee> list) {
        Intrinsics.checkNotNullParameter(id, "id");
        Intrinsics.checkNotNullParameter(calendarId, "calendarId");
        Intrinsics.checkNotNullParameter(ownerAccount, "ownerAccount");
        Intrinsics.checkNotNullParameter(eventStartDate, "eventStartDate");
        Intrinsics.checkNotNullParameter(eventEndDate, "eventEndDate");
        this.id = id;
        this.calendarId = calendarId;
        this.ownerAccount = ownerAccount;
        this.title = str;
        this.description = str2;
        this.eventStartDate = eventStartDate;
        this.eventEndDate = eventEndDate;
        this.attendees = list;
    }

    public ChimeCalendarEvent(String str, String str2, String str3, String str4, String str5, Date date, Date date2, List list, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? "" : str, (i & 2) != 0 ? "" : str2, (i & 4) != 0 ? "" : str3, str4, str5, date, date2, (i & 128) != 0 ? null : list);
    }

    public final String getId() {
        return this.id;
    }

    public final void setId(String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.id = str;
    }

    public final String getCalendarId() {
        return this.calendarId;
    }

    public final void setCalendarId(String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.calendarId = str;
    }

    public final String getOwnerAccount() {
        return this.ownerAccount;
    }

    public final String getTitle() {
        return this.title;
    }

    public final String getDescription() {
        return this.description;
    }

    public final Date getEventStartDate() {
        return this.eventStartDate;
    }

    public final Date getEventEndDate() {
        return this.eventEndDate;
    }

    public final List<ChimeCalendarAttendee> getAttendees() {
        return this.attendees;
    }

    public final void setAttendees(List<ChimeCalendarAttendee> list) {
        this.attendees = list;
    }

    static {
        Regex regex = new Regex("[0-9]{10}");
        MEETING_ID = regex;
        MEETING_FILTER = new Regex("https://.*-get-together\\.biz/" + regex);
    }

    public final boolean isMeetingEvent() {
        return getMeetingLink().length() > 0;
    }

    public final String getMeetingLink() {
        String value;
        MatchResult find = MEETING_FILTER.find(String.valueOf(this.description), 0);
        return (find == null || (value = find.getValue()) == null) ? "" : value;
    }

    public final String getMeetingId() {
        MatchResult find$default;
        if (!isMeetingEvent() || (find$default = Regex.find$default(MEETING_ID, getMeetingLink(), 0, 2, null)) == null) {
            return null;
        }
        return find$default.getValue();
    }

    public final boolean isMeetingRunning() {
        if (!isMeetingEvent()) {
            return false;
        }
        Date time = Calendar.getInstance().getTime();
        return time.after(this.eventStartDate) && time.before(this.eventEndDate);
    }

    public final String getUserDescription() {
        String str = this.description;
        boolean z = !(str == null || str.length() == 0);
        if (z) {
            return StringsKt.trim((CharSequence) StringsKt.substringBefore$default(this.description, DESCRIPTION_DELIMITER, (String) null, 2, (Object) null)).toString();
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        return "";
    }
}
