package com.xodee.client.audio.audioclient;

import android.content.res.AssetManager;
import android.media.AudioRecord;
import android.media.AudioTrack;
import android.util.Log;
import com.biba.bibacommon.ProxyConfig;
import com.xodee.client.audio.audioclient.transcript.TranscriptEvent;

public class AudioClient {
    public static final int AUDIO_CLIENT_ERR_AUTH_REJECTED = 63;
    public static final int AUDIO_CLIENT_ERR_CALL_AT_CAPACITY = 64;
    public static final int AUDIO_CLIENT_ERR_CALL_ENDED = 75;
    public static final int AUDIO_CLIENT_ERR_INPUT_DEVICE_NOT_RESPONDING = 82;
    public static final int AUDIO_CLIENT_ERR_INTERNAL_SERVER_ERROR = 62;
    public static final int AUDIO_CLIENT_ERR_INVALID_PARAMETER = 37;
    public static final int AUDIO_CLIENT_ERR_JOINED_FROM_ANOTHER_DEVICE = 61;
    public static final int AUDIO_CLIENT_ERR_OUTPUT_DEVICE_NOT_RESPONDING = 83;
    public static final int AUDIO_CLIENT_ERR_PROXY_AUTHENTICATION_FAILED = 76;
    public static final int AUDIO_CLIENT_ERR_SERVER_HUNGUP = 60;
    public static final int AUDIO_CLIENT_ERR_SERVICE_UNAVAILABLE = 65;
    public static final int AUDIO_CLIENT_ERR_SHOULD_DISCONNECT_AUDIO = 69;
    public static final int AUDIO_CLIENT_ERR_START_AUDIO = 67;
    public static final int AUDIO_CLIENT_ERR_UNIMPLEMENTED = 23;
    public static final int AUDIO_CLIENT_METRIC_MIC_DEVICE_FRAMES_LOST_PERCENT = 0;
    public static final int AUDIO_CLIENT_METRIC_POST_JB_SPK_1S_PACKETS_LOST_PERCENT = 7;
    public static final int AUDIO_CLIENT_METRIC_POST_JB_SPK_5S_PACKETS_LOST_PERCENT = 8;
    public static final int AUDIO_CLIENT_METRIC_PRE_JB_SPK_PACKETS_LOST_PERCENT = 5;
    public static final int AUDIO_CLIENT_METRIC_SPK_MAX_JITTER_MS = 6;
    public static final int AUDIO_CLIENT_OK = 0;
    public static final int AUDIO_CLIENT_SAMPLE_RATE = 16000;
    public static final int AUDIO_CLIENT_STATE_CONNECTED = 2;
    public static final int AUDIO_CLIENT_STATE_CONNECTING = 1;
    public static final int AUDIO_CLIENT_STATE_DISCONNECTED_ABNORMAL = 7;
    public static final int AUDIO_CLIENT_STATE_DISCONNECTED_NORMAL = 6;
    public static final int AUDIO_CLIENT_STATE_DISCONNECTING = 5;
    public static final int AUDIO_CLIENT_STATE_FAILED_TO_CONNECT = 4;
    public static final int AUDIO_CLIENT_STATE_INIT = 0;
    public static final int AUDIO_CLIENT_STATE_RECONNECTING = 3;
    public static final int AUDIO_CLIENT_STATE_SERVER_HUNGUP = 8;
    public static final int AUDIO_CLIENT_STATE_UNKNOWN = -1;
    public static final int AUDIO_CLIENT_STATUS_NETWORK_IS_NOT_GOOD_ENOUGH_FOR_VOIP = 59;
    public static final int AUDIO_SERVER_METRIC_MIC_MAX_JITTER_MS = 2;
    public static final int AUDIO_SERVER_METRIC_POST_JB_MIC_1S_PACKETS_LOST_PERCENT = 3;
    public static final int AUDIO_SERVER_METRIC_POST_JB_MIC_5S_PACKETS_LOST_PERCENT = 4;
    public static final int AUDIO_SERVER_METRIC_PRE_JB_MIC_PACKETS_LOST_PERCENT = 1;
    public static final int CVP_MODULE_BEETHOVEN_NS = 512;
    public static final int CVP_MODULE_DEBUG_RECORDING = 32;
    public static final int CVP_MODULE_DELAY_ESTIMATOR_IMPROVEMENT = 128;
    public static final int CVP_MODULE_DELAY_ESTIMATOR_V2 = 16;
    public static final int CVP_MODULE_DISABLE_SPEAKER_ATTENUATION = 2048;
    public static final int CVP_MODULE_GAIN_CONTROL = 8;
    public static final int CVP_MODULE_HALF_DUPLEX = 4;
    public static final int CVP_MODULE_NOISE_SUPPRESSOR = 2;
    public static final int CVP_MODULE_NONE = 0;
    public static final int CVP_MODULE_SUBBAND_AEC = 1;
    public static final int CVP_MODULE_SUBBAND_AEC_IMPROVEMENT = 256;
    public static final int CVP_MODULE_SUBBAND_NLP = 64;
    public static final int CVP_MODULE_XVP_OWN_THREAD = 1024;
    public static final int CVP_PREF_AUTOGAIN_OFF = 1;
    public static final int CVP_PREF_NONE = 0;
    public static final int INPUT_CHANNEL_COUNT = 1;
    public static final int L_DEBUG = 2;
    public static final int L_ERROR = 5;
    public static final int L_FATAL = 6;
    public static final int L_INFO = 3;
    public static final int L_VERBOSE = 1;
    public static final int L_WARNING = 4;
    public static final int MESS_BOUNCE = 1;
    public static final int MESS_SET_CVP_MODULE_FLAG = 7;
    public static final int MESS_SET_CVP_PREF_FLAG = 8;
    public static final int MESS_SET_HARDWARE_SAMPLE_RATE = 4;
    public static final int MESS_SET_IO_SAMPLE_RATE = 5;
    public static final int MESS_SET_MIC_FRAMES_PER_BUFFER = 2;
    public static final int MESS_SET_SPEAKERPHONE_MIC = 6;
    public static final int MESS_SET_SPK_FRAMES_PER_BUFFER = 3;
    public static final int OPENSL_MIC_CAMCORDER = 2;
    public static final int OPENSL_MIC_DEFAULT = 1;
    public static final int OUTPUT_CHANNEL_COUNT = 1;
    public static final int SIGNAL_STRENGTH_GOOD_SIGNAL = 2;
    public static final int SIGNAL_STRENGTH_NO_SIGNAL = 0;
    public static final int SIGNAL_STRENGTH_WEAK_SIGNAL = 1;
    public static final int SPK_STREAM_ROUTE_BT_AUDIO = 3;
    public static final int SPK_STREAM_ROUTE_HEADSET = 1;
    public static final int SPK_STREAM_ROUTE_RECEIVER = 0;
    public static final int SPK_STREAM_ROUTE_SPEAKER = 2;
    public static final int SPK_STREAM_ROUTE_UNKNOWN = -1;
    private static final String TAG = "AudioClient";
    public static final int XTL_CONNECTION_TYPE_MIC = 2;
    public static final int XTL_CONNECTION_TYPE_SPK = 1;
    public static final int XTL_DEFAULT_TRANSPORT = 3;
    public static final int XTL_TRANSPORT_DTLS = 3;
    public static final int XTL_TRANSPORT_UDP = 2;
    public static final int XTL_TRANSPORT_WEBSOCKET = 1;
    public static final int XTL_TRANSPORT_WEBSOCKET_SSL = 4;
    public static final int kAudioCueFirstCaller = 6;
    public static final int kAudioCueMuted = 7;
    public static final int kAudioCueOthersJoined = 0;
    public static final int kAudioCueOthersLeft = 1;
    public static final int kAudioCueReconnectFailed = 4;
    public static final int kAudioCueReconnected = 3;
    public static final int kAudioCueReconnecting = 2;
    public static final int kCodecG722 = 10;
    public static final int kCodecMuLaw16KHz = 1;
    public static final int kCodecMuLaw8KHz = 9;
    public static final int kCodecOpus48KHz = 11;
    public static final int kCodecOpusHigh = 8;
    public static final int kCodecOpusLow = 6;
    public static final int kCodecOpusMedium = 7;
    public static final int kCodecPCM16KHz16bit = 2;
    public static final int kCodecPCM8KHz16bit = 3;
    public static final int kCodecSpeexNarrowband = 4;
    public static final int kCodecSpeexWideband = 5;
    private int audioClientState;
    private AudioClientStateChangeListener audioClientStateListener;
    private AudioClientLogListener logListener;
    private AudioClientMetricsListener metricsListener;
    private long peer;
    private AudioClientPresenceListener presenceListener;
    private AudioClientSignalStrengthChangeListener signalStrengthListener;
    private AudioClientTranscriptEventsListener transcriptEventsListener;
    private AudioClientVolumeStateChangeListener volumeStateListener;

