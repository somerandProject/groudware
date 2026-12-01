package cz.acrobits.data.nrewrite;

import cz.acrobits.data.nrewrite.ContentDescription;
import cz.acrobits.data.nrewrite.RuleItemAvailability;
import cz.acrobits.libsoftphone.data.Account;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\b&\u0018\u00002\u00020\u00012\u00020\u0002:\u0001\u0016B\u0005¢\u0006\u0002\u0010\u0003J\u0010\u0010\b\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u000bR\u001a\u0010\u0004\u001a\u0004\u0018\u00010\u0005X¦\u000e¢\u0006\f\u001a\u0004\b\u0006\u0010\u0007\"\u0004\b\b\u0010\tR\u0012\u0010\n\u001a\u00020\u000bX¦\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u0012\u0010\u000e\u001a\u00020\u000bX¦\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\rR\u0012\u0010\u0010\u001a\u00020\u0011X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013¨\u0006\u0017"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItem;", "Lcz/acrobits/data/nrewrite/RuleItemAvailability;", "Lcz/acrobits/data/nrewrite/ContentDescription;", "()V", "param", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "getParam", "()Lcz/acrobits/data/nrewrite/RuleItem$Param;", "setParam", "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V", "prefix", "", "getPrefix", "()Ljava/lang/String;", "title", "getTitle", "type", "", "getType", "()I", "", "value", "Param", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class RuleItem implements RuleItemAvailability, ContentDescription {
    public abstract Param getParam();

    public abstract String getPrefix();

    public abstract String getTitle();

    public abstract int getType();

    public abstract void setParam(Param param);

    public String getContentDescription() {
        return ContentDescription.DefaultImpls.getContentDescription(this);
    }

    @Override
    public boolean isAvailable(int i, Collection<? extends RuleItem> collection) {
        return RuleItemAvailability.DefaultImpls.isAvailable(this, i, collection);
    }

    public final void setParam(String value) {
        if (value != null) {
            Param param = getParam();
            setParam(param != null ? param.withValue(value) : null);
        }
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\t\bf\u0018\u0000 \u000e2\u00020\u0001:\u0003\r\u000e\u000fJ\u0010\u0010\f\u001a\u00020\u00002\u0006\u0010\n\u001a\u00020\u0003H&R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u0014\u0010\u0006\u001a\u0004\u0018\u00010\u0007X¦\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0012\u0010\n\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\u0005¨\u0006\u0010"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItem$Param;", "", "hint", "", "getHint", "()Ljava/lang/String;", "inputType", "", "getInputType", "()Ljava/lang/Integer;", "value", "getValue", "withValue", "BoolParam", "Companion", "TextParam", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Param {

        public static final Companion INSTANCE = Companion.$$INSTANCE;

        String getHint();

        Integer getInputType();

        String getValue();

        Param withValue(String value);

        @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J'\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\u00062\b\b\u0002\u0010\b\u001a\u00020\tH\u0086\u0002J\u0018\u0010\n\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u000b2\b\b\u0002\u0010\u0007\u001a\u00020\u0006J\u001a\u0010\f\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\u0006¨\u0006\r"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItem$Param$Companion;", "", "()V", "invoke", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "value", "", "hint", "inputType", "", "ofBool", "", "ofText", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Companion {
            static final Companion $$INSTANCE = new Companion();

            private Companion() {
            }

            public static Param invoke$default(Companion companion, String str, String str2, int i, int i2, Object obj) {
                if ((i2 & 1) != 0) {
                    str = "";
                }
                if ((i2 & 2) != 0) {
                    str2 = "";
                }
                if ((i2 & 4) != 0) {
                    i = 3;
                }
                return companion.invoke(str, str2, i);
            }

            public final Param invoke(String value, String hint, int inputType) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                return new TextParam(value, hint, inputType);
            }

            public static Param ofBool$default(Companion companion, boolean z, String str, int i, Object obj) {
                if ((i & 2) != 0) {
                    str = "";
                }
                return companion.ofBool(z, str);
            }

            public final Param ofBool(boolean value, String hint) {
                Intrinsics.checkNotNullParameter(hint, "hint");
                return new BoolParam(value ? Account.TRUE : Account.FALSE, hint);
            }

            public static Param ofText$default(Companion companion, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = "";
                }
                if ((i & 2) != 0) {
                    str2 = "";
                }
                return companion.ofText(str, str2);
            }

            public final Param ofText(String value, String hint) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                return invoke(value, hint, 1);
            }
        }

        @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0004\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u0010\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014HÖ\u0003J\t\u0010\u0015\u001a\u00020\tHÖ\u0001J\t\u0010\u0016\u001a\u00020\u0003HÖ\u0001J\u0010\u0010\u0017\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0016R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0018\u0010\b\u001a\u0004\u0018\u00010\tX\u0096\u0004¢\u0006\n\n\u0002\u0010\f\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u0007¨\u0006\u0018"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItem$Param$BoolParam;", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "value", "", "hint", "(Ljava/lang/String;Ljava/lang/String;)V", "getHint", "()Ljava/lang/String;", "inputType", "", "getInputType", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getValue", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "toString", "withValue", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class BoolParam implements Param {
            private final String hint;
            private final Integer inputType;
            private final String value;

            public static BoolParam copy$default(BoolParam boolParam, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = boolParam.getValue();
                }
                if ((i & 2) != 0) {
                    str2 = boolParam.getHint();
                }
                return boolParam.copy(str, str2);
            }

            public final String component1() {
                return getValue();
            }

            public final String component2() {
                return getHint();
            }

            public final BoolParam copy(String value, String hint) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                return new BoolParam(value, hint);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof BoolParam)) {
                    return false;
                }
                BoolParam boolParam = (BoolParam) other;
                return Intrinsics.areEqual(getValue(), boolParam.getValue()) && Intrinsics.areEqual(getHint(), boolParam.getHint());
            }

            public int hashCode() {
                return (getValue().hashCode() * 31) + getHint().hashCode();
            }

            public String toString() {
                return "BoolParam(value=" + getValue() + ", hint=" + getHint() + ")";
            }

            public BoolParam(String value, String hint) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                this.value = value;
                this.hint = hint;
            }

            @Override
            public String getValue() {
                return this.value;
            }

            @Override
            public String getHint() {
                return this.hint;
            }

            @Override
            public Integer getInputType() {
                return this.inputType;
            }

            @Override
            public Param withValue(String value) {
                Intrinsics.checkNotNullParameter(value, "value");
                return copy$default(this, value, null, 2, null);
            }
        }

        @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0004\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000f\u001a\u00020\u0006HÆ\u0003J'\u0010\u0010\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0006HÖ\u0001J\t\u0010\u0016\u001a\u00020\u0003HÖ\u0001J\u0010\u0010\u0017\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0016R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\u0018"}, d2 = {"Lcz/acrobits/data/nrewrite/RuleItem$Param$TextParam;", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "value", "", "hint", "inputType", "", "(Ljava/lang/String;Ljava/lang/String;I)V", "getHint", "()Ljava/lang/String;", "getInputType", "()Ljava/lang/Integer;", "getValue", "component1", "component2", "component3", "copy", "equals", "", "other", "", "hashCode", "toString", "withValue", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class TextParam implements Param {
            private final String hint;
            private final int inputType;
            private final String value;

            public static TextParam copy$default(TextParam textParam, String str, String str2, int i, int i2, Object obj) {
                if ((i2 & 1) != 0) {
                    str = textParam.getValue();
                }
                if ((i2 & 2) != 0) {
                    str2 = textParam.getHint();
                }
                if ((i2 & 4) != 0) {
                    i = textParam.getInputType().intValue();
                }
                return textParam.copy(str, str2, i);
            }

            public final String component1() {
                return getValue();
            }

            public final String component2() {
                return getHint();
            }

            public final int component3() {
                return getInputType().intValue();
            }

            public final TextParam copy(String value, String hint, int inputType) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                return new TextParam(value, hint, inputType);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof TextParam)) {
                    return false;
                }
                TextParam textParam = (TextParam) other;
                return Intrinsics.areEqual(getValue(), textParam.getValue()) && Intrinsics.areEqual(getHint(), textParam.getHint()) && getInputType().intValue() == textParam.getInputType().intValue();
            }

            public int hashCode() {
                return (((getValue().hashCode() * 31) + getHint().hashCode()) * 31) + getInputType().hashCode();
            }

            public String toString() {
                return "TextParam(value=" + getValue() + ", hint=" + getHint() + ", inputType=" + getInputType() + ")";
            }

            public TextParam(String value, String hint, int i) {
                Intrinsics.checkNotNullParameter(value, "value");
                Intrinsics.checkNotNullParameter(hint, "hint");
                this.value = value;
                this.hint = hint;
                this.inputType = i;
            }

            @Override
            public String getValue() {
                return this.value;
            }

            @Override
            public String getHint() {
                return this.hint;
            }

            @Override
            public Integer getInputType() {
                return Integer.valueOf(this.inputType);
            }

            @Override
            public Param withValue(String value) {
                Intrinsics.checkNotNullParameter(value, "value");
                return copy$default(this, value, null, 0, 6, null);
            }
        }
    }
}
