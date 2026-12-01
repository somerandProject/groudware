package cz.acrobits.softphone.chime.utils;

import android.os.Build;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoFacade;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDevice;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.comparisons.ComparisonsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0002\b\b\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005¢\u0006\u0002\u0010\bJ\u0006\u0010\u000f\u001a\u00020\u0010J\u000e\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\n0\u0012H\u0002J\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0012J\u0006\u0010\u0014\u001a\u00020\u0006J\u0006\u0010\u0015\u001a\u00020\u0007J\u000e\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0017\u001a\u00020\nJ\u0006\u0010\u0018\u001a\u00020\u0007J\u0018\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0019\u001a\u00020\n2\b\b\u0002\u0010\u001a\u001a\u00020\u001bR\u0013\u0010\t\u001a\u0004\u0018\u00010\n8F¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;", "", "audioVideo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "callback", "Lkotlin/Function1;", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lkotlin/jvm/functions/Function1;)V", "activeAudioDevice", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "getActiveAudioDevice", "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "currentActiveAudioDevice", "userSelectedDevice", "getActiveAudioRouteIndex", "", "getAudioDevices", "", "getAudioRoutes", "getInactiveAudioRoute", "reconfigureActiveAudioDevice", "setActiveAudioDevice", "mediaDevice", "switchAudio", "audioDevice", "changedByUser", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AudioDeviceManager {
    private final AudioVideoFacade audioVideo;
    private final Function1<MediaDeviceType, Unit> callback;
    private MediaDevice currentActiveAudioDevice;
    private MediaDevice userSelectedDevice;

    /* JADX WARN: Multi-variable type inference failed */
    public AudioDeviceManager(AudioVideoFacade audioVideo, Function1<? super MediaDeviceType, Unit> callback) {
        Intrinsics.checkNotNullParameter(audioVideo, "audioVideo");
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.audioVideo = audioVideo;
        this.callback = callback;
    }

    public final MediaDevice getActiveAudioDevice() {
        MediaDevice activeAudioDevice;
        return (Build.VERSION.SDK_INT < 24 || (activeAudioDevice = this.audioVideo.getActiveAudioDevice()) == null) ? this.currentActiveAudioDevice : activeAudioDevice;
    }

    public final void setActiveAudioDevice(MediaDevice mediaDevice) {
        Intrinsics.checkNotNullParameter(mediaDevice, "mediaDevice");
        this.currentActiveAudioDevice = mediaDevice;
    }

    public final void reconfigureActiveAudioDevice() {
        List<MediaDevice> audioDevices = getAudioDevices();
        ArrayList arrayList = new ArrayList();
        Iterator<T> it = audioDevices.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            MediaDeviceType type = ((MediaDevice) next).getType();
            MediaDevice mediaDevice = this.userSelectedDevice;
            if (type == (mediaDevice != null ? mediaDevice.getType() : null)) {
                arrayList.add(next);
            }
        }
        ArrayList arrayList2 = arrayList;
        if ((!arrayList2.isEmpty()) && Intrinsics.areEqual(arrayList2.get(0), getActiveAudioDevice())) {
            this.callback.invoke(audioDevices.get(0).getType());
            return;
        }
        this.userSelectedDevice = null;
        if (!(!audioDevices.isEmpty()) || Intrinsics.areEqual(audioDevices.get(0), getActiveAudioDevice())) {
            return;
        }
        this.callback.invoke(audioDevices.get(0).getType());
        switchAudio$default(this, audioDevices.get(0), false, 2, null);
    }

    public final void switchAudio() {
        List<MediaDevice> audioDevices = getAudioDevices();
        ArrayList arrayList = new ArrayList();
        for (Object obj : audioDevices) {
            if (true ^ Intrinsics.areEqual((MediaDevice) obj, getActiveAudioDevice())) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = arrayList;
        if (!(!arrayList2.isEmpty()) || Intrinsics.areEqual(arrayList2.get(0), getActiveAudioDevice())) {
            return;
        }
        switchAudio((MediaDevice) arrayList2.get(0), true);
    }

    public static void switchAudio$default(AudioDeviceManager audioDeviceManager, MediaDevice mediaDevice, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        audioDeviceManager.switchAudio(mediaDevice, z);
    }

    public final void switchAudio(MediaDevice audioDevice, boolean changedByUser) {
        Intrinsics.checkNotNullParameter(audioDevice, "audioDevice");
        if (changedByUser) {
            this.userSelectedDevice = audioDevice;
        }
        this.audioVideo.chooseAudioDevice(audioDevice);
        setActiveAudioDevice(audioDevice);
        this.callback.invoke(audioDevice.getType());
    }

    public final MediaDeviceType getInactiveAudioRoute() {
        List<MediaDevice> audioDevices = getAudioDevices();
        ArrayList arrayList = new ArrayList();
        for (Object obj : audioDevices) {
            if (true ^ Intrinsics.areEqual((MediaDevice) obj, getActiveAudioDevice())) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = arrayList;
        if ((!arrayList2.isEmpty()) && arrayList2.size() == 1) {
            return ((MediaDevice) arrayList2.get(0)).getType();
        }
        return MediaDeviceType.OTHER;
    }

    public final List<MediaDeviceType> getAudioRoutes() {
        ArrayList arrayList = new ArrayList();
        Iterator<T> it = getAudioDevices().iterator();
        while (it.hasNext()) {
            arrayList.add(((MediaDevice) it.next()).getType());
        }
        return arrayList;
    }

    public final int getActiveAudioRouteIndex() {
        return CollectionsKt.indexOf((List<? extends MediaDevice>) getAudioDevices(), getActiveAudioDevice());
    }

    private final List<MediaDevice> getAudioDevices() {
        List<MediaDevice> listAudioDevices = this.audioVideo.listAudioDevices();
        ArrayList arrayList = new ArrayList();
        for (Object obj : listAudioDevices) {
            if (((MediaDevice) obj).getType() != MediaDeviceType.OTHER) {
                arrayList.add(obj);
            }
        }
        return CollectionsKt.sortedWith(arrayList, new Comparator() {
            /* JADX WARN: Multi-variable type inference failed */
            @Override
            public final int compare(T t, T t2) {
                return ComparisonsKt.compareValues(Integer.valueOf(((MediaDevice) t).getOrder()), Integer.valueOf(((MediaDevice) t2).getOrder()));
            }
        });
    }
}
