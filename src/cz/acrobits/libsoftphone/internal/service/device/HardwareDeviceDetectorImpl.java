package cz.acrobits.libsoftphone.internal.service.device;

import android.util.Pair;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.collections.LazyMap;
import cz.acrobits.libsoftphone.internal.service.device.HardwareDeviceDetector;
import j$.util.Comparator;
import j$.util.DesugarArrays;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.Map;
import java.util.Set;
import java.util.TreeSet;

public class HardwareDeviceDetectorImpl implements HardwareDeviceDetector {
    private static final Log LOG = new Log(HardwareDeviceDetectorImpl.class);
    private final DeviceMetricsProvider mDeviceMetricsProvider;
    private final HardwareDeviceDetector.DeviceType mHardcodedDeviceOverride;
    private final Map<HardwareDeviceDetector.DeviceType, HardwareDeviceDetector.DetectionResult> mMemoizedDetectionResults = LazyMap.empty(new Function() {
        @Override
        public Function mo1414andThen(Function function) {
            return Function.CC.$default$andThen(this, function);
        }

        @Override
        public final Object apply(Object obj) {
            HardwareDeviceDetector.DetectionResult detectDeviceInternal;
            detectDeviceInternal = HardwareDeviceDetectorImpl.this.detectDeviceInternal((HardwareDeviceDetector.DeviceType) obj);
            return detectDeviceInternal;
        }

        @Override
        public Function compose(Function function) {
            return Function.CC.$default$compose(this, function);
        }
    });

    public HardwareDeviceDetectorImpl(KnownDeviceTypeProvider knownDeviceTypeProvider, DeviceMetricsProvider deviceMetricsProvider, HardwareDeviceDescriptor hardwareDeviceDescriptor) {
        this.mHardcodedDeviceOverride = getHardcodedDeviceOverride(knownDeviceTypeProvider, hardwareDeviceDescriptor);
        this.mDeviceMetricsProvider = deviceMetricsProvider;
    }

    @Override
    public HardwareDeviceDetector.DetectionResult detectDevice(HardwareDeviceDetector.DeviceType deviceType) {
        return this.mMemoizedDetectionResults.get(deviceType);
    }

    public HardwareDeviceDetector.DetectionResult detectDeviceInternal(HardwareDeviceDetector.DeviceType deviceType) {
        HardwareDeviceDetector.DetectionResult detectPhone;
        Log log = LOG;
        log.info("Running detection for device type: " + deviceType + " ...");
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType[deviceType.ordinal()];
        if (i == 1) {
            detectPhone = detectPhone();
        } else if (i == 2) {
            detectPhone = detectTablet();
        } else {
            detectPhone = HardwareDeviceDetector.DetectionResult.NotDetected;
        }
        log.info("Detection result for device type: " + deviceType + " is: " + detectPhone);
        return detectPhone;
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType;

        static {
            int[] iArr = new int[HardwareDeviceDetector.DeviceType.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType = iArr;
            try {
                iArr[HardwareDeviceDetector.DeviceType.Phone.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType[HardwareDeviceDetector.DeviceType.Tablet.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private HardwareDeviceDetector.DetectionResult detectTablet() {
        if (this.mHardcodedDeviceOverride == HardwareDeviceDetector.DeviceType.Tablet) {
            return HardwareDeviceDetector.DetectionResult.Detected;
        }
        if (this.mHardcodedDeviceOverride != null) {
            return HardwareDeviceDetector.DetectionResult.NotDetected;
        }
        return this.mDeviceMetricsProvider.isScreenLayoutLarge() ? HardwareDeviceDetector.DetectionResult.PossiblyDetected : HardwareDeviceDetector.DetectionResult.NotDetected;
    }

    private HardwareDeviceDetector.DetectionResult detectPhone() {
        if (this.mHardcodedDeviceOverride == HardwareDeviceDetector.DeviceType.Phone) {
            return HardwareDeviceDetector.DetectionResult.Detected;
        }
        if (this.mHardcodedDeviceOverride != null) {
            return HardwareDeviceDetector.DetectionResult.NotDetected;
        }
        Set set = (Set) DesugarArrays.stream(HardwareDeviceDetector.DeviceType.values()).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return HardwareDeviceDetectorImpl.lambda$detectPhone$0((HardwareDeviceDetector.DeviceType) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return HardwareDeviceDetectorImpl.this.detectDevice((HardwareDeviceDetector.DeviceType) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
        if (set.contains(HardwareDeviceDetector.DetectionResult.Detected)) {
            return HardwareDeviceDetector.DetectionResult.NotDetected;
        }
        if (set.contains(HardwareDeviceDetector.DetectionResult.PossiblyDetected)) {
            return HardwareDeviceDetector.DetectionResult.PossiblyDetected;
        }
        return HardwareDeviceDetector.DetectionResult.Detected;
    }

    static boolean lambda$detectPhone$0(HardwareDeviceDetector.DeviceType deviceType) {
        return deviceType != HardwareDeviceDetector.DeviceType.Phone;
    }

    private HardwareDeviceDetector.DeviceType getHardcodedDeviceOverride(KnownDeviceTypeProvider knownDeviceTypeProvider, HardwareDeviceDescriptor hardwareDeviceDescriptor) {
        TreeSet treeSet = new TreeSet(Comparator.CC.comparing(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return HardwareDeviceDetectorImpl.lambda$getHardcodedDeviceOverride$1((Pair) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }));
        for (Map.Entry<HardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType> entry : knownDeviceTypeProvider.getKnownDeviceTypes().entrySet()) {
            HardwareDeviceDescriptor key = entry.getKey();
            if (key.isSupersetOf(hardwareDeviceDescriptor)) {
                treeSet.add(Pair.create(Integer.valueOf(key.getNumberOfMatchingFields(hardwareDeviceDescriptor)), entry.getValue()));
            }
        }
        if (treeSet.isEmpty()) {
            return null;
        }
        return (HardwareDeviceDetector.DeviceType) ((Pair) treeSet.iterator().next()).second;
    }

    static Integer lambda$getHardcodedDeviceOverride$1(Pair pair) {
        return (Integer) pair.first;
    }
}
