package com.xodee.client.video;

public interface VideoSource {
    void addSink(VideoSink videoSink);

    ContentHint getContentHint();

    void removeSink(VideoSink videoSink);
}
