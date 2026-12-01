package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.data.AudioRoute;
import cz.acrobits.libsoftphone.internal.OEMUtil;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApiBase;
import j$.util.Collection;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Collectors;
import java.util.Collections;
import java.util.List;

public class AudioRouteManagerApi31Impl extends AudioRouteManagerWithDeviceCallback {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioRouteManagerApi31Impl.class);
    private final BluetoothWatchDetectorAPI31 mBluetoothWatchDetector;
    private final AudioManager.OnCommunicationDeviceChangedListener mListener;

    public void m621x91c58a7e(AudioDeviceInfo audioDeviceInfo) {
        if (audioDeviceInfo == null) {
            log().info("Communication device setting has been reset.");
        } else {
            log().info("Communication device changed to type %s, name %s", AudioUtil.formatDeviceInfoType(audioDeviceInfo.getType()), AudioUtil.formatAudioDeviceProductName(audioDeviceInfo));
        }
        notifyAudioRouteChanged();
    }

    public AudioRouteManagerApi31Impl(AudioManager audioManager, AudioRouteManagerApiBase.ApiListener apiListener) {
        super(audioManager, apiListener);
        this.mListener = new AudioManager.OnCommunicationDeviceChangedListener() {
            @Override
            public final void onCommunicationDeviceChanged(AudioDeviceInfo audioDeviceInfo) {
                AudioRouteManagerApi31Impl.this.m621x91c58a7e(audioDeviceInfo);
            }
        };
        this.mBluetoothWatchDetector = new BluetoothWatchDetectorAPI31(audioManager);
    }

    @Override
    public AudioRoute getRoute() {
        AudioDeviceInfo communicationDevice = getAudioManager().getCommunicationDevice();
        if (communicationDevice == null) {
            log().info("No communication device is currently set.");
            return AudioRoute.Unselected;
        }
        log().info("Current audio route is: %s, type %s", AudioUtil.formatAudioDeviceProductName(communicationDevice), AudioUtil.formatDeviceInfoType(communicationDevice.getType()));
        return AudioRoute.fromAudioDeviceInfo(communicationDevice);
    }

    private boolean trySetCommunicationDevice(final int i) {
        final AudioDeviceInfo audioDeviceInfo;
        final List list = (List) Collection.EL.stream(getAudioManager().getAvailableCommunicationDevices()).filter(new Predicate() {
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
                return AudioRouteManagerApi31Impl.lambda$trySetCommunicationDevice$1(i, (AudioDeviceInfo) obj);
            }
        }).collect(Collectors.toList());
        if (list.isEmpty()) {
            log().info("Could not set audio route type %s, no such route available", AudioUtil.formatDeviceInfoType(i));
            return false;
        }
        if (i == 7 && list.size() > 1) {
            audioDeviceInfo = (AudioDeviceInfo) Collection.EL.stream(list).filter(new Predicate() {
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
                    return AudioRouteManagerApi31Impl.this.m622x1b710217((AudioDeviceInfo) obj);
                }
            }).findFirst().orElseGet(new Supplier() {
                @Override
                public final Object get() {
                    return AudioRouteManagerApi31Impl.lambda$trySetCommunicationDevice$3(list);
                }
            });
        } else {
            audioDeviceInfo = (AudioDeviceInfo) list.get(0);
        }
        if (getAudioManager().setCommunicationDevice(audioDeviceInfo)) {
            if (OEMUtil.probablyNeedsDelayedAudioRouteRegistration() && audioDeviceInfo.getType() == 7) {
                AndroidUtil.handler.postDelayed(new Runnable() {
                    @Override
                    public final void run() {
                        AudioRouteManagerApi31Impl.this.m623x20066bd5(audioDeviceInfo, i);
                    }
                }, 200L);
            }
            log().info("Setting audio route to type %s, name %s", AudioUtil.formatDeviceInfoType(i), AudioUtil.formatAudioDeviceProductName(audioDeviceInfo));
            return true;
        }
        log().info("Could not set audio route type %s", AudioUtil.formatDeviceInfoType(i));
        return false;
    }

    static boolean lambda$trySetCommunicationDevice$1(int i, AudioDeviceInfo audioDeviceInfo) {
        return audioDeviceInfo.getType() == i;
    }

    public boolean m622x1b710217(AudioDeviceInfo audioDeviceInfo) {
        return !this.mBluetoothWatchDetector.isBluetoothWatch(audioDeviceInfo);
    }

    static AudioDeviceInfo lambda$trySetCommunicationDevice$3(List list) {
        return (AudioDeviceInfo) list.get(0);
    }

    public void m623x20066bd5(AudioDeviceInfo audioDeviceInfo, int i) {
        log().info("Setting audio route again to type %s, name %s, result %b", AudioUtil.formatDeviceInfoType(i), AudioUtil.formatAudioDeviceProductName(audioDeviceInfo), Boolean.valueOf(getAudioManager().setCommunicationDevice(audioDeviceInfo)));
    }

    @Override
    public void setRoute(AudioRoute audioRoute, boolean z) {
        if (audioRoute == AudioRoute.Unselected) {
            LOG.info("Unselecting audio route");
            getAudioManager().clearCommunicationDevice();
            return;
        }
        if (getRoute() == audioRoute) {
            return;
        }
        List<Integer> emptyList = Collections.emptyList();
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[audioRoute.ordinal()];
        int i2 = 3;
        if (i == 1) {
            emptyList = AudioRouteManagerApi31Impl$$ExternalSyntheticBackport2.m(new Object[]{4, 22});
        } else if (i != 2) {
            i2 = i != 3 ? i != 4 ? 1 : 8 : 7;
        } else {
            emptyList = AudioRouteManagerApi31Impl$$ExternalSyntheticBackport2.m(new Object[]{24});
            i2 = 2;
        }
        log().info("Trying to set audio route %s, selected type %s.", audioRoute.name(), AudioUtil.formatDeviceInfoType(i2));
        if (trySetCommunicationDevice(i2)) {
            return;
        }
        for (Integer num : emptyList) {
            log().info("...Trying to connect to backup device type %s", AudioUtil.formatDeviceInfoType(num.intValue()));
            if (trySetCommunicationDevice(num.intValue())) {
                return;
            }
        }
        log().info("Setting audio route %s failed, resetting routing configuration", audioRoute.name());
        getAudioManager().clearCommunicationDevice();
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute;

        static {
            int[] iArr = new int[AudioRoute.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute = iArr;
            try {
                iArr[AudioRoute.Headset.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.Speaker.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.BluetoothSCO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.BluetoothA2DP.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute[AudioRoute.Receiver.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Override
    public BluetoothWatchDetector getBluetoothWatchDetector() {
        return this.mBluetoothWatchDetector;
    }

    @Override
    public void deinitialize() {
        super.deinitialize();
        LOG.info("Unselecting audio route");
        getAudioManager().clearCommunicationDevice();
    }

    @Override
    public void initialize() {
        super.initialize();
    }

    @Override
    public boolean unregisterListeners() {
        if (!super.unregisterListeners()) {
            return false;
        }
        LOG.info("Unregistering audio route listener");
        getAudioManager().removeOnCommunicationDeviceChangedListener(this.mListener);
        return true;
    }

    @Override
    public boolean registerListeners() {
        if (!super.registerListeners()) {
            return false;
        }
        LOG.info("Registering audio route listener");
        getAudioManager().addOnCommunicationDeviceChangedListener(AndroidUtil.getContext().getMainExecutor(), this.mListener);
        return true;
    }

    @Override
    protected Log log() {
        return LOG;
    }
}
