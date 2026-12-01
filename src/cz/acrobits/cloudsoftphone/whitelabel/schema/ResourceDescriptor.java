package cz.acrobits.cloudsoftphone.whitelabel.schema;

import androidx.exifinterface.media.ExifInterface;
import cz.acrobits.cloudsoftphone.whitelabel.schema.data.AndroidColor;
import cz.acrobits.cloudsoftphone.whitelabel.schema.data.AndroidDimension;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\bv\u0018\u00002\u00020\u0001:\u0001\bR\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u0012\u0010\u0006\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\u0005\u0082\u0001\u0001\t¨\u0006\n"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;", "", "description", "", "getDescription", "()Ljava/lang/String;", "name", "getName", "AndroidResource", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
public interface ResourceDescriptor {
    String getDescription();

    String getName();

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bv\u0018\u0000*\b\b\u0000\u0010\u0001*\u00020\u00022\u00020\u0003:\u0005\r\u000e\u000f\u0010\u0011J\u0010\u0010\b\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0005H\u0016J\u0015\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00028\u0000H&¢\u0006\u0002\u0010\fR\u0012\u0010\u0004\u001a\u00020\u0005X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0007\u0082\u0001\u0005\u0012\u0013\u0014\u0015\u0016¨\u0006\u0017"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", ExifInterface.GPS_DIRECTION_TRUE, "", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;", "androidTypeName", "", "getAndroidTypeName", "()Ljava/lang/String;", "toAndroidResourceName", "packageName", "toResourceValue", "value", "(Ljava/lang/Object;)Ljava/lang/String;", "BooleanDescriptor", "ColorDescriptor", "DimensionDescriptor", "IntegerDescriptor", "StringDescriptor", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$BooleanDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$ColorDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$StringDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DimensionDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
    public interface AndroidResource<T> extends ResourceDescriptor {
        String getAndroidTypeName();

        String toAndroidResourceName(String packageName);

        String toResourceValue(T value);

        @Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
        public static final class DefaultImpls {
            public static <T> String toAndroidResourceName(AndroidResource<T> androidResource, String packageName) {
                Intrinsics.checkNotNullParameter(androidResource, "this");
                Intrinsics.checkNotNullParameter(packageName, "packageName");
                return "@[" + packageName + ":]" + androidResource.getAndroidTypeName() + "/" + androidResource.getName();
            }
        }

        @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0002\u0010\u0006J\t\u0010\f\u001a\u00020\u0004HÆ\u0003J\t\u0010\r\u001a\u00020\u0004HÆ\u0003J\u001d\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0004HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00022\b\u0010\u0010\u001a\u0004\u0018\u00010\u0011HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\u0010\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00020\u0002H\u0016J\t\u0010\u0016\u001a\u00020\u0004HÖ\u0001R\u0014\u0010\u0007\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\t¨\u0006\u0017"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$BooleanDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "", "name", "", "description", "(Ljava/lang/String;Ljava/lang/String;)V", "androidTypeName", "getAndroidTypeName", "()Ljava/lang/String;", "getDescription", "getName", "component1", "component2", "copy", "equals", "other", "", "hashCode", "", "toResourceValue", "value", "toString", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
        public static final class BooleanDescriptor implements AndroidResource<Boolean> {
            private final String androidTypeName;
            private final String description;
            private final String name;

            public static BooleanDescriptor copy$default(BooleanDescriptor booleanDescriptor, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = booleanDescriptor.getName();
                }
                if ((i & 2) != 0) {
                    str2 = booleanDescriptor.getDescription();
                }
                return booleanDescriptor.copy(str, str2);
            }

            public final String component1() {
                return getName();
            }

            public final String component2() {
                return getDescription();
            }

