package com.amazonaws.services.chime.sdk.meetings.device;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.media.AudioDeviceCallback;
import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import android.media.AudioRecordingConfiguration;
import android.os.Build;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEventName;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.AudioClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.AudioClientState;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import com.amazonaws.services.chime.sdk.meetings.internal.video.VideoClientController;
import j$.util.Collection;
import j$.util.function.Predicate;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.SetsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000n\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B9\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\u000b\u0012\b\b\u0002\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\u0010\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014H\u0016J\u0010\u0010\u001a\u001a\u00020\u00182\u0006\u0010\u001b\u001a\u00020\u001cH\u0016J\n\u0010\u001d\u001a\u0004\u0018\u00010\u001cH\u0017J\n\u0010\u001e\u001a\u0004\u0018\u00010\u001cH\u0016J\u0010\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\rH\u0002J\u000e\u0010\"\u001a\b\u0012\u0004\u0012\u00020\u001c0#H\u0016J\b\u0010$\u001a\u00020\u0018H\u0007J\u0010\u0010%\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014H\u0016J\u0010\u0010&\u001a\u00020\u00182\u0006\u0010!\u001a\u00020'H\u0002J\b\u0010(\u001a\u00020\u0018H\u0016R\u000e\u0010\u000f\u001a\u00020\rX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00140\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;", "context", "Landroid/content/Context;", "audioClientController", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;", "videoClientController", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;", "eventAnalyticsController", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "audioManager", "Landroid/media/AudioManager;", "buildVersion", "", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;I)V", "AUDIO_MANAGER_API_LEVEL", "audioDeviceCallback", "Landroid/media/AudioDeviceCallback;", "deviceChangeObservers", "", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;", "receiver", "Landroid/content/BroadcastReceiver;", "addDeviceChangeObserver", "", "observer", "chooseAudioDevice", "mediaDevice", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "getActiveAudioDevice", "getActiveCamera", "getReadableType", "", "type", "listAudioDevices", "", "notifyAudioDeviceChange", "removeDeviceChangeObserver", "setupAudioDevice", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "switchCamera", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultDeviceController implements DeviceController {
    private final int AUDIO_MANAGER_API_LEVEL;
    private final AudioClientController audioClientController;
    private AudioDeviceCallback audioDeviceCallback;
    private final AudioManager audioManager;
    private final int buildVersion;
    private final Context context;
    private final Set<DeviceChangeObserver> deviceChangeObservers;
    private final EventAnalyticsController eventAnalyticsController;
    private BroadcastReceiver receiver;
    private final VideoClientController videoClientController;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[MediaDeviceType.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[MediaDeviceType.AUDIO_BUILTIN_SPEAKER.ordinal()] = 1;
            iArr[MediaDeviceType.AUDIO_BLUETOOTH.ordinal()] = 2;
            iArr[MediaDeviceType.AUDIO_WIRED_HEADSET.ordinal()] = 3;
            iArr[MediaDeviceType.AUDIO_USB_HEADSET.ordinal()] = 4;
            int[] iArr2 = new int[MediaDeviceType.values().length];
            $EnumSwitchMapping$1 = iArr2;
            iArr2[MediaDeviceType.AUDIO_BUILTIN_SPEAKER.ordinal()] = 1;
            iArr2[MediaDeviceType.AUDIO_BLUETOOTH.ordinal()] = 2;
        }
    }

    public DefaultDeviceController(Context context, AudioClientController audioClientController, VideoClientController videoClientController, EventAnalyticsController eventAnalyticsController, AudioManager audioManager, int i) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(audioClientController, "audioClientController");
        Intrinsics.checkParameterIsNotNull(videoClientController, "videoClientController");
        Intrinsics.checkParameterIsNotNull(eventAnalyticsController, "eventAnalyticsController");
        Intrinsics.checkParameterIsNotNull(audioManager, "audioManager");
        this.context = context;
        this.audioClientController = audioClientController;
        this.videoClientController = videoClientController;
        this.eventAnalyticsController = eventAnalyticsController;
        this.audioManager = audioManager;
        this.buildVersion = i;
        this.deviceChangeObservers = new LinkedHashSet();
        this.AUDIO_MANAGER_API_LEVEL = 23;
        if (i >= 23) {
            AudioDeviceCallback audioDeviceCallback = new AudioDeviceCallback() {
                @Override
                public void onAudioDevicesAdded(AudioDeviceInfo[] addedDevices) {
                    DefaultDeviceController.this.notifyAudioDeviceChange();
                }

                @Override
                public void onAudioDevicesRemoved(AudioDeviceInfo[] removedDevices) {
                    DefaultDeviceController.this.notifyAudioDeviceChange();
                }
            };
            this.audioDeviceCallback = audioDeviceCallback;
            audioManager.registerAudioDeviceCallback(audioDeviceCallback, null);
        } else {
            BroadcastReceiver broadcastReceiver = new BroadcastReceiver() {
                @Override
                public void onReceive(Context context2, Intent intent) {
                    if (Intrinsics.areEqual(intent != null ? intent.getAction() : null, "android.bluetooth.device.action.ACL_CONNECTED")) {
                        Thread.sleep(1000L);
                    }
                    DefaultDeviceController.this.notifyAudioDeviceChange();
                }
            };
            this.receiver = broadcastReceiver;
            context.registerReceiver(broadcastReceiver, new IntentFilter("android.intent.action.HEADSET_PLUG"));
            context.registerReceiver(this.receiver, new IntentFilter("android.bluetooth.device.action.ACL_CONNECTED"));
            context.registerReceiver(this.receiver, new IntentFilter("android.bluetooth.device.action.ACL_DISCONNECTED"));
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultDeviceController(Context context, AudioClientController audioClientController, VideoClientController videoClientController, EventAnalyticsController eventAnalyticsController, AudioManager audioManager, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, audioClientController, videoClientController, eventAnalyticsController, audioManager, (i2 & 32) != 0 ? Build.VERSION.SDK_INT : i);
        if ((i2 & 16) != 0) {
            Object systemService = context.getSystemService("audio");
            if (systemService == null) {
                throw new TypeCastException("null cannot be cast to non-null type android.media.AudioManager");
            }
            audioManager = (AudioManager) systemService;
        }
    }

    @Override
    public List<MediaDevice> listAudioDevices() {
        if (this.buildVersion >= this.AUDIO_MANAGER_API_LEVEL) {
            Set of = SetsKt.setOf((Object[]) new Integer[]{1, 18});
            ArrayList arrayList = new ArrayList();
            int i = 0;
            boolean z = false;
            boolean z2 = false;
            for (AudioDeviceInfo device : this.audioManager.getDevices(2)) {
                Intrinsics.checkExpressionValueIsNotNull(device, "device");
                if (device.getType() == 3 || device.getType() == 4 || device.getType() == 22) {
                    i++;
                    z = true;
                }
                if (of.contains(Integer.valueOf(device.getType()))) {
                    if (!z2) {
                        z2 = true;
                    }
                }
                if (device.getType() != 8) {
                    arrayList.add(new MediaDevice(device.getProductName() + " (" + getReadableType(device.getType()) + ')', MediaDeviceType.INSTANCE.fromAudioDeviceInfo(device.getType()), null, 4, null));
                }
            }
            if (i > 1) {
                Collection.EL.removeIf(arrayList, new Predicate<MediaDevice>() {
                    @Override
                    public Predicate<MediaDevice> and(Predicate<? super MediaDevice> predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate<MediaDevice> negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate<MediaDevice> or(Predicate<? super MediaDevice> predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(MediaDevice it) {
                        Intrinsics.checkParameterIsNotNull(it, "it");
                        return it.getType() == MediaDeviceType.AUDIO_USB_HEADSET;
                    }
                });
            }
            if (!z) {
                return arrayList;
            }
            ArrayList arrayList2 = new ArrayList();
            for (Object obj : arrayList) {
                if (((MediaDevice) obj).getType() != MediaDeviceType.AUDIO_HANDSET) {
                    arrayList2.add(obj);
                }
            }
            return arrayList2;
        }
        ArrayList arrayList3 = new ArrayList();
        arrayList3.add(new MediaDevice(getReadableType(2), MediaDeviceType.AUDIO_BUILTIN_SPEAKER, null, 4, null));
        if (this.audioManager.isWiredHeadsetOn()) {
            arrayList3.add(new MediaDevice(getReadableType(3), MediaDeviceType.AUDIO_WIRED_HEADSET, null, 4, null));
        } else {
            arrayList3.add(new MediaDevice(getReadableType(1), MediaDeviceType.AUDIO_HANDSET, null, 4, null));
        }
        if (this.audioManager.isBluetoothScoOn()) {
            arrayList3.add(new MediaDevice(getReadableType(7), MediaDeviceType.AUDIO_BLUETOOTH, null, 4, null));
        }
        return arrayList3;
    }

    @Override
    public void chooseAudioDevice(MediaDevice mediaDevice) {
        Intrinsics.checkParameterIsNotNull(mediaDevice, "mediaDevice");
        if (DefaultAudioClientController.INSTANCE.getAudioClientState() != AudioClientState.STARTED) {
            return;
        }
        setupAudioDevice(mediaDevice.getType());
        int i = WhenMappings.$EnumSwitchMapping$0[mediaDevice.getType().ordinal()];
        int i2 = 3;
        if (i == 1) {
            i2 = 2;
        } else if (i != 2) {
            i2 = (i == 3 || i == 4) ? 1 : 0;
        }
        if (this.audioClientController.setRoute(i2)) {
            this.eventAnalyticsController.pushHistory(MeetingHistoryEventName.audioInputSelected);
        }
    }

    @Override
    public MediaDevice getActiveAudioDevice() {
        Object obj;
        MediaDeviceType fromAudioDeviceInfo;
        Object obj2 = null;
        if (this.buildVersion < 24) {
            return null;
        }
        Intrinsics.checkExpressionValueIsNotNull(this.audioManager.getActiveRecordingConfigurations(), "audioManager.activeRecordingConfigurations");
        if (!(!r0.isEmpty())) {
            return null;
        }
        List<AudioRecordingConfiguration> activeRecordingConfigurations = this.audioManager.getActiveRecordingConfigurations();
        Intrinsics.checkExpressionValueIsNotNull(activeRecordingConfigurations, "audioManager.activeRecordingConfigurations");
        Iterator<T> it = activeRecordingConfigurations.iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            }
            obj = it.next();
            AudioRecordingConfiguration config = (AudioRecordingConfiguration) obj;
            Intrinsics.checkExpressionValueIsNotNull(config, "config");
            if (config.getAudioDevice() != null) {
                break;
            }
        }
        AudioRecordingConfiguration audioRecordingConfiguration = (AudioRecordingConfiguration) obj;
        AudioDeviceInfo audioDevice = audioRecordingConfiguration != null ? audioRecordingConfiguration.getAudioDevice() : null;
        if (audioDevice != null) {
            int type = audioDevice.getType();
            MediaDeviceType fromAudioDeviceInfo2 = MediaDeviceType.INSTANCE.fromAudioDeviceInfo(type);
            if (type == 15) {
                if (this.audioManager.isSpeakerphoneOn()) {
                    fromAudioDeviceInfo = MediaDeviceType.INSTANCE.fromAudioDeviceInfo(2);
                } else {
                    fromAudioDeviceInfo = MediaDeviceType.INSTANCE.fromAudioDeviceInfo(1);
                }
                fromAudioDeviceInfo2 = fromAudioDeviceInfo;
            }
            Iterator<T> it2 = listAudioDevices().iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                Object next = it2.next();
                if (((MediaDevice) next).getType() == fromAudioDeviceInfo2) {
                    obj2 = next;
                    break;
                }
            }
            return (MediaDevice) obj2;
        }
        if (!this.audioManager.isSpeakerphoneOn()) {
            return null;
        }
        Iterator<T> it3 = listAudioDevices().iterator();
        while (true) {
            if (!it3.hasNext()) {
                break;
            }
            Object next2 = it3.next();
            if (((MediaDevice) next2).getType() == MediaDeviceType.AUDIO_BUILTIN_SPEAKER) {
                obj2 = next2;
                break;
            }
        }
        return (MediaDevice) obj2;
    }

    private final void setupAudioDevice(MediaDeviceType type) {
        int i = WhenMappings.$EnumSwitchMapping$1[type.ordinal()];
        if (i == 1) {
            AudioManager audioManager = this.audioManager;
            audioManager.stopBluetoothSco();
            audioManager.setMode(3);
            audioManager.setBluetoothScoOn(false);
            audioManager.setSpeakerphoneOn(true);
            return;
        }
        if (i == 2) {
            AudioManager audioManager2 = this.audioManager;
            audioManager2.setMode(3);
            audioManager2.setSpeakerphoneOn(false);
            audioManager2.startBluetoothSco();
            audioManager2.setBluetoothScoOn(true);
            return;
        }
        AudioManager audioManager3 = this.audioManager;
        audioManager3.stopBluetoothSco();
        audioManager3.setBluetoothScoOn(false);
        audioManager3.setMode(3);
        audioManager3.setSpeakerphoneOn(false);
    }

    private final String getReadableType(int type) {
        if (type != 1) {
            if (type == 2) {
                return "Speaker";
            }
            if (type == 3) {
                return "Wired Headset";
            }
            if (type == 4) {
                return "Wired Headphone";
            }
            if (type == 7 || type == 8) {
                return "Bluetooth";
            }
            if (type != 18) {
                if (type == 22) {
                    return "USB Headset";
                }
                return "Unknown (AudioDeviceInfo: " + type + ')';
            }
        }
        return "Handset";
    }

    @Override
    public MediaDevice getActiveCamera() {
        return this.videoClientController.getActiveCamera();
    }

    @Override
    public void switchCamera() {
        this.videoClientController.switchCamera();
    }

    @Override
    public void addDeviceChangeObserver(DeviceChangeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.deviceChangeObservers.add(observer);
    }

    @Override
    public void removeDeviceChangeObserver(DeviceChangeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.deviceChangeObservers.remove(observer);
    }

    public final void notifyAudioDeviceChange() {
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.deviceChangeObservers, new Function1<DeviceChangeObserver, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(DeviceChangeObserver deviceChangeObserver) {
                invoke2(deviceChangeObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(DeviceChangeObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onAudioDeviceChanged(DefaultDeviceController.this.listAudioDevices());
            }
        });
    }
}
