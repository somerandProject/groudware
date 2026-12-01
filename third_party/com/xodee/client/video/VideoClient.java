package com.xodee.client.video;

import android.content.Context;
import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.opengl.EGLContext;
import android.os.Build;
import android.text.TextUtils;
import cz.acrobits.libsoftphone.video.IncomingVideoDriver;
import java.util.List;
import java.util.Map;
import org.amazon.chime.webrtc.CapturerObserver;
import org.amazon.chime.webrtc.HardwareVideoDecoderFactory;
import org.amazon.chime.webrtc.HardwareVideoEncoderFactory;
import org.amazon.chime.webrtc.Logging;
import org.amazon.chime.webrtc.VideoCodecInfo;

public class VideoClient {
    public static final int DECODER_INDEX = 1;
    public static final int ENCODER_INDEX = 0;
    private static final String TAG = "JavaVideoClient";
    public static final int VIDEO_AVAILABLE_RECEIVE_BANDWIDTH = 1;
    public static final int VIDEO_AVAILABLE_SEND_BANDWIDTH = 0;
    public static final int VIDEO_CLIENT_LOCAL_PAUSED_BY_BAD_NETWORKING = 1;
    public static final int VIDEO_CLIENT_NO_PAUSE = 0;
    public static final int VIDEO_CLIENT_REMOTE_PAUSED_BY_LOCAL_BAD_NETWORK = 4;
    public static final int VIDEO_CLIENT_REMOTE_PAUSED_BY_USER = 2;
    public static final int VIDEO_CLIENT_REMOTE_PAUSED_BY_VSI = 3;
    public static final int VIDEO_CLIENT_STATUS_CALL_AT_CAPACITY = 509;
    public static final int VIDEO_CLIENT_STATUS_CALL_AT_CAPACITY_VIEW_ONLY = 206;
    public static final int VIDEO_CONTENT_HINT_DETAILED = 2;
    public static final int VIDEO_CONTENT_HINT_MOTION = 1;
    public static final int VIDEO_CONTENT_HINT_NONE = 0;
    public static final int VIDEO_CONTENT_HINT_TEXT = 3;
    public static final int VIDEO_RECEIVE_BITRATE = 6;
    public static final int VIDEO_RECEIVE_PACKET_LOSS_PERCENT = 7;
    public static final int VIDEO_SEND_BITRATE = 2;
    public static final int VIDEO_SEND_FPS = 4;
    public static final int VIDEO_SEND_PACKET_LOSS_PERCENT = 3;
    public static final int VIDEO_SEND_RTT = 5;
    public static int[] maxConcurrentHwH264Codecs;
    private VideoClientLogListener logListener;
    private VideoClientDataMessageListener messageListener;
    private long peer;
    private VideoSourceAdapter videoSourceAdapter;

    private native boolean createPeer(VideoClientDelegate videoClientDelegate);

    private native void destroyPeer();

    private native void doSendDataMessage(String str, byte[] bArr, int i);

    public static native boolean finalizeGlobals();

    private native CapturerObserver getVideoCaptureObserver(int i);

    public static native boolean initializeGlobals(Context context);

    private native void updateRemoteVideoSourceSubscriptions(Map<RemoteVideoSourceInternal, VideoSubscriptionConfigurationInternal> map, List<RemoteVideoSourceInternal> list);

    public native void doSetReceiving(boolean z);

    public native void doSetSending(boolean z);

    public native boolean doStart(String str, String str2, String str3, String str4, String str5, boolean z, long j, int i, EGLContext eGLContext, String str6);

    public native int getState();

    public native boolean isActive();

    public native void setRemotePause(int i, boolean z);

    public native void stopService();

    public native void updateTurnCredentials(String str, String str2, String str3, String[] strArr, String str4, VideoClientTurnStatus videoClientTurnStatus);

    static {
        System.loadLibrary("c++_shared");
        System.loadLibrary("amazon_chime_media_client");
        maxConcurrentHwH264Codecs = new int[]{-1, -1};
    }

