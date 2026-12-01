package com.xodee.client.video;

import java.nio.ByteBuffer;

public interface VideoFrameRGBABuffer extends VideoFrameBuffer {
    ByteBuffer getData();

    int getStride();
}
