package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.data.AudioRoute;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApiBase;
import cz.acrobits.libsoftphone.internal.voiceunit.BluetoothAPI;
import cz.acrobits.libsoftphone.internal.voiceunit.BluetoothSCO;
import j$.util.Collection;
import j$.util.function.Predicate;
import java.util.HashSet;

public class AudioRouteManagerApi21Impl extends AudioRouteManagerApiBase implements BluetoothSCO.Listener, BluetoothAPI.BluetoothEventReceiver {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioRouteManagerApi21Impl.class);
    private final AudioRouteEnumerator mAudioRouteEnumerator;
    private final BluetoothAPIOwner mBluetoothAPIOwner;
    private final BluetoothWatchDetector mBluetoothWatchDetector;

    @Override
    public void deinitialize() {
    }

    @Override
    public void initialize() {
    }

    public HashSet m620x9010b1df(AudioManager audioManager) {
        HashSet hashSet = new HashSet();
        hashSet.add(getReceiverRoute());
        hashSet.add(AudioRoute.Speaker);
        if (canUseBluetoothSCO()) {
            hashSet.add(AudioRoute.BluetoothSCO);
        }
        return hashSet;
    }

    public AudioRouteManagerApi21Impl(AudioManager audioManager, AudioRouteManagerApiBase.ApiListener apiListener) {
        super(audioManager, apiListener);
        BluetoothAPIOwner bluetoothAPIOwner = new BluetoothAPIOwner();
        this.mBluetoothAPIOwner = bluetoothAPIOwner;
        this.mAudioRouteEnumerator = new AudioRouteEnumerator() {
            @Override
            public final HashSet getAvailableRouteSet(AudioManager audioManager2) {
                return AudioRouteManagerApi21Impl.this.m620x9010b1df(audioManager2);
            }
        };
        this.mBluetoothWatchDetector = new BluetoothWatchDetectorBluetoothAPI(bluetoothAPIOwner);
    }

    @Override
    protected AudioRouteEnumerator getAudioRouteEnumerator() {
        return this.mAudioRouteEnumerator;
    }

    private AudioRoute getReceiverRoute() {
        return AudioRoute.Receiver;
    }

    private void trySetBluetooth(boolean z) {
        if (this.mBluetoothAPIOwner.initialize(this, this)) {
            if (z) {
                if (!BluetoothAPI.CC.isBluetoothHeadsetAvailable() || this.mBluetoothAPIOwner.getBluetoothAPI().isBluetoothRouteInterrupted()) {
                    log().warning("Trying to set Bluetooth on, but headset was not connected or route interrupted");
                    return;
                } else {
                    log().info("Setting bluetooth route ON");
                    this.mBluetoothAPIOwner.getBluetoothAPI().startBluetoothRoute();
                    return;
                }
            }
            log().info("Setting bluetooth route OFF");
            this.mBluetoothAPIOwner.getBluetoothAPI().stopBluetoothRoute();
        }
    }

    protected boolean canUseBluetoothSCO() {
        return BluetoothAPI.CC.isBluetoothHeadsetAvailable();
    }

    @Override
    public AudioRoute getRoute() {
        BluetoothAPI bluetoothAPI = this.mBluetoothAPIOwner.getBluetoothAPI();
        if (bluetoothAPI != null && bluetoothAPI.isBluetoothRouteStarted()) {
            return AudioRoute.BluetoothSCO;
        }
        if (getAudioManager().isSpeakerphoneOn()) {
            return AudioRoute.Speaker;
        }
        return Collection.EL.stream(getRouteSetFromEnumerator()).anyMatch(new Predicate() {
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
                return AudioRouteManagerApi21Impl.lambda$getRoute$1((AudioRoute) obj);
            }
        }) ? AudioRoute.Headset : AudioRoute.Receiver;
    }

    static boolean lambda$getRoute$1(AudioRoute audioRoute) {
        return audioRoute == AudioRoute.Headset;
    }

    @Override
    public void setRoute(AudioRoute audioRoute, boolean z) {
        if (getRoute() == audioRoute) {
        }
        switch (AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[audioRoute.ordinal()]) {
            case 1:
            case 2:
            case 3:
                trySetBluetooth(false);
                setSpeakerphone(false);
                AndroidUtil.handler.post(new Runnable() {
                    @Override
                    public final void run() {
                        AudioRouteManagerApi21Impl.this.notifyAudioRouteChanged();
                    }
                });
                break;
            case 4:
                trySetBluetooth(false);
                setSpeakerphone(true);
                AndroidUtil.handler.post(new Runnable() {
                    @Override
                    public final void run() {
                        AudioRouteManagerApi21Impl.this.notifyAudioRouteChanged();
                    }
                });
                break;
            case 5:
            case 6:
                setSpeakerphone(false);
                trySetBluetooth(true);
                AndroidUtil.handler.post(new Runnable() {
                    @Override
                    public final void run() {
                        AudioRouteManagerApi21Impl.this.notifyAudioRouteChanged();
                    }
                });
                break;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute;

        static {
            int[] iArr = new int[AudioRoute.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute = iArr;
            try {
                iArr[AudioRoute.Unselected.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.Receiver.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.Headset.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.Speaker.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.BluetoothSCO.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.BluetoothA2DP.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Override
    public BluetoothWatchDetector getBluetoothWatchDetector() {
        return this.mBluetoothWatchDetector;
    }

    @Override
    public boolean unregisterListeners() {
        this.mBluetoothAPIOwner.destroy();
        return true;
    }

    @Override
    public boolean registerListeners() {
        this.mBluetoothAPIOwner.initialize(this, this);
        return true;
    }

    @Override
    protected Log log() {
        return LOG;
    }

    private void setSpeakerphone(boolean z) {
        Log log = log();
        StringBuilder sb = new StringBuilder();
        sb.append("Setting speakerphone ");
        sb.append(z ? "ON" : "OFF");
        log.info(sb.toString());
        getAudioManager().setSpeakerphoneOn(z);
        if (getAudioManager().isSpeakerphoneOn() != z) {
            log().warning("Speakerphone mode did not change as expected!");
        }
    }

    @Override
    public void onBluetoothConnectionChanged() {
        notifyAudioRouteChanged();
    }

    @Override
    public void onBluetoothHeadsetConnected() {
        log().info("onBluetoothHeadsetConnected - triggering onAvailableRoutesChanged.");
        notifyAvailableRoutesChanged();
    }

    @Override
    public void onBluetoothHeadsetDisconnected() {
        log().info("onBluetoothHeadsetDisconnected - triggering onAvailableRoutesChanged.");
        notifyAvailableRoutesChanged();
    }

    @Override
    public void onAudioRouteStarted() {
        log().info("onAudioRouteStarted - triggering onRouteChanged.");
        notifyAudioRouteChanged();
    }

    @Override
    public void onAudioRouteStopped() {
        log().info("onAudioRouteStopped - triggering onRouteChanged.");
        notifyAudioRouteChanged();
    }
}
