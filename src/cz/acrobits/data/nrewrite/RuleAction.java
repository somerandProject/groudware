package cz.acrobits.data.nrewrite;

import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.data.nrewrite.ContentDescription;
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

@Metadata(d1 = {"\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u0000 \u00172\u00020\u0001:\u000e\u0015\u0016\u0017\u0018\u0019\u001a\u001b\u001c\u001d\u001e\u001f !\"B+\b\u0004\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tR\u001c\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000fR\u001a\u0010\u0005\u001a\u00020\u0006X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014\u0082\u0001\r#$%&'()*+,-./¨\u00060"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItem;", "title", "", "prefix", "type", "", "param", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "(Ljava/lang/String;Ljava/lang/String;ILcz/acrobits/data/nrewrite/RuleItem$Param;)V", "getParam", "()Lcz/acrobits/data/nrewrite/RuleItem$Param;", "setParam", "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V", "getPrefix", "()Ljava/lang/String;", "getTitle", "getType", "()I", "setType", "(I)V", "AnswerImmediately", "Append", "Companion", "Continue", "DialAction", "DialOut", "ForwardCall", "OverrideLocationPolicy", "Prepend", "RecordCall", "RejectCall", "ReplaceWith", "SetHeader", "ShowCustomAlert", "Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;", "Lcz/acrobits/data/nrewrite/RuleAction$Append;", "Lcz/acrobits/data/nrewrite/RuleAction$Continue;", "Lcz/acrobits/data/nrewrite/RuleAction$DialAction;", "Lcz/acrobits/data/nrewrite/RuleAction$DialOut;", "Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;", "Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;", "Lcz/acrobits/data/nrewrite/RuleAction$Prepend;", "Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;", "Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;", "Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;", "Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;", "Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class RuleAction extends RuleItem {

    public static final Companion INSTANCE = new Companion(null);
    private RuleItem.Param param;
    private final String prefix;
    private final String title;
    private int type;

    public RuleAction(String str, String str2, int i, RuleItem.Param param, DefaultConstructorMarker defaultConstructorMarker) {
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

    public RuleAction(String str, String str2, int i, RuleItem.Param param, int i2, DefaultConstructorMarker defaultConstructorMarker) {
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

    private RuleAction(String str, String str2, int i, RuleItem.Param param) {
        this.title = str;
        this.prefix = str2;
        this.type = i;
        this.param = param;
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u00042\u0006\u0010\b\u001a\u00020\tJ\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u00040\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$Companion;", "", "()V", "fromString", "Lcz/acrobits/data/nrewrite/RuleAction;", "actionString", "", "fromType", "actionType", "", "getAllActions", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
        public final RuleAction fromString(String actionString) {
            Integer intOrNull;
            if (TextUtils.isEmpty(actionString)) {
                return null;
            }
            if (actionString != null) {
                switch (actionString.hashCode()) {
                    case -1931275169:
                        if (actionString.equals("showAlert")) {
                            return new ShowCustomAlert();
                        }
                        break;
                    case -1411068134:
                        if (actionString.equals("append")) {
                            return new Append();
                        }
                        break;
                    case -650610019:
                        if (actionString.equals("rejectCall")) {
                            return new RejectCall();
                        }
                        break;
                    case -567202649:
                        if (actionString.equals("continue")) {
                            return new Continue();
                        }
                        break;
                    case -318366834:
                        if (actionString.equals("prepend")) {
                            return new Prepend();
                        }
                        break;
                    case -48093133:
                        if (actionString.equals("overrideLocationPolicy")) {
                            return new OverrideLocationPolicy();
                        }
                        break;
                    case 260127119:
                        if (actionString.equals("setHeader")) {
                            return new SetHeader();
                        }
                        break;
                    case 734382671:
                        if (actionString.equals("recordCall")) {
                            return new RecordCall();
                        }
                        break;
                    case 1094496948:
                        if (actionString.equals("replace")) {
                            return new ReplaceWith();
                        }
                        break;
                    case 1470128736:
                        if (actionString.equals("answerImmediately")) {
                            return new AnswerImmediately();
                        }
                        break;
                    case 1652725443:
                        if (actionString.equals("forwardCall")) {
                            return new ForwardCall();
                        }
                        break;
                    case 1654994366:
                        if (actionString.equals("dialOut")) {
                            return new DialOut();
                        }
                        break;
                    case 1770703538:
                        if (actionString.equals("overrideDialAction")) {
                            return new DialAction();
                        }
                        break;
                }
            }
            if (actionString == null || (intOrNull = StringsKt.toIntOrNull(actionString)) == null) {
                return null;
            }
            return fromType(intOrNull.intValue());
        }

        public final RuleAction fromType(int actionType) {
            switch (actionType) {
                case 1:
                    return new ReplaceWith();
                case 2:
                    return new Prepend();
                case 3:
                    return new Append();
                case 4:
                    return new Continue();
                case 5:
                default:
                    return null;
                case 6:
                    return new DialOut();
                case 7:
                    return new RecordCall();
                case 8:
                    return new DialAction();
                case 9:
                    return new SetHeader();
                case 10:
                    return new RejectCall();
                case 11:
                    return new ForwardCall();
                case 12:
                    return new AnswerImmediately();
                case 13:
                    return new OverrideLocationPolicy();
                case 14:
                    return new ShowCustomAlert();
            }
        }

        public final List<RuleAction> getAllActions() {
            Collection<KClass<?>> nestedClasses = Reflection.getOrCreateKotlinClass(RuleAction.class).getNestedClasses();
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
                Intrinsics.checkNotNull(createInstance, "null cannot be cast to non-null type cz.acrobits.data.nrewrite.RuleAction");
                arrayList3.add((RuleAction) createInstance);
            }
            return CollectionsKt.sortedWith(arrayList3, new Comparator() {
                /* JADX WARN: Multi-variable type inference failed */
                @Override
                public final int compare(T t, T t2) {
                    return ComparisonsKt.compareValues(Integer.valueOf(((RuleAction) t).getType()), Integer.valueOf(((RuleAction) t2).getType()));
                }
            });
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$Prefix;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ReplaceWith extends RuleAction implements RuleItemAvailability.Prefix {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.Prefix.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public ReplaceWith() {
            super(r3, "~", 1, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.replace_with);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.replace_with)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.prefix);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.prefix)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$Prepend;", "Lcz/acrobits/data/nrewrite/RuleAction;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Prepend extends RuleAction {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Prepend() {
            super(r3, "+_", 2, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.prepend);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.prepend)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.prefix);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.prefix)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$Append;", "Lcz/acrobits/data/nrewrite/RuleAction;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Append extends RuleAction {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Append() {
            super(r3, "_+", 3, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.append);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.append)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.suffix);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.suffix)");
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$Continue;", "Lcz/acrobits/data/nrewrite/RuleAction;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Continue extends RuleAction {
        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public Continue() {
            super(r3, "next", 4, null, null);
            String string = AndroidUtil.getResources().getString(R.string.try_others);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.try_others)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$DialOut;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DialOut extends RuleAction implements RuleItemAvailability.DialOut {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.DialOut.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public DialOut() {
            super(r3, "dial-out", 6, RuleItem.Param.Companion.ofBool$default(RuleItem.Param.INSTANCE, false, null, 2, null), null);
            String string = AndroidUtil.getResources().getString(R.string.override_dial_out_account);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…verride_dial_out_account)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$Recording;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class RecordCall extends RuleAction implements RuleItemAvailability.Recording {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.Recording.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public RecordCall() {
            super(r3, "recordCall", 7, null, null);
            String string = AndroidUtil.getResources().getString(R.string.record_call);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.record_call)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$DialAction;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class DialAction extends RuleAction implements RuleItemAvailability.NotIncomingCall {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotIncomingCall.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public DialAction() {
            super(r3, "overrideDialAction", 8, RuleItem.Param.Companion.ofText$default(RuleItem.Param.INSTANCE, null, null, 3, null), null);
            String string = AndroidUtil.getResources().getString(R.string.override_dial_action);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…ing.override_dial_action)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class SetHeader extends RuleAction implements ContentDescription.ActionParamDescription {
        @Override
        public String getContentDescription() {
            return ContentDescription.ActionParamDescription.DefaultImpls.getContentDescription(this);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public SetHeader() {
            super(r3, "setHeader", 9, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.set_header);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.set_header)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.namevalue);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.namevalue)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$IncomingCall;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class RejectCall extends RuleAction implements RuleItemAvailability.IncomingCall {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.IncomingCall.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public RejectCall() {
            super(r3, "rejectCall", 10, null, null);
            String string = AndroidUtil.getResources().getString(R.string.reject_call);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.reject_call)");
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$IncomingCall;", "Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ForwardCall extends RuleAction implements RuleItemAvailability.IncomingCall, ContentDescription.ActionParamDescription {
        @Override
        public String getContentDescription() {
            return ContentDescription.ActionParamDescription.DefaultImpls.getContentDescription(this);
        }

        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.IncomingCall.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public ForwardCall() {
            super(r3, "forwardCall", 11, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.forward_call);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.forward_call)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.forward_to);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.forward_to)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$IncomingCall;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class AnswerImmediately extends RuleAction implements RuleItemAvailability.IncomingCall {
        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.IncomingCall.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public AnswerImmediately() {
            super(r3, "answerImmediately", 12, null, null);
            String string = AndroidUtil.getResources().getString(R.string.answer_immediately);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…tring.answer_immediately)");
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;", "Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class OverrideLocationPolicy extends RuleAction implements RuleItemAvailability.NotIncomingCall, ContentDescription.ActionParamDescription {
        @Override
        public String getContentDescription() {
            return ContentDescription.ActionParamDescription.DefaultImpls.getContentDescription(this);
        }

        @Override
        public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
            return RuleItemAvailability.NotIncomingCall.DefaultImpls.isAvailable(this, i, collection);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public OverrideLocationPolicy() {
            super(r3, "locationPolicy", 13, null, 8, null);
            String string = AndroidUtil.getResources().getString(R.string.override_location_policy);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…override_location_policy)");
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;", "Lcz/acrobits/data/nrewrite/RuleAction;", "Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ShowCustomAlert extends RuleAction implements ContentDescription.ActionParamDescription {
        @Override
        public String getContentDescription() {
            return ContentDescription.ActionParamDescription.DefaultImpls.getContentDescription(this);
        }

        /* JADX WARN: Illegal instructions before constructor call */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        public ShowCustomAlert() {
            super(r3, "alert", 14, RuleItem.Param.Companion.ofText$default(r0, null, r1, 1, null), null);
            String string = AndroidUtil.getResources().getString(R.string.show_alert);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.show_alert)");
            RuleItem.Param.Companion companion = RuleItem.Param.INSTANCE;
            String string2 = AndroidUtil.getResources().getString(R.string.alert_message);
            Intrinsics.checkNotNullExpressionValue(string2, "getResources().getString(R.string.alert_message)");
        }
    }
}
