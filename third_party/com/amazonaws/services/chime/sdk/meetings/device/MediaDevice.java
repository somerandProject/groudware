package com.amazonaws.services.chime.sdk.meetings.device;

import android.graphics.SurfaceTexture;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.params.StreamConfigurationMap;
import android.util.Size;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.VideoCaptureFormat;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0005\b\u0086\b\u0018\u0000 \u001a2\u00020\u0001:\u0001\u001aB!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0007J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0005HÆ\u0003J\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0003HÆ\u0003J)\u0010\u0014\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0018\u001a\u00020\fHÖ\u0001J\b\u0010\u0019\u001a\u00020\u0003H\u0016R\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u001b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "", "label", "", "type", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "id", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)V", "getId", "()Ljava/lang/String;", "getLabel", "order", "", "getOrder", "()I", "getType", "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "toString", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MediaDevice {
    private final String id;
    private final String label;
    private final int order;
    private final MediaDeviceType type;

    public static final Companion INSTANCE = new Companion(null);
    private static final double NANO_SECONDS_PER_SECOND = NANO_SECONDS_PER_SECOND;
    private static final double NANO_SECONDS_PER_SECOND = NANO_SECONDS_PER_SECOND;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaDeviceType.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[MediaDeviceType.AUDIO_BLUETOOTH.ordinal()] = 1;
            iArr[MediaDeviceType.AUDIO_WIRED_HEADSET.ordinal()] = 2;
            iArr[MediaDeviceType.AUDIO_USB_HEADSET.ordinal()] = 3;
            iArr[MediaDeviceType.AUDIO_BUILTIN_SPEAKER.ordinal()] = 4;
            iArr[MediaDeviceType.AUDIO_HANDSET.ordinal()] = 5;
            iArr[MediaDeviceType.VIDEO_FRONT_CAMERA.ordinal()] = 6;
            iArr[MediaDeviceType.VIDEO_BACK_CAMERA.ordinal()] = 7;
            iArr[MediaDeviceType.VIDEO_EXTERNAL_CAMERA.ordinal()] = 8;
        }
    }

    public static MediaDevice copy$default(MediaDevice mediaDevice, String str, MediaDeviceType mediaDeviceType, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str = mediaDevice.label;
        }
        if ((i & 2) != 0) {
            mediaDeviceType = mediaDevice.type;
        }
        if ((i & 4) != 0) {
            str2 = mediaDevice.id;
        }
        return mediaDevice.copy(str, mediaDeviceType, str2);
    }

    public final String getLabel() {
        return this.label;
    }

    public final MediaDeviceType getType() {
        return this.type;
    }

    public final String getId() {
        return this.id;
    }

    public final MediaDevice copy(String label, MediaDeviceType type, String id) {
        Intrinsics.checkParameterIsNotNull(label, "label");
        Intrinsics.checkParameterIsNotNull(type, "type");
        return new MediaDevice(label, type, id);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MediaDevice)) {
            return false;
        }
        MediaDevice mediaDevice = (MediaDevice) other;
        return Intrinsics.areEqual(this.label, mediaDevice.label) && Intrinsics.areEqual(this.type, mediaDevice.type) && Intrinsics.areEqual(this.id, mediaDevice.id);
    }

    public int hashCode() {
        String str = this.label;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        MediaDeviceType mediaDeviceType = this.type;
        int hashCode2 = (hashCode + (mediaDeviceType != null ? mediaDeviceType.hashCode() : 0)) * 31;
        String str2 = this.id;
        return hashCode2 + (str2 != null ? str2.hashCode() : 0);
    }

    public MediaDevice(String label, MediaDeviceType type, String str) {
        Intrinsics.checkParameterIsNotNull(label, "label");
        Intrinsics.checkParameterIsNotNull(type, "type");
        this.label = label;
        this.type = type;
        this.id = str;
        int i = WhenMappings.$EnumSwitchMapping$0[type.ordinal()];
        int i2 = 1;
        switch (i) {
            case 1:
                i2 = 0;
                break;
            case 2:
            case 3:
                break;
            case 4:
                i2 = 2;
                break;
            case 5:
                i2 = 3;
                break;
            case 6:
                i2 = 4;
                break;
            case 7:
                i2 = 5;
                break;
            case 8:
                i2 = 6;
                break;
            default:
                i2 = 99;
                break;
        }
        this.order = i2;
    }

    public final String getLabel() {
        return this.label;
    }

    public final MediaDeviceType getType() {
        return this.type;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public MediaDevice(String str, MediaDeviceType mediaDeviceType, String str2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, mediaDeviceType, str2);
        if ((i & 4) != 0) {
            str2 = null;
        }
    }

    public final String getId() {
        return this.id;
    }

    public final int getOrder() {
        return this.order;
    }

    public String toString() {
        return this.label;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0006\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bJ\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000b0\u00062\u0006\u0010\b\u001a\u00020\tR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;", "", "()V", "NANO_SECONDS_PER_SECOND", "", "listSupportedVideoCaptureFormats", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;", "cameraManager", "Landroid/hardware/camera2/CameraManager;", "mediaDevice", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;", "listVideoDevices", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final List<MediaDevice> listVideoDevices(CameraManager cameraManager) {
            MediaDevice mediaDevice;
            Intrinsics.checkParameterIsNotNull(cameraManager, "cameraManager");
            String[] cameraIdList = cameraManager.getCameraIdList();
            Intrinsics.checkExpressionValueIsNotNull(cameraIdList, "cameraManager.cameraIdList");
            ArrayList arrayList = new ArrayList(cameraIdList.length);
            for (String str : cameraIdList) {
                CameraCharacteristics cameraCharacteristics = cameraManager.getCameraCharacteristics(str);
                Intrinsics.checkExpressionValueIsNotNull(cameraCharacteristics, "cameraManager.getCameraCharacteristics(id)");
                Integer it = (Integer) cameraCharacteristics.get(CameraCharacteristics.LENS_FACING);
                if (it != null) {
                    MediaDeviceType.Companion companion = MediaDeviceType.INSTANCE;
                    Intrinsics.checkExpressionValueIsNotNull(it, "it");
                    MediaDeviceType fromCameraMetadata = companion.fromCameraMetadata(it.intValue());
                    mediaDevice = new MediaDevice(str + " (" + fromCameraMetadata + ')', fromCameraMetadata, str);
                } else {
                    mediaDevice = new MediaDevice(str + " (" + MediaDeviceType.INSTANCE + ".OTHER)", MediaDeviceType.OTHER, str);
                }
                arrayList.add(mediaDevice);
            }
            return arrayList;
        }

        public final List<VideoCaptureFormat> listSupportedVideoCaptureFormats(CameraManager cameraManager, MediaDevice mediaDevice) {
            Intrinsics.checkParameterIsNotNull(cameraManager, "cameraManager");
            Intrinsics.checkParameterIsNotNull(mediaDevice, "mediaDevice");
            String id = mediaDevice.getId();
            if (id == null) {
                return CollectionsKt.emptyList();
            }
            CameraCharacteristics cameraCharacteristics = cameraManager.getCameraCharacteristics(id);
            Intrinsics.checkExpressionValueIsNotNull(cameraCharacteristics, "cameraManager.getCameraC…id ?: return emptyList())");
            StreamConfigurationMap streamConfigurationMap = (StreamConfigurationMap) cameraCharacteristics.get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
            if (streamConfigurationMap != null) {
                Intrinsics.checkExpressionValueIsNotNull(streamConfigurationMap, "characteristics.get(Came…    ?: return emptyList()");
                Size[] outputSizes = streamConfigurationMap.getOutputSizes(SurfaceTexture.class);
                if (outputSizes == null) {
                    return CollectionsKt.emptyList();
                }
                ArrayList arrayList = new ArrayList(outputSizes.length);
                for (Size size : outputSizes) {
                    Intrinsics.checkExpressionValueIsNotNull(size, "size");
                    arrayList.add(new VideoCaptureFormat(size.getWidth(), size.getHeight(), MathKt.roundToInt(MediaDevice.NANO_SECONDS_PER_SECOND / streamConfigurationMap.getOutputMinFrameDuration(SurfaceTexture.class, new Size(size.getWidth(), size.getHeight())))));
                }
                return arrayList;
            }
            return CollectionsKt.emptyList();
        }
    }
}
