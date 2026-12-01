package cz.acrobits.libsoftphone.internal.voiceunit;

import android.bluetooth.BluetoothAdapter;
import android.os.Build;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.internal.voiceunit.BluetoothSCO;

interface BluetoothAPI {

    public interface BluetoothEventReceiver {

        public final class CC {
            public static void $default$onAudioRouteStarted(BluetoothEventReceiver _this) {
            }

            public static void $default$onAudioRouteStopped(BluetoothEventReceiver _this) {
            }

            public static void $default$onBluetoothHeadsetConnected(BluetoothEventReceiver _this) {
            }

            public static void $default$onBluetoothHeadsetDisconnected(BluetoothEventReceiver _this) {
            }
        }

        void onAudioRouteStarted();

        void onAudioRouteStopped();

        void onBluetoothHeadsetConnected();

        void onBluetoothHeadsetDisconnected();
    }

    public static class BluetoothUnavailableException extends Exception {
    }

    boolean hasOnlyBluetoothWatch();

    void interruptBluetoothRoute();

    boolean isBluetoothRouteInterrupted();

    boolean isBluetoothRouteStarted();

    void registerReceiver(BluetoothEventReceiver bluetoothEventReceiver);

    void restoreBluetoothRoute();

    void startBluetoothRoute();

    void stopBluetoothRoute();

    void tearDown();

    public final class CC {
        public static boolean isBluetoothHeadsetAvailable() {
            BluetoothAdapter defaultAdapter;
            return hasBluetoothPermission() && (defaultAdapter = BluetoothAdapter.getDefaultAdapter()) != null && 2 == defaultAdapter.getProfileConnectionState(1);
        }

        public static BluetoothAPI create(BluetoothSCO.Listener listener) throws BluetoothUnavailableException {
            if (!hasBluetoothPermission()) {
                throw new BluetoothUnavailableException();
            }
            return new BluetoothSCO(listener);
        }

        public static boolean hasBluetoothPermission() {
            return AndroidUtil.checkPermission(Build.VERSION.SDK_INT < 31 ? "android.permission.BLUETOOTH" : "android.permission.BLUETOOTH_CONNECT");
        }
    }
}
