package org.amazon.chime.webrtc;

import android.content.Context;
import org.amazon.chime.webrtc.NetworkChangeDetector;

public interface NetworkChangeDetectorFactory {
    NetworkChangeDetector create(NetworkChangeDetector.Observer observer, Context context);
}
