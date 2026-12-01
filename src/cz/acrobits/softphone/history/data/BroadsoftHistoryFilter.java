package cz.acrobits.softphone.history.data;

import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\n\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;", "", "filter", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getFilter", "()Ljava/lang/String;", "ALL", "PLACED", "RECEIVED", "MISSED", "NONE", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum BroadsoftHistoryFilter {
    ALL("all"),
    PLACED("placed"),
    RECEIVED("received"),
    MISSED("missed"),
    NONE("NONE");


    public static final Companion INSTANCE = new Companion(null);
    private final String filter;

    BroadsoftHistoryFilter(String str) {
        this.filter = str;
    }

    public final String getFilter() {
        return this.filter;
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0015\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\tJ\u000e\u0010\n\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\u0004¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter$Companion;", "", "()V", "from", "Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;", "filterId", "", "(Ljava/lang/Integer;)Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;", "filter", "", "getId", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[BroadsoftHistoryFilter.values().length];
                try {
                    iArr[BroadsoftHistoryFilter.ALL.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[BroadsoftHistoryFilter.PLACED.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[BroadsoftHistoryFilter.RECEIVED.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[BroadsoftHistoryFilter.MISSED.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                try {
                    iArr[BroadsoftHistoryFilter.NONE.ordinal()] = 5;
                } catch (NoSuchFieldError unused5) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final BroadsoftHistoryFilter from(String filter) {
            BroadsoftHistoryFilter broadsoftHistoryFilter;
            Intrinsics.checkNotNullParameter(filter, "filter");
            BroadsoftHistoryFilter[] values = BroadsoftHistoryFilter.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    broadsoftHistoryFilter = null;
                    break;
                }
                broadsoftHistoryFilter = values[i];
                if (Intrinsics.areEqual(broadsoftHistoryFilter.getFilter(), filter)) {
                    break;
                }
                i++;
            }
            return broadsoftHistoryFilter == null ? BroadsoftHistoryFilter.NONE : broadsoftHistoryFilter;
        }

        public final BroadsoftHistoryFilter from(Integer filterId) {
            return (filterId != null && filterId.intValue() == 0) ? BroadsoftHistoryFilter.ALL : (filterId != null && filterId.intValue() == 1) ? BroadsoftHistoryFilter.PLACED : (filterId != null && filterId.intValue() == 2) ? BroadsoftHistoryFilter.RECEIVED : (filterId != null && filterId.intValue() == 3) ? BroadsoftHistoryFilter.MISSED : BroadsoftHistoryFilter.NONE;
        }

        public final int getId(BroadsoftHistoryFilter filter) {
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
            if (i == 5) {
                return 4;
            }
            throw new NoWhenBranchMatchedException();
        }
    }
}