    public enum AudioModeInternal {
        NO_AUDIO,
        MONO_16K,
        MONO_48K,
        STEREO_48K
    }

    public static String CODEC_TO_STRING(int i) {
        switch (i) {
            case 1:
                return "μ-law";
            case 2:
                return "PCM 16k";
            case 3:
                return "PCM 8K";
            case 4:
                return "Speex Narrowband";
            case 5:
                return "Speex Wideband";
            case 6:
                return "Opus Low-Complexity";
            case 7:
                return "Opus Medium-Complexity";
            case 8:
                return "Opus High-Complexity";
            default:
                return "Unknown codec";
        }
    }

    private native int initNative(AssetManager assetManager, long j);

    public static String stateToString(int i) {
        switch (i) {
            case 0:
                return "Inactive";
            case 1:
                return "Connecting";
            case 2:
                return "Connected";
            case 3:
                return "Reconnecting";
            case 4:
                return "Failed to Connect";
            case 5:
            default:
                return "Unknown";
            case 6:
                return "Disconnected";
            case 7:
                return "Failed";
            case 8:
                return "Server Hungup";
        }
    }

    protected native boolean doGetMicMute();

    protected native int doGetRoute();

    protected native boolean doGetVoiceFocusNoiseSuppression();

    protected native int doNotify(int i, int i2);

