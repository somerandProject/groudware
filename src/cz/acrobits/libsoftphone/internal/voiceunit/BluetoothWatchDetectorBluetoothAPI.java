package cz.acrobits.libsoftphone.internal.voiceunit;

import java.util.Objects;

public class BluetoothWatchDetectorBluetoothAPI implements BluetoothWatchDetector {
    private final BluetoothAPIOwner mBluetoothAPIOwner;

    public BluetoothWatchDetectorBluetoothAPI(BluetoothAPIOwner bluetoothAPIOwner) {
        Objects.requireNonNull(bluetoothAPIOwner, "bluetooth");
        this.mBluetoothAPIOwner = bluetoothAPIOwner;
    }

    @Override
    public boolean hasOnlyBluetoothWatch() {
        BluetoothAPI bluetoothAPI = this.mBluetoothAPIOwner.getBluetoothAPI();
        if (bluetoothAPI != null) {
            return bluetoothAPI.hasOnlyBluetoothWatch();
        }
        return false;
    }
}
