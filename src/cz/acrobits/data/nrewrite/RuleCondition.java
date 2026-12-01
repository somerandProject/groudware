package cz.acrobits.data.nrewrite;

import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.data.nrewrite.RuleItem;
import cz.acrobits.data.nrewrite.RuleItemAvailability;
import cz.acrobits.gui.R;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.comparisons.ComparisonsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Reflection;
import kotlin.reflect.KClass;
import kotlin.reflect.full.KClasses;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u0000 \u00152\u00020\u0001:\u000b\u0015\u0016\u0017\u0018\u0019\u001a\u001b\u001c\u001d\u001e\u001fB+\b\u0004\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tR\u001c\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000fR\u001a\u0010\u0005\u001a\u00020\u0006X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014\u0082\u0001\n !\"#$%&'()¨\u0006*"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItem;", "title", "", "prefix", "type", "", "param", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;)V", "getParam", "()Lcz/acrobits/data/nrewrite/RuleItem$Param;", "setParam", "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V", "getPrefix", "()Ljava/lang/String;", "getTitle", "getType", "()I", "setType", "(I)V", "Companion", "Contains", "DoesNotStartWith", "Equals", "LengthEquals", "LongerThen", "NetworkType", "Numeric", "SSID", "ShorterThen", "StartWith", "Lcz/acrobits/data/nrewrite/RuleCondition$Contains;", "Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;", "Lcz/acrobits/data/nrewrite/RuleCondition$Equals;", "Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;", "Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;", "Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;", "Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;", "Lcz/acrobits/data/nrewrite/RuleCondition$SSID;", "Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;", "Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class RuleCondition extends RuleItem {

    public static final Companion INSTANCE = new Companion(null);
    private RuleItem.Param param;
    private final String prefix;
    private final String title;
    private int type;

    public RuleCondition(String str, String str2, int i, RuleItem.Param param, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, i, param);
    }

    @Override
    public String getTitle() {
        return this.title;
    }

    @Override
    public String getPrefix() {
        return this.prefix;
    }

    @Override
    public int getType() {
        return this.type;
    }

    public void setType(int i) {
        this.type = i;
    }

    public RuleCondition(String str, String str2, int i, RuleItem.Param param, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, i, (i2 & 8) != 0 ? RuleItem.Param.Companion.invoke$default(RuleItem.Param.INSTANCE, null, null, 0, 7, null) : param, null);
    }

    @Override
    public RuleItem.Param getParam() {
        return this.param;
    }

    @Override
    public void setParam(RuleItem.Param param) {
        this.param = param;
    }

    private RuleCondition(String str, String str2, int i, RuleItem.Param param) {
        this.title = str;
        this.prefix = str2;
        this.type = i;
        this.param = param;
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u00042\u0006\u0010\b\u001a\u00020\tJ\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u00040\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$Companion;", "", "()V", "fromString", "Lcz/acrobits/data/nrewrite/RuleCondition;", "conditionString", "", "fromType", "conditionType", "", "getAllConditions", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
        java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
         */
        public final RuleCondition fromString(String conditionString) {
            Integer intOrNull;
            if (TextUtils.isEmpty(conditionString)) {
                return null;
            }
            if (conditionString != null) {
                switch (conditionString.hashCode()) {
                    case -2000413939:
                        if (conditionString.equals("numeric")) {
                            return new Numeric();
                        }
                        break;
                    case -1940613496:
                        if (conditionString.equals("networkType")) {
                            return new NetworkType();
                        }
                        break;
                    case -1555538761:
                        if (conditionString.equals("startsWith")) {
                            return new StartWith();
                        }
                        break;
                    case -1476304315:
                        if (conditionString.equals("lengthEquals")) {
                            return new LengthEquals();
                        }
                        break;
                    case -1295482945:
                        if (conditionString.equals("equals")) {
                            return new Equals();
                        }
                        break;
                    case -567445985:
                        if (conditionString.equals("contains")) {
                            return new Contains();
                        }
                        break;
                    case -153966230:
                        if (conditionString.equals("longerThan")) {
                            return new LongerThen();
                        }
                        break;
                    case 3539835:
                        if (conditionString.equals("ssid")) {
                            return new SSID();
                        }
                        break;
                    case 997449993:
                        if (conditionString.equals("doesntStartWith")) {
                            return new DoesNotStartWith();
                        }
                        break;
                    case 1470031722:
                        if (conditionString.equals("shorterThan")) {
                            return new ShorterThen();
                        }
                        break;
                }
            }
            if (conditionString == null || (intOrNull = StringsKt.toIntOrNull(conditionString)) == null) {
                return null;
            }
            return fromType(intOrNull.intValue());
        }

        public final RuleCondition fromType(int conditionType) {
            switch (conditionType) {
                case 1:
                    return new StartWith();
                case 2:
                    return new DoesNotStartWith();
                case 3:
                    return new Equals();
                case 4:
                    return new LengthEquals();
                case 5:
                    return new ShorterThen();
                case 6:
                    return new LongerThen();
                case 7:
                    return new NetworkType();
                case 8:
                    return new SSID();
                case 9:
                    return new Contains();
                case 10:
                    return new Numeric();
                default:
                    return null;
            }
        }

        public final List<RuleCondition> getAllConditions() {
            Collection<KClass<?>> nestedClasses = Reflection.getOrCreateKotlinClass(RuleCondition.class).getNestedClasses();
            ArrayList arrayList = new ArrayList();
            for (Object obj : nestedClasses) {
                if (!((KClass) obj).isCompanion()) {
                    arrayList.add(obj);
                }
            }
            ArrayList arrayList2 = arrayList;
            ArrayList arrayList3 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList2, 10));
            Iterator it = arrayList2.iterator();
            while (it.hasNext()) {
                Object createInstance = KClasses.createInstance((KClass) it.next());
                Intrinsics.checkNotNull(createInstance, "null cannot be cast to non-null type cz.acrobits.data.nrewrite.RuleCondition");
                arrayList3.add((RuleCondition) createInstance);
            }
            return CollectionsKt.sortedWith(arrayList3, new Comparator() {
                /* JADX WARN: Multi-variable type inference failed */
                @Override
                public final int compare(T t, T t2) {
                    return ComparisonsKt.compareValues(Integer.valueOf(((RuleCondition) t).getType()), Integer.valueOf(((RuleCondition) t2).getType()));
                }
            });
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class StartWith extends RuleCondition implements RuleItemAvailability.NotPrefix {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotPrefix.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public StartWith() {
            super(r3, "^", 1, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_starts_with);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…ng.condition_starts_with)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.prefix);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.prefix)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DoesNotStartWith extends RuleCondition implements RuleItemAvailability.NotPrefix {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotPrefix.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public DoesNotStartWith() {
            super(r3, "!^", 2, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_does_not_start_with);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…tion_does_not_start_with)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.prefix);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.prefix)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$Equals;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Equals extends RuleCondition implements RuleItemAvailability.NotPrefix {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotPrefix.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Equals() {
            super(r3, "=", 3, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_equals);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString….string.condition_equals)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.number);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.number)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class LengthEquals extends RuleCondition implements RuleItemAvailability.NotLength {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotLength.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public LengthEquals() {
            super(r3, "==", 4, RuleItem.Param.Companion.invoke$default(r4, null, r6, 0, 5, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_length_equals);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString….condition_length_equals)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.length);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.length)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLengthEquals;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ShorterThen extends RuleCondition implements RuleItemAvailability.NotLengthEquals {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotLengthEquals.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public ShorterThen() {
            super(r3, "<", 5, RuleItem.Param.Companion.invoke$default(r4, null, r6, 0, 5, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_shorter_than);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…g.condition_shorter_than)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.length);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.length)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLengthEquals;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class LongerThen extends RuleCondition implements RuleItemAvailability.NotLengthEquals {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotLengthEquals.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public LongerThen() {
            super(r3, ">", 6, RuleItem.Param.Companion.invoke$default(r4, null, r6, 0, 5, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_longer_than);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…ng.condition_longer_than)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.length);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.length)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class NetworkType extends RuleCondition {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public NetworkType() {
            super(r3, "NetworkType:", 7, null, 8, null);
            String string = AndroidUtil.getResources().getString(R.string.condition_network_type);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…g.condition_network_type)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$SSID;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class SSID extends RuleCondition {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public SSID() {
            super(r3, "SSID", 8, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_ssid);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.condition_ssid)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.condition_ssid_hint);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString…ring.condition_ssid_hint)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$Contains;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Contains extends RuleCondition implements RuleItemAvailability.NotPrefix {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotPrefix.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Contains() {
            super(r3, "⊃", 9, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.condition_contains);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…tring.condition_contains)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.value);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.value)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;", "Lcz/acrobits/data/nrewrite/RuleCondition;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Numeric extends RuleCondition {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Numeric() {
            super(r3, "Numeric", 10, null, null);
            String string = AndroidUtil.getResources().getString(R.string.condition_is_numeric);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…ing.condition_is_numeric)");
        }
    }
}
