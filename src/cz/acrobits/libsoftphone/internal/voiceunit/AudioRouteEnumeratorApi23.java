package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import cz.acrobits.libsoftphone.data.AudioRoute;
import java.util.HashSet;

public interface AudioRouteEnumeratorApi23 extends AudioRouteEnumerator {
    @Override
    HashSet<AudioRoute> getAvailableRouteSet(AudioManager audioManager);

    public final class CC {
        public static HashSet $default$getAvailableRouteSet(AudioRouteEnumeratorApi23 _this, AudioManager audioManager) {
            AudioDeviceInfo[] devices = audioManager.getDevices(3);
            HashSet hashSet = new HashSet();
            for (AudioDeviceInfo audioDeviceInfo : devices) {
                int type = audioDeviceInfo.getType();
                if (type == 1) {
                    hashSet.add(AudioRoute.Receiver);
                } else {
                    if (type != 2) {
                        if (type != 3 && type != 4) {
                            if (type != 7) {
                                switch (type) {
                                }
                            }
                            hashSet.add(AudioRoute.BluetoothSCO);
                        }
                        hashSet.add(AudioRoute.Headset);
                    }
                    hashSet.add(AudioRoute.Speaker);
                }
            }
            return hashSet;
        }
    }
}