    public VideoClient(VideoClientDelegate videoClientDelegate, VideoClientLogListener videoClientLogListener, VideoClientDataMessageListener videoClientDataMessageListener) throws VideoClientException {
        this.peer = 0L;
        boolean createPeer = createPeer(videoClientDelegate);
        if (!createPeer) {
            throw new VideoClientException("VideoClient: nativeSetup failed res: " + createPeer);
        }
        this.logListener = videoClientLogListener;
        this.messageListener = videoClientDataMessageListener;
    }

    public VideoClient(VideoClientDelegate videoClientDelegate) throws VideoClientException {
        this(videoClientDelegate, new VideoClientLogListener() {
            @Override
            public void onLogMessage(int i, String str) {
                Logging.d(VideoClient.TAG, "log level: " + i + " message: " + str);
            }
        }, null);
    }

    public static class AppDetailedInfo {
        private static String UNINITIALIZED = "<uninitialized>";
        private static String appName = "<uninitialized>";
        private static String appVersion = "<uninitialized>";
        private static String chimeSdkVersion = "<uninitialized>";
        private static String clientSource = "<uninitialized>";
        private static String deviceMake = "<uninitialized>";
        private static String deviceModel = "<uninitialized>";
        private static final String platformName = "android";
        private static String platformVersion = "<uninitialized>";

        public static void initialize(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
            if (TextUtils.isEmpty(str)) {
                str = UNINITIALIZED;
            }
            appName = str;
            if (TextUtils.isEmpty(str2)) {
                str2 = UNINITIALIZED;
            }
            appVersion = str2;
            if (TextUtils.isEmpty(str3)) {
                str3 = UNINITIALIZED;
            }
            deviceModel = str3;
            if (TextUtils.isEmpty(str4)) {
                str4 = UNINITIALIZED;
            }
            deviceMake = str4;
            if (TextUtils.isEmpty(str5)) {
                str5 = UNINITIALIZED;
            }
            platformVersion = str5;
            if (TextUtils.isEmpty(str6)) {
                str6 = UNINITIALIZED;
            }
            clientSource = str6;
            if (TextUtils.isEmpty(str7)) {
                str7 = UNINITIALIZED;
            }
            chimeSdkVersion = str7;
        }
    }

    public void javaStopService() {
        stopService();
    }

    public void sendDataMessage(String str, byte[] bArr, int i) {
        doSendDataMessage(str, bArr, i);
    }

    public void updateVideoSourceSubscriptions(Map<RemoteVideoSourceInternal, VideoSubscriptionConfigurationInternal> map, List<RemoteVideoSourceInternal> list) {
        updateRemoteVideoSourceSubscriptions(map, list);
    }

    public boolean start(VideoClientConfig videoClientConfig) {
        return doStart(videoClientConfig.getControlUrl(), videoClientConfig.getStunServerUrl(), videoClientConfig.getAudioHostUrl(), videoClientConfig.getMeetingId(), videoClientConfig.getToken(), videoClientConfig.isSending(), videoClientConfig.getAnalyticsRef(), videoClientConfig.getFlags(), videoClientConfig.getSharedEglContext(), videoClientConfig.getSignalingUrl());
    }

    public void setSending(Boolean bool) {
        doSetSending(bool.booleanValue());
    }

    public void setReceiving(Boolean bool) {
        doSetReceiving(bool.booleanValue());
    }

    public void destroy() {
        VideoSourceAdapter videoSourceAdapter = this.videoSourceAdapter;
        if (videoSourceAdapter != null) {
            videoSourceAdapter.release();
        }
        destroyPeer();
    }

    public static boolean javaInitializeGlobals(Context context) {
        return initializeGlobals(context);
    }

    public enum VideoClientTurnStatus {
        VIDEO_CLIENT_TURN_FEATURE_OFF(0),
        VIDEO_CLIENT_TURN_FEATURE_ON(1),
        VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE(2);

        private int value;

        VideoClientTurnStatus(int i) {
            this.value = i;
        }
    }