    protected native int doPlayCue(int i, boolean z, boolean z2);

    protected native int doPreloadAudioCues();

    protected native int doSetMicMute(boolean z);

    protected native int doSetMicStreamCodec(int i);

    protected native void doSetPresenter(boolean z);

    protected native int doSetRoute(int i);

    protected native int doSetSpeakerStreamCodec(int i);

    protected native int doSetVoiceFocusNoiseSuppression(boolean z);

    protected native int doStartSession(int i, String str, int i2, String str2, String str3, String str4, int i3, int i4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig, int i5, int i6, int i7);

    protected native int doStartSessionV2(int i, String str, int i2, String str2, String str3, String str4, int i3, int i4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig, AppInfo appInfo, int i5, int i6, int i7, int i8, int i9, int i10);

    protected native int doStopAudioRecord();

    protected native int doStopCue(int i);

    protected native int doStopSession();

    public native void release();

    static {
        Log.d(TAG, "[AudioClient.java] break here");
    }

    public AudioClient() throws AudioClientException {
        this(null, new AudioClientStateChangeListener() {
            @Override
            public void onAudioClientStateChange(int i, int i2) {
                Log.d(AudioClient.TAG, "CALL STREAM STATE CHANGED TO " + AudioClient.stateToString(i));
            }
        }, new AudioClientVolumeStateChangeListener() {
            @Override
            public void onVolumeStateChange(AttendeeUpdate[] attendeeUpdateArr) {
                for (AttendeeUpdate attendeeUpdate : attendeeUpdateArr) {
                    Log.d(AudioClient.TAG, String.format("Profile id: %s, volume level: %s", attendeeUpdate.getProfileId(), Integer.valueOf(attendeeUpdate.getData())));
                }
            }
        }, new AudioClientSignalStrengthChangeListener() {
            @Override
            public void onSignalStrengthChange(AttendeeUpdate[] attendeeUpdateArr) {
                for (AttendeeUpdate attendeeUpdate : attendeeUpdateArr) {
                    Log.d(AudioClient.TAG, String.format("Profile id: %s, signal strength: %s", attendeeUpdate.getProfileId(), Integer.valueOf(attendeeUpdate.getData())));
                }
            }
        }, new AudioClientLogListener() {
            @Override
            public void onLogMessage(int i, String str) {
                Log.d(AudioClient.TAG, "log level: " + i + " message: " + str);
            }
        }, new AudioClientMetricsListener() {
            @Override
            public void onMetrics(int[] iArr, double[] dArr) {
                Log.d(AudioClient.TAG, "Metrics: " + iArr + " values: " + dArr);
            }
        }, new AudioClientPresenceListener() {
            @Override
            public void onAttendeesPresenceChange(AttendeeUpdate[] attendeeUpdateArr) {
                for (AttendeeUpdate attendeeUpdate : attendeeUpdateArr) {
                    Log.d(AudioClient.TAG, String.format("Profile id: %s, presence state: %s", attendeeUpdate.getProfileId(), Integer.valueOf(attendeeUpdate.getData())));
                }
            }
        }, new AudioClientTranscriptEventsListener() {
            @Override
            public void onTranscriptEventsReceived(TranscriptEvent[] transcriptEventArr) {
                for (TranscriptEvent transcriptEvent : transcriptEventArr) {
                    Log.d(AudioClient.TAG, String.format("Transcript event type: %s", transcriptEvent.getClass()));
                }
            }
        }, 0L);
    }

