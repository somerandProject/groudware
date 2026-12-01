package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioAttributes;
import android.media.AudioFocusRequest;
import android.media.AudioManager;
import android.os.Build;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.internal.BridgeController;
import cz.acrobits.libsoftphone.telecom.ConnectionService;

class AudioFocusManager extends VoiceUnitManager {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioFocusManager.class);
    private final Api21 API;
    private boolean mAudioFocusGranted;
    private final AudioManager mAudioManager;
    private final FocusChangeListener mFocusChangeListener;

    @JNI
    protected native void native_onAudioFocusGranted();

    @JNI
    protected native void native_onAudioFocusLost();

    private class Api21 {
        private Api21() {
        }

        public boolean requestAudioFocus(BridgeController.Mode mode) {
            AudioStreamType streamType = getStreamType(mode);
            if (streamType == null) {
                AudioFocusManager.LOG.debug("Not requesting focus for mode %s, failed to determine AudioStreamType", mode.name());
                return false;
            }
            AudioFocusGain focusGainForMode = getFocusGainForMode(mode);
            if (focusGainForMode == null) {
                AudioFocusManager.LOG.debug("Not requesting focus for mode %s, failed to determine AudioFocusGain", mode.name());
                return false;
            }
            AudioFocusManager.LOG.info("Requesting audio focus for mode %s, stream type: %s, focus gain: %s", mode.name(), streamType.name(), focusGainForMode.name());
            return AudioFocusManager.this.mAudioManager.requestAudioFocus(AudioFocusManager.this.mFocusChangeListener, streamType.toAudioStreamTypeConstant(), focusGainForMode.toAudioFocusGainConstant()) == 1;
        }

        public void abandonAudioFocus() {
            AudioFocusManager.this.mAudioManager.abandonAudioFocus(AudioFocusManager.this.mFocusChangeListener);
        }

        AudioFocusGain getFocusGainForMode(BridgeController.Mode mode) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[mode.ordinal()];
            if (i == 1 || i == 2 || i == 3 || i == 4) {
                return AudioFocusGain.GainTransient;
            }
            if (i != 5) {
                return null;
            }
            return AudioFocusGain.GainTransientMayDuck;
        }

        AudioStreamType getStreamType(BridgeController.Mode mode) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[mode.ordinal()];
            if (i != 1) {
                if (i == 2) {
                    return AudioStreamType.VoiceCall;
                }
                if (i == 3) {
                    return AudioStreamType.Ring;
                }
                if (i != 4) {
                    if (i != 5) {
                        return null;
                    }
                    return AudioStreamType.DTMF;
                }
            }
            return AudioStreamType.Music;
        }

        boolean acceptsDelayedFocusGain(BridgeController.Mode mode) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[mode.ordinal()];
            return i == 2 || i == 3;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode;

        static {
            int[] iArr = new int[BridgeController.Mode.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode = iArr;
            try {
                iArr[BridgeController.Mode.Record.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[BridgeController.Mode.Call.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[BridgeController.Mode.Ringtone.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[BridgeController.Mode.Playback.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[BridgeController.Mode.DTMF.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private class Api26 extends Api21 {
        AudioFocusRequest mCurrentRequest;

        private Api26() {
            super();
        }

        @Override
        public boolean requestAudioFocus(BridgeController.Mode mode) {
            AudioFocusGain focusGainForMode = getFocusGainForMode(mode);
            AudioUsageMode usageForMode = getUsageForMode(mode);
            if (focusGainForMode == null) {
                AudioFocusManager.LOG.debug("Not requesting focus for mode %s, failed to determine AudioFocusGain", mode.name());
                return false;
            }
            if (usageForMode == null) {
                AudioFocusManager.LOG.debug("Not requesting focus for mode %s, failed to determine AudioUsageMode", mode.name());
                return false;
            }
            AudioContentType contentTypeForMode = getContentTypeForMode(mode);
            boolean acceptsDelayedFocusGain = acceptsDelayedFocusGain(mode);
            AudioAttributes.Builder builder = new AudioAttributes.Builder();
            builder.setUsage(usageForMode.toAudioUsageModeConstant());
            builder.setContentType(contentTypeForMode.toAudioContentTypeConstant());
            AudioFocusRequest.Builder builder2 = new AudioFocusRequest.Builder(focusGainForMode.toAudioFocusGainConstant());
            builder2.setAudioAttributes(builder.build());
            builder2.setOnAudioFocusChangeListener(AudioFocusManager.this.mFocusChangeListener);
            builder2.setAcceptsDelayedFocusGain(acceptsDelayedFocusGain);
            this.mCurrentRequest = builder2.build();
            AudioFocusManager.LOG.info("Requesting audio focus for mode %s, focus gain: %s, usage: %s, content type: %s, accept delayed focus gain: %b", mode.name(), focusGainForMode.name(), usageForMode.name(), contentTypeForMode.name(), Boolean.valueOf(acceptsDelayedFocusGain));
            return AudioFocusManager.this.mAudioManager.requestAudioFocus(this.mCurrentRequest) == 1;
        }

        @Override
        public void abandonAudioFocus() {
            if (this.mCurrentRequest != null) {
                AudioFocusManager.this.mAudioManager.abandonAudioFocusRequest(this.mCurrentRequest);
            }
            this.mCurrentRequest = null;
        }

        AudioUsageMode getUsageForMode(BridgeController.Mode mode) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[mode.ordinal()];
            if (i != 1) {
                if (i == 2) {
                    return AudioUsageMode.VoiceCommunication;
                }
                if (i == 3) {
                    return AudioUsageMode.NotificationRingtone;
                }
                if (i != 4) {
                    if (i != 5) {
                        return null;
                    }
                    return AudioUsageMode.VoiceCommunicationSignalling;
                }
            }
            return AudioUsageMode.Media;
        }

        AudioContentType getContentTypeForMode(BridgeController.Mode mode) {
            int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode[mode.ordinal()];
            if (i == 1 || i == 2) {
                return AudioContentType.Speech;
            }
            if (i == 3 || i == 4) {
                return AudioContentType.Music;
            }
            if (i == 5) {
                return AudioContentType.Sonification;
            }
            return AudioContentType.Unknown;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @JNI
    public AudioFocusManager() {
        Api21 api21;
        Object[] objArr = 0;
        Object[] objArr2 = 0;
        if (Build.VERSION.SDK_INT >= 26) {
            api21 = new Api26();
        } else {
            api21 = new Api21();
        }
        this.API = api21;
        this.mFocusChangeListener = new FocusChangeListener();
        this.mAudioManager = (AudioManager) AndroidUtil.getApplicationContext().getSystemService("audio");
    }

    @JNI
    boolean hasAudioFocus() {
        return this.mAudioFocusGranted;
    }

    @JNI
    boolean doRequestAudioFocus(BridgeController.Mode mode) {
        if (ConnectionService.hasInstance()) {
            LOG.info("AudioFocus: Not requesting audio focus for mode %s, because we have ConnectionService", mode.name());
            return true;
        }
        boolean requestAudioFocus = this.API.requestAudioFocus(mode);
        this.mAudioFocusGranted = requestAudioFocus;
        if (!requestAudioFocus) {
            LOG.warning("AudioFocus: Failed to request audio focus for mode %s", mode.name());
        } else {
            LOG.info("AudioFocus: Audio focus granted for mode %s", mode.name());
        }
        return this.mAudioFocusGranted;
    }

    @JNI
    void abandonAudioFocus() {
        this.mAudioFocusGranted = false;
        this.API.abandonAudioFocus();
    }

    public void onAudioFocusGranted() {
        LOG.info("AudioFocus: Audio focus GRANTED");
        this.mAudioFocusGranted = true;
        native_onAudioFocusGranted();
    }

    public void onAudioFocusLost() {
        LOG.info("AudioFocus: Audio focus LOST");
        this.mAudioFocusGranted = false;
        native_onAudioFocusLost();
    }

    private class FocusChangeListener implements AudioManager.OnAudioFocusChangeListener {
        private FocusChangeListener() {
        }

        @Override
        public void onAudioFocusChange(int i) {
            AudioFocusManager.LOG.info("AudioFocus: Focus change: %s", AudioUtil.formatFocusChange(i));
            if (i != -3) {
                if (i == -2 || i == -1) {
                    AudioFocusManager.this.onAudioFocusLost();
                    return;
                }
                if (i == 1) {
                    AudioFocusManager.this.onAudioFocusGranted();
                    return;
                }
                AudioFocusManager.LOG.info("AudioFocus: Unhandled focus change value: " + ((Object) AudioUtil.formatFocusChange(i)));
            }
        }
    }
}
