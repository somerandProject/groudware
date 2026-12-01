package cz.acrobits.cloudsoftphone.whitelabel.schema.data;

import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.CharsKt;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\b\u0086\b\u0018\u0000 \u001b2\u00020\u0001:\u0001\u001bB'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J1\u0010\u0011\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0003HÖ\u0001J\b\u0010\u0017\u001a\u00020\u0018H\u0016J\u0006\u0010\u0019\u001a\u00020\u0018J\t\u0010\u001a\u001a\u00020\u0018HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\u001c"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;", "red", "", "green", "blue", "alpha", "(IIII)V", "getAlpha", "()I", "getBlue", "getGreen", "getRed", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "", "hashCode", "toAndroidValue", "", "toHexString", "toString", "Companion", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
public final class AndroidColor implements AndroidTransformable {

    public static final Companion INSTANCE = new Companion(null);
    private final int alpha;
    private final int blue;
    private final int green;
    private final int red;

    public static AndroidColor copy$default(AndroidColor androidColor, int i, int i2, int i3, int i4, int i5, Object obj) {
        if ((i5 & 1) != 0) {
            i = androidColor.red;
        }
        if ((i5 & 2) != 0) {
            i2 = androidColor.green;
        }
        if ((i5 & 4) != 0) {
            i3 = androidColor.blue;
        }
        if ((i5 & 8) != 0) {
            i4 = androidColor.alpha;
        }
        return androidColor.copy(i, i2, i3, i4);
    }

    @JvmStatic
    public static final AndroidColor fromHexString(String str) {
        return INSTANCE.fromHexString(str);
    }

    public final int getRed() {
        return this.red;
    }

    public final int getGreen() {
        return this.green;
    }

    public final int getBlue() {
        return this.blue;
    }

    public final int getAlpha() {
        return this.alpha;
    }

