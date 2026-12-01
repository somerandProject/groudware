package org.amazon.chime.webrtc;

import org.amazon.chime.webrtc.Logging;

public interface Loggable {
    void onLogMessage(String str, Logging.Severity severity, String str2);
}
