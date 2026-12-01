package cz.acrobits.libsoftphone.internal.voiceunit;

import android.bluetooth.BluetoothDevice;
import android.telecom.CallAudioState;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.widget.LanguageWidget$$ExternalSyntheticBackport0;
import cz.acrobits.libsoftphone.telecom.ConnectionService;
import j$.util.Collection;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.Collection;

public class BluetoothWatchDetectorConnectionService implements BluetoothWatchDetector {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(BluetoothWatchDetectorConnectionService.class);
    private final BluetoothWatchDetector mFallback;

    public BluetoothWatchDetectorConnectionService(BluetoothWatchDetector bluetoothWatchDetector) {
        this.mFallback = bluetoothWatchDetector;
    }

    private static Collection<BluetoothDevice> getBluetoothDevices() {
        CallAudioState callAudioState;
        ConnectionService connectionService = ConnectionService.getInstance();
        if (connectionService == null || (callAudioState = connectionService.getCallAudioState()) == null) {
            return null;
        }
        return (Collection) Collection.EL.stream(callAudioState.getSupportedBluetoothDevices()).filter(new Predicate() {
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
                return LanguageWidget$$ExternalSyntheticBackport0.m((BluetoothDevice) obj);
            }
        }).collect(Collectors.toList());
    }

    public boolean isBluetoothWatch(BluetoothDevice bluetoothDevice) {
        return bluetoothDevice.getBluetoothClass().getDeviceClass() == 1796;
    }

    @Override
    public boolean hasOnlyBluetoothWatch() {
        if (AndroidUtil.checkPermission("android.permission.BLUETOOTH_CONNECT")) {
            java.util.Collection<BluetoothDevice> bluetoothDevices = getBluetoothDevices();
            if (bluetoothDevices == null) {
                LOG.info("Could not check Bluetooth watch state");
                return false;
            }
            return Collection.EL.stream(bluetoothDevices).allMatch(new Predicate() {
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
                    boolean isBluetoothWatch;
                    isBluetoothWatch = BluetoothWatchDetectorConnectionService.this.isBluetoothWatch((BluetoothDevice) obj);
                    return isBluetoothWatch;
                }
            });
        }
        BluetoothWatchDetector bluetoothWatchDetector = this.mFallback;
        if (bluetoothWatchDetector != null) {
            return bluetoothWatchDetector.hasOnlyBluetoothWatch();
        }
        return false;
    }
}
