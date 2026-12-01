package cz.acrobits.libsoftphone.internal.service.device;

import android.content.Context;
import cz.acrobits.libsoftphone.internal.service.device.DeviceMetricsProvider;
import cz.acrobits.libsoftphone.internal.service.device.HardwareDeviceDescriptor;
import cz.acrobits.libsoftphone.internal.service.device.KnownDeviceTypeProvider;

public interface HardwareDeviceDetector {

    public enum DeviceType {
        Phone,
        Tablet
    }

    DetectionResult detectDevice(DeviceType deviceType);

    public enum DetectionResult {
        Detected,
        NotDetected,
        PossiblyDetected;

        boolean areWeCertain() {
            return this == Detected;
        }
    }

    public final class CC {
        public static HardwareDeviceDetector create(Context context) {
            return new HardwareDeviceDetectorImpl(KnownDeviceTypeProvider.CC.create(), DeviceMetricsProvider.CC.create(context), HardwareDeviceDescriptor.CC.forThisDevice());
        }
    }
}
