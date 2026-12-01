package com.biba.screenclient;

import java.nio.ByteBuffer;

public class ScreenClientImage {
    public ByteBuffer buffer;
    public int height;
    public long length;
    public int width;

    public ScreenClientImage(ByteBuffer byteBuffer, long j, int i, int i2) {
        this.buffer = byteBuffer;
        this.length = j;
        this.width = i;
        this.height = i2;
    }
}
