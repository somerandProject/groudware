package cz.acrobits.data.nrewrite;

import cz.acrobits.content.GuiContext;
import cz.acrobits.data.nrewrite.RuleCondition;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\t\bf\u0018\u00002\u00020\u0001:\b\t\n\u000b\f\r\u000e\u000f\u0010J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\u0011"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "DialOut", "IncomingCall", "NotIncomingCall", "NotLength", "NotLengthEquals", "NotPrefix", "Prefix", "Recording", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface RuleItemAvailability {
    boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static boolean isAvailable(RuleItemAvailability ruleItemAvailability, int i, Collection<? extends RuleItem> currentSelect) {
            Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
            Collection<? extends RuleItem> collection = currentSelect;
            if (collection.isEmpty()) {
                return true;
            }
            Iterator<T> it = collection.iterator();
            while (it.hasNext()) {
                if (((RuleItem) it.next()).getClass().isInstance(ruleItemAvailability)) {
                    return false;
                }
            }
            return true;
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$Prefix;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Prefix extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(Prefix prefix, int i, Collection<? extends RuleItem> currentSelect) {
                boolean z;
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                if (!DefaultImpls.isAvailable(prefix, i, currentSelect)) {
                    return false;
                }
                Collection<? extends RuleItem> collection = currentSelect;
                if (!collection.isEmpty()) {
                    for (RuleItem ruleItem : collection) {
                        if (ruleItem instanceof RuleCondition.StartWith ? true : ruleItem instanceof RuleCondition.DoesNotStartWith ? true : ruleItem instanceof RuleCondition.Equals ? true : ruleItem instanceof RuleCondition.Contains) {
                            z = true;
                            break;
                        }
                    }
                }
                z = false;
                return z;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface NotPrefix extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(NotPrefix notPrefix, int i, Collection<? extends RuleItem> currentSelect) {
                boolean z;
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                if (!DefaultImpls.isAvailable(notPrefix, i, currentSelect)) {
                    return false;
                }
                Collection<? extends RuleItem> collection = currentSelect;
                if (!collection.isEmpty()) {
                    for (RuleItem ruleItem : collection) {
                        if (ruleItem instanceof RuleCondition.StartWith ? true : ruleItem instanceof RuleCondition.DoesNotStartWith ? true : ruleItem instanceof RuleCondition.Equals ? true : ruleItem instanceof RuleCondition.Contains) {
                            z = false;
                            break;
                        }
                    }
                }
                z = true;
                return z;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLengthEquals;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface NotLengthEquals extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(NotLengthEquals notLengthEquals, int i, Collection<? extends RuleItem> currentSelect) {
                boolean z;
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                if (!DefaultImpls.isAvailable(notLengthEquals, i, currentSelect)) {
                    return false;
                }
                Collection<? extends RuleItem> collection = currentSelect;
                if (!collection.isEmpty()) {
                    Iterator<T> it = collection.iterator();
                    while (it.hasNext()) {
                        if (((RuleItem) it.next()) instanceof RuleCondition.LengthEquals) {
                            z = false;
                            break;
                        }
                    }
                }
                z = true;
                return z;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface NotLength extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(NotLength notLength, int i, Collection<? extends RuleItem> currentSelect) {
                boolean z;
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                if (!DefaultImpls.isAvailable(notLength, i, currentSelect)) {
                    return false;
                }
                Collection<? extends RuleItem> collection = currentSelect;
                if (!collection.isEmpty()) {
                    for (RuleItem ruleItem : collection) {
                        if (ruleItem instanceof RuleCondition.ShorterThen ? true : ruleItem instanceof RuleCondition.LongerThen) {
                            z = false;
                            break;
                        }
                    }
                }
                z = true;
                return z;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface DialOut extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(DialOut dialOut, int i, Collection<? extends RuleItem> currentSelect) {
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                return (!DefaultImpls.isAvailable(dialOut, i, currentSelect) || i == 1 || i == 0) ? false : true;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$Recording;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Recording extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(Recording recording, int i, Collection<? extends RuleItem> currentSelect) {
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                return DefaultImpls.isAvailable(recording, i, currentSelect) && !GuiContext.instance().recordingDisabled.get().booleanValue();
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$IncomingCall;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface IncomingCall extends RuleItemAvailability {
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(IncomingCall incomingCall, int i, Collection<? extends RuleItem> currentSelect) {
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                return DefaultImpls.isAvailable(incomingCall, i, currentSelect) && i == 1;
            }
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "isAvailable", "", "type", "", "currentSelect", "", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface NotIncomingCall extends RuleItemAvailability {
        @Override
        boolean isAvailable(int type, Collection<? extends RuleItem> currentSelect);

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static boolean isAvailable(NotIncomingCall notIncomingCall, int i, Collection<? extends RuleItem> currentSelect) {
                Intrinsics.checkNotNullParameter(currentSelect, "currentSelect");
                return DefaultImpls.isAvailable(notIncomingCall, i, currentSelect) && i != 1;
            }
        }
    }
}
