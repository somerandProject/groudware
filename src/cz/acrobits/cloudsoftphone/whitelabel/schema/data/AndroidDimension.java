package cz.acrobits.cloudsoftphone.whitelabel.schema.data;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u0000 \r2\u00020\u0001:\u0002\r\u000eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000b\u001a\u00020\fH\u0016R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000f"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;", "value", "", "unit", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;", "(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V", "getUnit", "()Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;", "getValue", "()I", "toAndroidValue", "", "Companion", "Unit", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
public final class AndroidDimension implements AndroidTransformable {

    public static final Companion INSTANCE = new Companion(null);
    private final Unit unit;
    private final int value;

    @JvmStatic
    public static final AndroidDimension densityIndependentPixels(int i) {
        return INSTANCE.densityIndependentPixels(i);
    }

    @JvmStatic
    public static final AndroidDimension inches(int i) {
        return INSTANCE.inches(i);
    }

    @JvmStatic
    public static final AndroidDimension millimeters(int i) {
        return INSTANCE.millimeters(i);
    }

    @JvmStatic
    public static final AndroidDimension pixels(int i) {
        return INSTANCE.pixels(i);
    }

    @JvmStatic
    public static final AndroidDimension points(int i) {
        return INSTANCE.points(i);
    }

    @JvmStatic
    public static final AndroidDimension scaleIndependentPixels(int i) {
        return INSTANCE.scaleIndependentPixels(i);
    }

    public AndroidDimension(int i, Unit unit) {
        Intrinsics.checkNotNullParameter(unit, "unit");
        this.value = i;
        this.unit = unit;
    }

    public final Unit getUnit() {
        return this.unit;
    }

    public final int getValue() {
        return this.value;
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\n\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\f¨\u0006\r"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;", "", "androidUnit", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getAndroidUnit", "()Ljava/lang/String;", "DP", "SP", "PT", "PX", "MM", "IN", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
    public enum Unit {
        DP("dp"),
        SP("sp"),
        PT("pt"),
        PX("px"),
        MM("mm"),
        IN("in");

        private final String androidUnit;

        Unit(String str) {
            this.androidUnit = str;
        }

        public final String getAndroidUnit() {
            return this.androidUnit;
        }
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\b\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\n\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007¨\u0006\f"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;", "", "()V", "densityIndependentPixels", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;", "value", "", "inches", "millimeters", "pixels", "points", "scaleIndependentPixels", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final AndroidDimension densityIndependentPixels(int value) {
            return new AndroidDimension(value, Unit.DP);
        }

        @JvmStatic
        public final AndroidDimension scaleIndependentPixels(int value) {
            return new AndroidDimension(value, Unit.SP);
        }

        @JvmStatic
        public final AndroidDimension points(int value) {
            return new AndroidDimension(value, Unit.PT);
        }

        @JvmStatic
        public final AndroidDimension pixels(int value) {
            return new AndroidDimension(value, Unit.PX);
        }

        @JvmStatic
        public final AndroidDimension millimeters(int value) {
            return new AndroidDimension(value, Unit.MM);
        }

        @JvmStatic
        public final AndroidDimension inches(int value) {
            return new AndroidDimension(value, Unit.IN);
        }
    }

    @Override
    public String toAndroidValue() {
        return this.value + this.unit.getAndroidUnit();
    }
}
