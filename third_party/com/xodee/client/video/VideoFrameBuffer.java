package com.xodee.client.video;

public interface VideoFrameBuffer {
    int getHeight();

    int getWidth();

    void release();

    void retain();
}
