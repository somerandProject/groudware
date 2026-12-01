package org.amazon.chime.webrtc;

public interface VideoSink {
    void onFrame(VideoFrame videoFrame);
}
