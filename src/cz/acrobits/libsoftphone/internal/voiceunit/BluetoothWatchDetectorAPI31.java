package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import cz.acrobits.ali.Log;
import j$.util.Collection;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.List;
import java.util.Locale;

public class BluetoothWatchDetectorAPI31 implements BluetoothWatchDetector {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(BluetoothWatchDetectorAPI31.class);
    private final AudioManager mAudioManager;

    public BluetoothWatchDetectorAPI31(AudioManager audioManager) {
        this.mAudioManager = audioManager;
    }

    @Override
    public boolean hasOnlyBluetoothWatch() {
        List list = (List) Collection.EL.stream(this.mAudioManager.getAvailableCommunicationDevices()).filter(new Predicate() {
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
                return BluetoothWatchDetectorAPI31.lambda$hasOnlyBluetoothWatch$0((AudioDeviceInfo) obj);
            }
        }).collect(Collectors.toList());
        long size = list.size();
        if (size == 0) {
            return false;
        }
        boolean z = Collection.EL.stream(list).filter(new Predicate() {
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
                return BluetoothWatchDetectorAPI31.this.isBluetoothWatch((AudioDeviceInfo) obj);
            }
        }).count() == size;
        LOG.info("Device has only Bluetooth watch status: %b", Boolean.valueOf(z));
        return z;
    }

    static boolean lambda$hasOnlyBluetoothWatch$0(AudioDeviceInfo audioDeviceInfo) {
        return audioDeviceInfo.getType() == 7;
    }

    public boolean isBluetoothWatch(AudioDeviceInfo audioDeviceInfo) {
        return audioDeviceInfo.getProductName().toString().toLowerCase(Locale.ROOT).contains("watch");
    }
}