    public AudioClient(AssetManager assetManager, AudioClientStateChangeListener audioClientStateChangeListener, AudioClientVolumeStateChangeListener audioClientVolumeStateChangeListener, AudioClientSignalStrengthChangeListener audioClientSignalStrengthChangeListener, AudioClientLogListener audioClientLogListener, AudioClientMetricsListener audioClientMetricsListener, AudioClientPresenceListener audioClientPresenceListener, AudioClientTranscriptEventsListener audioClientTranscriptEventsListener, long j) throws AudioClientException {
        this.audioClientState = 0;
        this.audioClientStateListener = audioClientStateChangeListener;
        this.volumeStateListener = audioClientVolumeStateChangeListener;
        this.signalStrengthListener = audioClientSignalStrengthChangeListener;
        this.logListener = audioClientLogListener;
        this.metricsListener = audioClientMetricsListener;
        this.presenceListener = audioClientPresenceListener;
        this.transcriptEventsListener = audioClientTranscriptEventsListener;
        int initNative = initNative(assetManager, j);
        if (initNative != 0) {
            throw new AudioClientException("Unable to initialize Audio Client. res=" + initNative);
        }
        float minBufferSize = ((AudioRecord.getMinBufferSize(AUDIO_CLIENT_SAMPLE_RATE, 16, 2) / 2.0f) / 16000.0f) * 1000.0f;
        Log.i(TAG, "SPK LAT: " + (((AudioTrack.getMinBufferSize(AUDIO_CLIENT_SAMPLE_RATE, 4, 2) / 2.0f) / 16000.0f) * 1000.0f) + "(ms) MIC LAT: " + minBufferSize + "(ms)");
        int nativeOutputSampleRate = AudioTrack.getNativeOutputSampleRate(1);
        float f = (float) nativeOutputSampleRate;
        Log.i(TAG, "SPK LAT: " + (((((float) AudioTrack.getMinBufferSize(nativeOutputSampleRate, 4, 2)) / 2.0f) / f) * 1000.0f) + "(ms) MIC LAT: " + (((((float) AudioRecord.getMinBufferSize(nativeOutputSampleRate, 16, 2)) / 2.0f) / f) * 1000.0f) + "(ms) NATIVE SR: " + nativeOutputSampleRate);
    }

    public int startSession(int i, String str, int i2, String str2, String str3, String str4, int i3, int i4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig) {
        return doStartSession(i, str, i2, str2, str3, str4, i3, i4, z, z2, z3, str5, proxyConfig, AUDIO_CLIENT_SAMPLE_RATE, 1, 1);
    }

    public int startSession(int i, String str, int i2, String str2, String str3, String str4, int i3, int i4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig, int i5, int i6, int i7) {
        return doStartSession(i, str, i2, str2, str3, str4, i3, i4, z, z2, z3, str5, proxyConfig, i5, i6, i7);
    }

