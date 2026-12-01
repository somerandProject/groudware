package com.amazonaws.services.chime.sdk.meetings.device;

import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u000b\b\u0086\u0001\u0018\u0000 \u000e2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000eB\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\r¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "", "(Ljava/lang/String;I)V", "toString", "", "AUDIO_BLUETOOTH", "AUDIO_WIRED_HEADSET", "AUDIO_USB_HEADSET", "AUDIO_BUILTIN_SPEAKER", "AUDIO_HANDSET", "VIDEO_FRONT_CAMERA", "VIDEO_BACK_CAMERA", "VIDEO_EXTERNAL_CAMERA", "OTHER", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum MediaDeviceType {
    AUDIO_BLUETOOTH,
    AUDIO_WIRED_HEADSET,
    AUDIO_USB_HEADSET,
    AUDIO_BUILTIN_SPEAKER,
    AUDIO_HANDSET,
    VIDEO_FRONT_CAMERA,
    VIDEO_BACK_CAMERA,
    VIDEO_EXTERNAL_CAMERA,
    OTHER;


    public static final Companion INSTANCE = new Companion(null);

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
            iArr[MediaDeviceType.OTHER.ordinal()] = 9;
        }
    }

    @Override
    public String toString() {
        switch (WhenMappings.$EnumSwitchMapping$0[ordinal()]) {
            case 1:
                return "Bluetooth";
            case 2:
                return "Wired Headset";
            case 3:
                return "USB Headset";
            case 4:
                return "Builtin Speaker";
            case 5:
                return "Handset";
            case 6:
                return "Front Camera";
            case 7:
                return "Back Camera";
            case 8:
                return "External Camera";
            case 9:
                return "Other";
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006J\u000e\u0010\u0007\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\u0006¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;", "", "()V", "fromAudioDeviceInfo", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "audioDeviceInfo", "", "fromCameraMetadata", "cameraMetadata", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final MediaDeviceType fromAudioDeviceInfo(int audioDeviceInfo) {
            if (audioDeviceInfo != 1) {
                if (audioDeviceInfo == 2) {
                    return MediaDeviceType.AUDIO_BUILTIN_SPEAKER;
                }
                if (audioDeviceInfo == 3 || audioDeviceInfo == 4) {
                    return MediaDeviceType.AUDIO_WIRED_HEADSET;
                }
                if (audioDeviceInfo == 7 || audioDeviceInfo == 8) {
                    return MediaDeviceType.AUDIO_BLUETOOTH;
                }
                if (audioDeviceInfo != 18) {
                    if (audioDeviceInfo == 22) {
                        return MediaDeviceType.AUDIO_USB_HEADSET;
                    }
                    return MediaDeviceType.OTHER;
                }
            }
            return MediaDeviceType.AUDIO_HANDSET;
        }

        public final MediaDeviceType fromCameraMetadata(int cameraMetadata) {
            if (cameraMetadata == 0) {
                return MediaDeviceType.VIDEO_FRONT_CAMERA;
            }
            if (cameraMetadata == 1) {
                return MediaDeviceType.VIDEO_BACK_CAMERA;
            }
            if (cameraMetadata == 2) {
                return MediaDeviceType.VIDEO_EXTERNAL_CAMERA;
            }
            return MediaDeviceType.OTHER;
        }
    }
}