    public static int[] getMaxConcurrentHwH264Codecs() {
        boolean z;
        boolean z2;
        boolean z3;
        int[] iArr = maxConcurrentHwH264Codecs;
        if (iArr[0] >= 0) {
            return iArr;
        }
        VideoCodecInfo[] supportedCodecs = new HardwareVideoEncoderFactory(null, false, false).getSupportedCodecs();
        int i = 0;
        while (true) {
            if (i >= supportedCodecs.length) {
                z = false;
                break;
            }
            if (supportedCodecs[i].name == "H264") {
                z = true;
                break;
            }
            i++;
        }
        if (!z) {
            maxConcurrentHwH264Codecs[0] = 0;
            Logging.d(TAG, "WEBRTC does not support H/W H.264 encoder on non-Exynos non-Snapdragon chipset.");
        }
        VideoCodecInfo[] supportedCodecs2 = new HardwareVideoDecoderFactory(null).getSupportedCodecs();
        int i2 = 0;
        while (true) {
            if (i2 >= supportedCodecs2.length) {
                z2 = false;
                break;
            }
            if (supportedCodecs2[i2].name == "H264") {
                z2 = true;
                break;
            }
            i2++;
        }
        if (!z2) {
            Logging.d(TAG, "Android device does NOT support H/W H.264 decoder");
            maxConcurrentHwH264Codecs[1] = 0;
        }
        Logging.d(TAG, "Android H264 Codec:--------------START ");
        int codecCount = MediaCodecList.getCodecCount();
        for (int i3 = 0; i3 < codecCount; i3++) {
            MediaCodecInfo codecInfoAt = MediaCodecList.getCodecInfoAt(i3);
            codecInfoAt.getSupportedTypes();
            for (String str : codecInfoAt.getSupportedTypes()) {
                if (str.equalsIgnoreCase(IncomingVideoDriver.H264_MIME)) {
                    MediaCodecInfo.CodecCapabilities capabilitiesForType = codecInfoAt.getCapabilitiesForType(IncomingVideoDriver.H264_MIME);
                    if (Build.VERSION.SDK_INT >= 29) {
                        z3 = codecInfoAt.isHardwareAccelerated();
                    } else {
                        z3 = (codecInfoAt.getName().contains("OMX.google.") || codecInfoAt.getName().contains("OMX.SEC.")) ? false : true;
                    }
                    if (codecInfoAt.isEncoder()) {
                        if (z3) {
                            Logging.d(TAG, "HW H264 Encoder: " + codecInfoAt.getName());
                        } else {
                            Logging.d(TAG, "SW H264 Encoder: " + codecInfoAt.getName());
                        }
                    } else if (z3) {
                        Logging.d(TAG, "HW H264 Decoder: " + codecInfoAt.getName());
                    } else {
                        Logging.d(TAG, "SW H264 Decoder: " + codecInfoAt.getName());
                    }
                    if (Build.VERSION.SDK_INT >= 23) {
                        int maxSupportedInstances = capabilitiesForType.getMaxSupportedInstances();
                        Logging.d(TAG, "--> MaxSupportedInstances:" + maxSupportedInstances);
                        if (z3 && !codecInfoAt.isEncoder()) {
                            int[] iArr2 = maxConcurrentHwH264Codecs;
                            if (iArr2[1] < 0 || iArr2[1] > maxSupportedInstances) {
                                iArr2[1] = maxSupportedInstances;
                            }
                        }
                        if (z3 && codecInfoAt.isEncoder()) {
                            int[] iArr3 = maxConcurrentHwH264Codecs;
                            if (iArr3[0] < 0 || iArr3[0] > maxSupportedInstances) {
                                iArr3[0] = maxSupportedInstances;
                            }
                        }
                    } else {
                        int[] iArr4 = maxConcurrentHwH264Codecs;
                        if (iArr4[0] < 0) {
                            iArr4[0] = 3;
                        }
                        if (iArr4[1] < 0) {
                            iArr4[1] = 8;
                        }
                    }
                }
            }
        }
        Logging.d(TAG, "Android H264 Codec:  -----END (WEBRTC supported max H/W H264Encoder[" + maxConcurrentHwH264Codecs[0] + "];H/W H264Decoder[" + maxConcurrentHwH264Codecs[1] + "]");
        return maxConcurrentHwH264Codecs;
    }

    public void setExternalVideoSource(VideoSource videoSource, EGLContext eGLContext) {
        if (this.videoSourceAdapter == null) {
            this.videoSourceAdapter = new VideoSourceAdapter(getVideoCaptureObserver(videoSource.getContentHint().getValue()), eGLContext);
        }
        this.videoSourceAdapter.setSource(videoSource);
    }
}
