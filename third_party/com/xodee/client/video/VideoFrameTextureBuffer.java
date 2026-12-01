package com.xodee.client.video;

import android.graphics.Matrix;

public interface VideoFrameTextureBuffer extends VideoFrameBuffer {

    public enum Type {
        OES,
        RGB
    }

    int getTextureId();

    Matrix getTransformMatrix();

    Type getType();
}