    public final AndroidColor copy(int red, int green, int blue, int alpha) {
        return new AndroidColor(red, green, blue, alpha);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof AndroidColor)) {
            return false;
        }
        AndroidColor androidColor = (AndroidColor) other;
        return this.red == androidColor.red && this.green == androidColor.green && this.blue == androidColor.blue && this.alpha == androidColor.alpha;
    }

    public int hashCode() {
        return (((((this.red * 31) + this.green) * 31) + this.blue) * 31) + this.alpha;
    }

    public String toString() {
        return "AndroidColor(red=" + this.red + ", green=" + this.green + ", blue=" + this.blue + ", alpha=" + this.alpha + ")";
    }

    public AndroidColor(int i, int i2, int i3, int i4) {
        this.red = i;
        this.green = i2;
        this.blue = i3;
        this.alpha = i4;
    }

    public AndroidColor(int i, int i2, int i3, int i4, int i5, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, i2, i3, (i5 & 8) != 0 ? 255 : i4);
    }

    public final int getRed() {
        return this.red;
    }

    public final int getGreen() {
        return this.green;
    }

    public final int getBlue() {
        return this.blue;
    }

    public final int getAlpha() {
        return this.alpha;
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;", "", "()V", "fromHexString", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;", "hex", "", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final AndroidColor fromHexString(String hex) {
            Intrinsics.checkNotNullParameter(hex, "hex");
            String obj = StringsKt.trim((CharSequence) hex).toString();
            if (!StringsKt.startsWith$default(obj, DefaultModality.MODALITY_SEPARATOR, false, 2, (Object) null)) {
                throw new IllegalArgumentException("Invalid color format: " + hex);
            }
            String substring = obj.substring(1);
            Intrinsics.checkNotNullExpressionValue(substring, "this as java.lang.String).substring(startIndex)");
            int length = substring.length();
            if (length == 3) {
                String substring2 = substring.substring(0, 1);
                Intrinsics.checkNotNullExpressionValue(substring2, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt = Integer.parseInt(substring2, CharsKt.checkRadix(16)) * 17;
                String substring3 = substring.substring(1, 2);
                Intrinsics.checkNotNullExpressionValue(substring3, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt2 = Integer.parseInt(substring3, CharsKt.checkRadix(16)) * 17;
                String substring4 = substring.substring(2, 3);
                Intrinsics.checkNotNullExpressionValue(substring4, "this as java.lang.String…ing(startIndex, endIndex)");
                return new AndroidColor(parseInt, parseInt2, Integer.parseInt(substring4, CharsKt.checkRadix(16)) * 17, 0, 8, null);
            }
            if (length == 4) {
                String substring5 = substring.substring(0, 1);
                Intrinsics.checkNotNullExpressionValue(substring5, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt3 = Integer.parseInt(substring5, CharsKt.checkRadix(16)) * 17;
                String substring6 = substring.substring(1, 2);
                Intrinsics.checkNotNullExpressionValue(substring6, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt4 = Integer.parseInt(substring6, CharsKt.checkRadix(16)) * 17;
                String substring7 = substring.substring(2, 3);
                Intrinsics.checkNotNullExpressionValue(substring7, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt5 = Integer.parseInt(substring7, CharsKt.checkRadix(16)) * 17;
                String substring8 = substring.substring(3, 4);
                Intrinsics.checkNotNullExpressionValue(substring8, "this as java.lang.String…ing(startIndex, endIndex)");
                return new AndroidColor(parseInt3, parseInt4, parseInt5, Integer.parseInt(substring8, CharsKt.checkRadix(16)) * 17);
            }
            if (length == 6) {
                String substring9 = substring.substring(0, 2);
                Intrinsics.checkNotNullExpressionValue(substring9, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt6 = Integer.parseInt(substring9, CharsKt.checkRadix(16));
                String substring10 = substring.substring(2, 4);
                Intrinsics.checkNotNullExpressionValue(substring10, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt7 = Integer.parseInt(substring10, CharsKt.checkRadix(16));
                String substring11 = substring.substring(4, 6);
                Intrinsics.checkNotNullExpressionValue(substring11, "this as java.lang.String…ing(startIndex, endIndex)");
                return new AndroidColor(parseInt6, parseInt7, Integer.parseInt(substring11, CharsKt.checkRadix(16)), 0, 8, null);
            }
            if (length == 8) {
                String substring12 = substring.substring(0, 2);
                Intrinsics.checkNotNullExpressionValue(substring12, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt8 = Integer.parseInt(substring12, CharsKt.checkRadix(16));
                String substring13 = substring.substring(2, 4);
                Intrinsics.checkNotNullExpressionValue(substring13, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt9 = Integer.parseInt(substring13, CharsKt.checkRadix(16));
                String substring14 = substring.substring(4, 6);
                Intrinsics.checkNotNullExpressionValue(substring14, "this as java.lang.String…ing(startIndex, endIndex)");
                int parseInt10 = Integer.parseInt(substring14, CharsKt.checkRadix(16));
                String substring15 = substring.substring(6, 8);
                Intrinsics.checkNotNullExpressionValue(substring15, "this as java.lang.String…ing(startIndex, endIndex)");
                return new AndroidColor(parseInt8, parseInt9, parseInt10, Integer.parseInt(substring15, CharsKt.checkRadix(16)));
            }
            throw new IllegalArgumentException("Invalid color format: " + hex);
        }
    }

    public final String toHexString() {
        String num = Integer.toString(this.red, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num, "toString(this, checkRadix(radix))");
        String padStart = StringsKt.padStart(num, 2, '0');
        String num2 = Integer.toString(this.green, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num2, "toString(this, checkRadix(radix))");
        String padStart2 = StringsKt.padStart(num2, 2, '0');
        String num3 = Integer.toString(this.blue, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num3, "toString(this, checkRadix(radix))");
        String padStart3 = StringsKt.padStart(num3, 2, '0');
        String num4 = Integer.toString(this.alpha, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num4, "toString(this, checkRadix(radix))");
        return DefaultModality.MODALITY_SEPARATOR + padStart + padStart2 + padStart3 + StringsKt.padStart(num4, 2, '0');
    }

    @Override
    public String toAndroidValue() {
        String num = Integer.toString(this.alpha, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num, "toString(this, checkRadix(radix))");
        String padStart = StringsKt.padStart(num, 2, '0');
        String num2 = Integer.toString(this.red, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num2, "toString(this, checkRadix(radix))");
        String padStart2 = StringsKt.padStart(num2, 2, '0');
        String num3 = Integer.toString(this.green, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num3, "toString(this, checkRadix(radix))");
        String padStart3 = StringsKt.padStart(num3, 2, '0');
        String num4 = Integer.toString(this.blue, CharsKt.checkRadix(16));
        Intrinsics.checkNotNullExpressionValue(num4, "toString(this, checkRadix(radix))");
        return DefaultModality.MODALITY_SEPARATOR + padStart + padStart2 + padStart3 + StringsKt.padStart(num4, 2, '0');
    }
}
