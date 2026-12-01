package org.amazon.chime.webrtc;

public interface RefCounted {
    void release();

    void retain();
}