            public final BooleanDescriptor copy(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                return new BooleanDescriptor(name, description);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof BooleanDescriptor)) {
                    return false;
                }
                BooleanDescriptor booleanDescriptor = (BooleanDescriptor) other;
                return Intrinsics.areEqual(getName(), booleanDescriptor.getName()) && Intrinsics.areEqual(getDescription(), booleanDescriptor.getDescription());
            }

            public int hashCode() {
                return (getName().hashCode() * 31) + getDescription().hashCode();
            }

            public String toResourceValue(boolean value) {
                return value ? "true" : "false";
            }

            public String toString() {
                return "BooleanDescriptor(name=" + getName() + ", description=" + getDescription() + ")";
            }

            public BooleanDescriptor(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                this.name = name;
                this.description = description;
                this.androidTypeName = "bool";
            }

            @Override
            public String getDescription() {
                return this.description;
            }

            @Override
            public String getName() {
                return this.name;
            }

            @Override
            public String toAndroidResourceName(String str) {
                return DefaultImpls.toAndroidResourceName(this, str);
            }

            @Override
            public String toResourceValue(Boolean bool) {
                return toResourceValue(bool.booleanValue());
            }

            @Override
            public String getAndroidTypeName() {
                return this.androidTypeName;
            }
        }

        @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0002\u0010\u0006J\t\u0010\f\u001a\u00020\u0004HÆ\u0003J\t\u0010\r\u001a\u00020\u0004HÆ\u0003J\u001d\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0004HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012HÖ\u0003J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001J\u0010\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u0002H\u0016J\t\u0010\u0017\u001a\u00020\u0004HÖ\u0001R\u0014\u0010\u0007\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\t¨\u0006\u0018"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$ColorDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;", "name", "", "description", "(Ljava/lang/String;Ljava/lang/String;)V", "androidTypeName", "getAndroidTypeName", "()Ljava/lang/String;", "getDescription", "getName", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "", "toResourceValue", "value", "toString", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
        public static final class ColorDescriptor implements AndroidResource<AndroidColor> {
            private final String androidTypeName;
            private final String description;
            private final String name;

            public static ColorDescriptor copy$default(ColorDescriptor colorDescriptor, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = colorDescriptor.getName();
                }
                if ((i & 2) != 0) {
                    str2 = colorDescriptor.getDescription();
                }
                return colorDescriptor.copy(str, str2);
            }

            public final String component1() {
                return getName();
            }

            public final String component2() {
                return getDescription();
            }

            public final ColorDescriptor copy(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                return new ColorDescriptor(name, description);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof ColorDescriptor)) {
                    return false;
                }
                ColorDescriptor colorDescriptor = (ColorDescriptor) other;
                return Intrinsics.areEqual(getName(), colorDescriptor.getName()) && Intrinsics.areEqual(getDescription(), colorDescriptor.getDescription());
            }

            public int hashCode() {
                return (getName().hashCode() * 31) + getDescription().hashCode();
            }

            public String toString() {
                return "ColorDescriptor(name=" + getName() + ", description=" + getDescription() + ")";
            }

            public ColorDescriptor(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                this.name = name;
                this.description = description;
                this.androidTypeName = "color";
            }

            @Override
            public String getDescription() {
                return this.description;
            }

            @Override
            public String getName() {
                return this.name;
            }

            @Override
            public String toAndroidResourceName(String str) {
                return DefaultImpls.toAndroidResourceName(this, str);
            }

            @Override
            public String getAndroidTypeName() {
                return this.androidTypeName;
            }

            @Override
            public String toResourceValue(AndroidColor value) {
                Intrinsics.checkNotNullParameter(value, "value");
                return value.toAndroidValue();
            }
        }

        @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0002\u0012\u0006\u0010\u0004\u001a\u00020\u0002¢\u0006\u0002\u0010\u0005J\t\u0010\u000b\u001a\u00020\u0002HÆ\u0003J\t\u0010\f\u001a\u00020\u0002HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00022\b\b\u0002\u0010\u0004\u001a\u00020\u0002HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0011HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\u0010\u0010\u0014\u001a\u00020\u00022\u0006\u0010\u0015\u001a\u00020\u0002H\u0016J\t\u0010\u0016\u001a\u00020\u0002HÖ\u0001R\u0014\u0010\u0006\u001a\u00020\u0002X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\u0004\u001a\u00020\u0002X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0014\u0010\u0003\u001a\u00020\u0002X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0017"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$StringDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "", "name", "description", "(Ljava/lang/String;Ljava/lang/String;)V", "androidTypeName", "getAndroidTypeName", "()Ljava/lang/String;", "getDescription", "getName", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "", "toResourceValue", "value", "toString", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
        public static final class StringDescriptor implements AndroidResource<String> {
            private final String androidTypeName;
            private final String description;
            private final String name;

            public static StringDescriptor copy$default(StringDescriptor stringDescriptor, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = stringDescriptor.getName();
                }
                if ((i & 2) != 0) {
                    str2 = stringDescriptor.getDescription();
                }
                return stringDescriptor.copy(str, str2);
            }

            public final String component1() {
                return getName();
            }

            public final String component2() {
                return getDescription();
            }

            public final StringDescriptor copy(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                return new StringDescriptor(name, description);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof StringDescriptor)) {
                    return false;
                }
                StringDescriptor stringDescriptor = (StringDescriptor) other;
                return Intrinsics.areEqual(getName(), stringDescriptor.getName()) && Intrinsics.areEqual(getDescription(), stringDescriptor.getDescription());
            }

            public int hashCode() {
                return (getName().hashCode() * 31) + getDescription().hashCode();
            }

            @Override
            public String toResourceValue(String value) {
                Intrinsics.checkNotNullParameter(value, "value");
                return value;
            }

            public String toString() {
                return "StringDescriptor(name=" + getName() + ", description=" + getDescription() + ")";
            }

            public StringDescriptor(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                this.name = name;
                this.description = description;
                this.androidTypeName = "string";
            }

            @Override
            public String getDescription() {
                return this.description;
            }

            @Override
            public String getName() {
                return this.name;
            }

            @Override
            public String toAndroidResourceName(String str) {
                return DefaultImpls.toAndroidResourceName(this, str);
            }

            @Override
            public String getAndroidTypeName() {
                return this.androidTypeName;
            }
        }

        @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0002\u0010\u0006J\t\u0010\f\u001a\u00020\u0004HÆ\u0003J\t\u0010\r\u001a\u00020\u0004HÆ\u0003J\u001d\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0004HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012HÖ\u0003J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001J\u0010\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u0002H\u0016J\t\u0010\u0017\u001a\u00020\u0004HÖ\u0001R\u0014\u0010\u0007\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\t¨\u0006\u0018"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DimensionDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;", "name", "", "description", "(Ljava/lang/String;Ljava/lang/String;)V", "androidTypeName", "getAndroidTypeName", "()Ljava/lang/String;", "getDescription", "getName", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "", "toResourceValue", "value", "toString", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
        public static final class DimensionDescriptor implements AndroidResource<AndroidDimension> {
            private final String androidTypeName;
            private final String description;
            private final String name;

            public static DimensionDescriptor copy$default(DimensionDescriptor dimensionDescriptor, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = dimensionDescriptor.getName();
                }
                if ((i & 2) != 0) {
                    str2 = dimensionDescriptor.getDescription();
                }
                return dimensionDescriptor.copy(str, str2);
            }

            public final String component1() {
                return getName();
            }

            public final String component2() {
                return getDescription();
            }

            public final DimensionDescriptor copy(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                return new DimensionDescriptor(name, description);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof DimensionDescriptor)) {
                    return false;
                }
                DimensionDescriptor dimensionDescriptor = (DimensionDescriptor) other;
                return Intrinsics.areEqual(getName(), dimensionDescriptor.getName()) && Intrinsics.areEqual(getDescription(), dimensionDescriptor.getDescription());
            }

            public int hashCode() {
                return (getName().hashCode() * 31) + getDescription().hashCode();
            }

            public String toString() {
                return "DimensionDescriptor(name=" + getName() + ", description=" + getDescription() + ")";
            }

            public DimensionDescriptor(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                this.name = name;
                this.description = description;
                this.androidTypeName = "dimen";
            }

            @Override
            public String getDescription() {
                return this.description;
            }

            @Override
            public String getName() {
                return this.name;
            }

            @Override
            public String toAndroidResourceName(String str) {
                return DefaultImpls.toAndroidResourceName(this, str);
            }

            @Override
            public String getAndroidTypeName() {
                return this.androidTypeName;
            }

            @Override
            public String toResourceValue(AndroidDimension value) {
                Intrinsics.checkNotNullParameter(value, "value");
                return value.toAndroidValue();
            }
        }

        @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0005\b\u0086\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0004¢\u0006\u0002\u0010\u0006J\t\u0010\f\u001a\u00020\u0004HÆ\u0003J\t\u0010\r\u001a\u00020\u0004HÆ\u0003J\u001d\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0004HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012HÖ\u0003J\t\u0010\u0013\u001a\u00020\u0002HÖ\u0001J\u0010\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00020\u0002H\u0016J\t\u0010\u0016\u001a\u00020\u0004HÖ\u0001R\u0014\u0010\u0007\u001a\u00020\u0004X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\t¨\u0006\u0017"}, d2 = {"Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;", "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;", "", "name", "", "description", "(Ljava/lang/String;Ljava/lang/String;)V", "androidTypeName", "getAndroidTypeName", "()Ljava/lang/String;", "getDescription", "getName", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "toResourceValue", "value", "toString", "schema"}, k = 1, mv = {1, 6, 0}, xi = 48)
        public static final class IntegerDescriptor implements AndroidResource<Integer> {
            private final String androidTypeName;
            private final String description;
            private final String name;

            public static IntegerDescriptor copy$default(IntegerDescriptor integerDescriptor, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = integerDescriptor.getName();
                }
                if ((i & 2) != 0) {
                    str2 = integerDescriptor.getDescription();
                }
                return integerDescriptor.copy(str, str2);
            }

            public final String component1() {
                return getName();
            }

            public final String component2() {
                return getDescription();
            }

            public final IntegerDescriptor copy(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                return new IntegerDescriptor(name, description);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof IntegerDescriptor)) {
                    return false;
                }
                IntegerDescriptor integerDescriptor = (IntegerDescriptor) other;
                return Intrinsics.areEqual(getName(), integerDescriptor.getName()) && Intrinsics.areEqual(getDescription(), integerDescriptor.getDescription());
            }

            public int hashCode() {
                return (getName().hashCode() * 31) + getDescription().hashCode();
            }

            public String toString() {
                return "IntegerDescriptor(name=" + getName() + ", description=" + getDescription() + ")";
            }

            public IntegerDescriptor(String name, String description) {
                Intrinsics.checkNotNullParameter(name, "name");
                Intrinsics.checkNotNullParameter(description, "description");
                this.name = name;
                this.description = description;
                this.androidTypeName = "integer";
            }

            @Override
            public String getDescription() {
                return this.description;
            }

            @Override
            public String getName() {
                return this.name;
            }

            @Override
            public String toAndroidResourceName(String str) {
                return DefaultImpls.toAndroidResourceName(this, str);
            }

            @Override
            public String toResourceValue(Integer num) {
                return toResourceValue(num.intValue());
            }

            @Override
            public String getAndroidTypeName() {
                return this.androidTypeName;
            }

            public String toResourceValue(int value) {
                return String.valueOf(value);
            }
        }
    }
}
