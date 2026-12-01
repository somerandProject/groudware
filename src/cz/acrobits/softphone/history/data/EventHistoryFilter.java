package cz.acrobits.softphone.history.data;

import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\b\u0086\u0001\u0018\u0000 \u000b2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000bB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\n¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/history/data/EventHistoryFilter;", "", "filter", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getFilter", "()Ljava/lang/String;", "ALL", "MISSED", "RECORDED", "NONE", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum EventHistoryFilter {
    ALL("all"),
    MISSED("missed"),
    RECORDED("recorded"),
    NONE("NONE");


    public static final Companion INSTANCE = new Companion(null);
    private final String filter;

    EventHistoryFilter(String str) {
        this.filter = str;
    }

    public final String getFilter() {
        return this.filter;
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0015\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\tJ\u000e\u0010\n\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\u0004¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/history/data/EventHistoryFilter;", "filterId", "", "(Ljava/lang/Integer;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;", "filter", "", "getId", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[EventHistoryFilter.values().length];
                try {
                    iArr[EventHistoryFilter.ALL.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[EventHistoryFilter.MISSED.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[EventHistoryFilter.RECORDED.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[EventHistoryFilter.NONE.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final EventHistoryFilter from(String filter) {
            EventHistoryFilter eventHistoryFilter;
            Intrinsics.checkNotNullParameter(filter, "filter");
            EventHistoryFilter[] values = EventHistoryFilter.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    eventHistoryFilter = null;
                    break;
                }
                eventHistoryFilter = values[i];
                if (Intrinsics.areEqual(eventHistoryFilter.getFilter(), filter)) {
                    break;
                }
                i++;
            }
            return eventHistoryFilter == null ? EventHistoryFilter.NONE : eventHistoryFilter;
        }

        public final EventHistoryFilter from(Integer filterId) {
            return (filterId != null && filterId.intValue() == 0) ? EventHistoryFilter.ALL : (filterId != null && filterId.intValue() == 1) ? EventHistoryFilter.MISSED : (filterId != null && filterId.intValue() == 2) ? EventHistoryFilter.RECORDED : EventHistoryFilter.NONE;
        }

        public final int getId(EventHistoryFilter filter) {
            Intrinsics.checkNotNullParameter(filter, "filter");
            int i = WhenMappings.$EnumSwitchMapping$0[filter.ordinal()];
            if (i == 1) {
                return 0;
            }
            if (i == 2) {
                return 1;
            }
            if (i == 3) {
                return 2;
            }
            if (i == 4) {
                return 3;
            }
            throw new NoWhenBranchMatchedException();
        }
    }
}
