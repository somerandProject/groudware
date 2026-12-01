package cz.acrobits.libsoftphone.internal.service.device;

import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.libsoftphone.internal.service.device.HardwareDeviceDescriptor;
import cz.acrobits.libsoftphone.internal.service.device.HardwareDeviceDetector;
import java.util.HashMap;
import java.util.Map;

public class KnownDeviceTypeProviderImpl implements KnownDeviceTypeProvider {
    private final Map<HardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType> mKnownDevices = new HashMap();

    public KnownDeviceTypeProviderImpl() {
        addKnownPhone(new HardwareDeviceDescriptor.Builder().setManufacturer(OEMUtil.SAMSUNG).setModel("SM-F926B").build());
    }

    private void addKnownTablet(HardwareDeviceDescriptor hardwareDeviceDescriptor) {
        this.mKnownDevices.put(hardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType.Tablet);
    }

    private void addKnownPhone(HardwareDeviceDescriptor hardwareDeviceDescriptor) {
        this.mKnownDevices.put(hardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType.Phone);
    }

    @Override
    public Map<HardwareDeviceDescriptor, HardwareDeviceDetector.DeviceType> getKnownDeviceTypes() {
        return this.mKnownDevices;
    }
}
