package cz.acrobits.libsoftphone.internal.service.device;

import cz.acrobits.libsoftphone.internal.service.device.HardwareDeviceDetector;
import java.util.Map;

public interface KnownDeviceTypeProvider {
    Map<HardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType> getKnownDeviceTypes();

    public final class CC {
        public static KnownDeviceTypeProvider create() {
            return new KnownDeviceTypeProviderImpl();
        }
    }
}
