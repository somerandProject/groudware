package cz.acrobits.libsoftphone.telecom;

import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Build;
import android.telecom.CallAudioState;
import android.telecom.StatusHints;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.R;
import cz.acrobits.libsoftphone.data.AudioRoute;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioUtil;

public class Connection extends android.telecom.Connection {
    private static final Log LOG = TelecomLog.createLog(Connection.class);
    private final AudioStateListener mAudioListener;
    private CallEvent mCallEvent;
    private boolean mIsDestroyed = false;
    private boolean mIsOnHold;

    public interface AudioStateListener {
        void onCallAudioStateChanged(CallAudioState callAudioState);
    }

    @JNI
    public native void native_onAnswer();

    @JNI
    public native void native_onDisconnect();

    @JNI
    private native void native_onHold();

    @JNI
    public native void native_onReject();

    @JNI
    private native void native_onShowIncomingCallUi();

    @JNI
    private native void native_onUnhold();

    public Connection(CallEvent callEvent, boolean z, AudioStateListener audioStateListener) {
        LOG.info("Creating connection for event: " + callEvent);
        setCallEvent(callEvent);
        this.mAudioListener = audioStateListener;
        setConnectionCapabilities(12354);
        if (Build.VERSION.SDK_INT < 26 || !z) {
            return;
        }
        setConnectionProperties(128);
    }

    @JNI
    protected CallEvent getCallEvent() {
        return this.mCallEvent;
    }

    @JNI
    protected void setCallEvent(CallEvent callEvent) {
        LOG.info("Setting call event: " + callEvent);
        RemoteUser remoteUser = callEvent.getRemoteUser();
        if (remoteUser != null) {
            setCallerDisplayName(remoteUser.getDisplayName(), 1);
            String transportUri = remoteUser.getTransportUri();
            if (transportUri == null) {
                transportUri = "";
            }
            setAddress(Uri.parse(transportUri), 1);
        }
        setStatusHints(new StatusHints(callEvent.getAccountHint(), Icon.createWithResource(AndroidUtil.getContext(), R.drawable.ic_call_24px), null));
        this.mCallEvent = callEvent;
    }

    AudioRoute getConnectionAudioRoute() {
        CallAudioState callAudioState = getCallAudioState();
        if (callAudioState == null) {
            LOG.warning("Call audio state is null, returning dummy value!");
            return AudioRoute.Unselected;
        }
        return AudioRoute.fromAudioStateValue(callAudioState.getRoute());
    }

    void setAudioRoute(AudioRoute audioRoute) {
        if (audioRoute == getConnectionAudioRoute()) {
            LOG.warning("Connection audio route is already set to: " + audioRoute);
            return;
        }
        if (this.mIsOnHold) {
            LOG.warning("Connection cannot set audio route in hold state!");
            return;
        }
        int audioStateValue = AudioRoute.toAudioStateValue(audioRoute);
        LOG.info("Setting audio route to: " + ((Object) AudioUtil.formatCallAudioStateRoute(audioStateValue)));
        setAudioRoute(audioStateValue);
    }

    @Override
    public void onAnswer(int i) {
        LOG.info("onAnswer: " + ConnectionUtil.formatVideoProfileState(i));
        AndroidUtil.handler.post(new Connection$$ExternalSyntheticLambda4(this));
    }

    @Override
    public void onAnswer() {
        LOG.info("onAnswer");
        native_onShowIncomingCallUi();
        AndroidUtil.handler.post(new Connection$$ExternalSyntheticLambda4(this));
    }

    @Override
    public void onDisconnect() {
        LOG.info("onDisconnect");
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Connection.this.native_onDisconnect();
            }
        });
    }

    @Override
    public void onReject() {
        LOG.info("onReject");
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Connection.this.native_onReject();
            }
        });
    }

    @Override
    public void onStateChanged(int i) {
        LOG.info("onStateChanged: " + ConnectionUtil.formatConnectionState(i));
        if (i == 5) {
            this.mIsOnHold = true;
        } else if (i == 4) {
            this.mIsOnHold = false;
        }
    }

    @Override
    public void onHold() {
        LOG.info("onHold");
        native_onHold();
    }

    @Override
    public void onUnhold() {
        LOG.info("onUnhold");
        native_onUnhold();
    }

    @Override
    public void onCallAudioStateChanged(CallAudioState callAudioState) {
        LOG.info("onCallAudioStateChanged: " + callAudioState);
        this.mAudioListener.onCallAudioStateChanged(callAudioState);
    }

    @Override
    public void onShowIncomingCallUi() {
        LOG.info("onShowIncomingCallUi");
        native_onShowIncomingCallUi();
    }

    @Override
    public void onPlayDtmfTone(char c) {
        Instance.Audio.dtmfOn(c);
    }

    @Override
    public void onStopDtmfTone() {
        Instance.Audio.dtmfOff();
    }

    @JNI
    public void notifyHoldSupported(boolean z) {
        int connectionCapabilities = getConnectionCapabilities();
        if (z) {
            setConnectionCapabilities(connectionCapabilities | 1);
        } else {
            setConnectionCapabilities(connectionCapabilities & (-2));
        }
    }

    @JNI
    public void enterInAnsweredMode() {
        doSetActive();
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Connection.this.m659x8e41f778();
            }
        });
    }

    public void m659x8e41f778() {
        setAudioModeIsVoip(true);
    }

    @JNI
    public void enterInCallMode() {
        notifyHoldSupported(true);
        doSetActive();
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                Connection.this.m660x2fd6cd3a();
            }
        });
    }

    public void m660x2fd6cd3a() {
        setAudioModeIsVoip(true);
    }

    private void doSetActive() {
        LOG.info("setting active");
        super.setActive();
    }

    @Override
    public void onSeparate() {
        Instance.Calls.Conferences.split(this.mCallEvent, false);
    }

    @Override
    public void onSilence() {
        Instance.Calls.ignoreIncoming(this.mCallEvent);
    }

    @JNI
    private void doDestroy() {
        if (this.mIsDestroyed) {
            return;
        }
        this.mIsDestroyed = true;
        LOG.info("Destroying connection");
        destroy();
    }
}
