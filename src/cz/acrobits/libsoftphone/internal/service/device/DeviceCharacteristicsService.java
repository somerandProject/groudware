package cz.acrobits.libsoftphone.internal.service.device;

import cz.acrobits.commons.ref.Eventual;
import cz.acrobits.libsoftphone.support.SDKServices;

public interface DeviceCharacteristicsService extends SDKServices.Service {
    void clearUserOverride();

    void reportDeviceTypeToFirebase();

    Eventual<ResolvedDeviceType> resolveDeviceType();

    void setUserOverride(UserSetDeviceType userSetDeviceType);

    public enum ResolvedDeviceType {
        Phone,
        Tablet,
        ProbablyPhone,
        ProbablyTablet;

        public boolean areWeCertain() {
            return this == Phone || this == Tablet;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType;

        static {
            int[] iArr = new int[ResolvedDeviceType.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType = iArr;
            try {
                iArr[ResolvedDeviceType.Phone.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType[ResolvedDeviceType.ProbablyPhone.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType[ResolvedDeviceType.Tablet.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType[ResolvedDeviceType.ProbablyTablet.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public enum UserSetDeviceType {
        Phone,
        Tablet;

        public static UserSetDeviceType fromResolvedDeviceType(ResolvedDeviceType resolvedDeviceType) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType[resolvedDeviceType.ordinal()];
            if (i == 1 || i == 2) {
                return Phone;
            }
            if (i == 3 || i == 4) {
                return Tablet;
            }
            throw new IllegalArgumentException("Unknown device type: " + resolvedDeviceType);
        }
    }
}
