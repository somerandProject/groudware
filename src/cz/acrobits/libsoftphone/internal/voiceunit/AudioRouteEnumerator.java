package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import cz.acrobits.libsoftphone.data.AudioRoute;
import java.util.HashSet;

public interface AudioRouteEnumerator {
    HashSet<AudioRoute> getAvailableRouteSet(AudioManager audioManager);
}