    public int startSessionV2(int i, String str, int i2, String str2, String str3, String str4, int i3, int i4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig, AppInfo appInfo) {
        int nativeOutputSampleRate = AudioTrack.getNativeOutputSampleRate(1);
        return doStartSessionV2(i, str, i2, str2, str3, str4, i3, i4, z, z2, z3, str5, proxyConfig, appInfo, AUDIO_CLIENT_SAMPLE_RATE, 1, 1, nativeOutputSampleRate, AudioRecord.getMinBufferSize(nativeOutputSampleRate, 16, 2) / 2, AudioTrack.getMinBufferSize(nativeOutputSampleRate, 4, 2) / 2);
    }

    static class AnonymousClass8 {
        static final int[] $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal;

        static {
            int[] iArr = new int[AudioModeInternal.values().length];
            $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal = iArr;
            try {
                iArr[AudioModeInternal.NO_AUDIO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal[AudioModeInternal.MONO_16K.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal[AudioModeInternal.MONO_48K.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal[AudioModeInternal.STEREO_48K.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public int startSessionV2(int i, String str, int i2, String str2, String str3, String str4, boolean z, boolean z2, boolean z3, String str5, ProxyConfig proxyConfig, AppInfo appInfo, AudioModeInternal audioModeInternal) {
        boolean z4;
        boolean z5;
        int i3;
        int i4;
        int i5;
        int i6 = AnonymousClass8.$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal[audioModeInternal.ordinal()];
        int i7 = 4;
        if (i6 == 1) {
            z4 = true;
            z5 = true;
            i3 = 1;
        } else {
            if (i6 != 2) {
                if (i6 == 3) {
                    z4 = z;
                    z5 = z2;
                    i5 = 11;
                    i4 = 48000;
                    i3 = 1;
                } else {
                    if (i6 != 4) {
                        return 37;
                    }
                    i7 = 12;
                    z4 = z;
                    z5 = z2;
                    i5 = 11;
                    i4 = 48000;
                    i3 = 2;
                }
                int nativeOutputSampleRate = AudioTrack.getNativeOutputSampleRate(1);
                return doStartSessionV2(i, str, i2, str2, str3, str4, i5, i5, z4, z5, z3, str5, proxyConfig, appInfo, i4, 1, i3, nativeOutputSampleRate, AudioRecord.getMinBufferSize(nativeOutputSampleRate, 16, 2) / 2, AudioTrack.getMinBufferSize(nativeOutputSampleRate, i7, 2) / 2);
            }
            z4 = z;
            z5 = z2;
            i3 = 1;
        }
        i4 = 16000;
        i5 = 6;
        int nativeOutputSampleRate2 = AudioTrack.getNativeOutputSampleRate(1);
        return doStartSessionV2(i, str, i2, str2, str3, str4, i5, i5, z4, z5, z3, str5, proxyConfig, appInfo, i4, 1, i3, nativeOutputSampleRate2, AudioRecord.getMinBufferSize(nativeOutputSampleRate2, 16, 2) / 2, AudioTrack.getMinBufferSize(nativeOutputSampleRate2, i7, 2) / 2);
    }

    public int stopSession() {
        return doStopSession();
    }

    public int setMicStreamCodec(int i) {
        return doSetMicStreamCodec(i);
    }

    public int setSpeakerStreamCodec(int i) {
        return doSetSpeakerStreamCodec(i);
    }

    public int setRoute(int i) {
        return doSetRoute(i);
    }

    public int getRoute() {
        return doGetRoute();
    }

    public int setVoiceFocusNoiseSuppression(boolean z) {
        return doSetVoiceFocusNoiseSuppression(z);
    }

    public boolean getVoiceFocusNoiseSuppression() {
        return doGetVoiceFocusNoiseSuppression();
    }

    public int setMicMute(boolean z) {
        return doSetMicMute(z);
    }

    public boolean getMicMute() {
        return doGetMicMute();
    }

    public int stopAudioRecord() {
        return doStopAudioRecord();
    }

    public void setPresenter(boolean z) {
        doSetPresenter(z);
    }

    public int preloadAudioCues() {
        return doPreloadAudioCues();
    }

    public int playCue(int i, boolean z, boolean z2) {
        return doPlayCue(i, z, z2);
    }

    public int stopCue(int i) {
        return doStopCue(i);
    }

    public int sendMessage(int i, int i2) {
        return doNotify(i, i2);
    }

    public int sendMessage(int i) {
        return doNotify(i, -1);
    }
}
