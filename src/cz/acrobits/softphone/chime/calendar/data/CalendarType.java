package cz.acrobits.softphone.chime.calendar.data;

import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@JNI
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\b\b\u0087\u0001\u0018\u0000 \n2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\nB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\t¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "", "value", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getValue", "()Ljava/lang/String;", "GOOGLE", "OFFICE_365", "NONE", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum CalendarType {
    GOOGLE("google"),
    OFFICE_365("office365"),
    NONE("none");


    public static final Companion INSTANCE = new Companion(null);

    @JNI
    private final String value;

    CalendarType(String str) {
        this.value = str;
    }

    public final String getValue() {
        return this.value;
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "typeString", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final CalendarType from(String typeString) {
            CalendarType calendarType;
            Intrinsics.checkNotNullParameter(typeString, "typeString");
            CalendarType[] values = CalendarType.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    calendarType = null;
                    break;
                }
                calendarType = values[i];
                if (Intrinsics.areEqual(calendarType.getValue(), typeString)) {
                    break;
                }
                i++;
            }
            return calendarType == null ? CalendarType.NONE : calendarType;
        }
    }
}
