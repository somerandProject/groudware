package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteEnumeratorApi23;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApiBase;
import cz.acrobits.libsoftphone.internal.voiceunit.BluetoothSCO;
import java.util.HashSet;

public class AudioRouteManagerApi23Impl extends AudioRouteManagerApi21Impl implements BluetoothSCO.Listener, AudioRouteEnumeratorApi23 {
    private static final Log LOG = VoiceUnitManager.LOG.scopedFor(AudioRouteManagerApi23Impl.class);

    @Override
    protected AudioRouteEnumerator getAudioRouteEnumerator() {
        return this;
    }

    @Override
    public HashSet getAvailableRouteSet(AudioManager audioManager) {
        return AudioRouteEnumeratorApi23.CC.$default$getAvailableRouteSet(this, audioManager);
    }

    public AudioRouteManagerApi23Impl(AudioManager audioManager, AudioRouteManagerApiBase.ApiListener apiListener) {
        super(audioManager, apiListener);
    }

    @Override
    protected Log log() {
        return LOG;
    }
}
