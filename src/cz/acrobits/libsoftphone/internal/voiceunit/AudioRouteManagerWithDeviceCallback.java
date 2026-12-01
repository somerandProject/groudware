package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioDeviceCallback;
import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteEnumeratorApi23;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApiBase;
import java.util.HashSet;

public abstract class AudioRouteManagerWithDeviceCallback extends AudioRouteManagerApiBase implements AudioRouteEnumeratorApi23 {
    final AudioDeviceCallback mAudioDeviceCallback;
    private boolean mListenersRegistered;

    @Override
    public void deinitialize() {
    }

    @Override
    protected final AudioRouteEnumerator getAudioRouteEnumerator() {
        return this;
    }

    @Override
    public HashSet getAvailableRouteSet(AudioManager audioManager) {
        return AudioRouteEnumeratorApi23.CC.$default$getAvailableRouteSet(this, audioManager);
    }

    @Override
    public void initialize() {
    }

    public AudioRouteManagerWithDeviceCallback(AudioManager audioManager, AudioRouteManagerApiBase.ApiListener apiListener) {
        super(audioManager, apiListener);
        this.mListenersRegistered = false;
        this.mAudioDeviceCallback = new AudioDeviceCallback() {
            @Override
            public void onAudioDevicesAdded(AudioDeviceInfo[] audioDeviceInfoArr) {
                if (AudioRouteManagerWithDeviceCallback.this.mListenersRegistered) {
                    AudioRouteManagerWithDeviceCallback.this.notifyAvailableRoutesChanged();
                }
            }

            @Override
            public void onAudioDevicesRemoved(AudioDeviceInfo[] audioDeviceInfoArr) {
                if (AudioRouteManagerWithDeviceCallback.this.mListenersRegistered) {
                    AudioRouteManagerWithDeviceCallback.this.notifyAvailableRoutesChanged();
                }
            }
        };
    }

    @Override
    public boolean unregisterListeners() {
        this.mListenersRegistered = false;
        getAudioManager().unregisterAudioDeviceCallback(this.mAudioDeviceCallback);
        return true;
    }

    @Override
    public boolean registerListeners() {
        this.mListenersRegistered = true;
        getAudioManager().registerAudioDeviceCallback(this.mAudioDeviceCallback, null);
        return true;
    }
}
