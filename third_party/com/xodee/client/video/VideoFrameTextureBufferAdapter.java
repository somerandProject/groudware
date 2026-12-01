package com.xodee.client.video;

import android.graphics.Matrix;
import com.xodee.client.video.VideoFrameTextureBuffer;
import org.amazon.chime.webrtc.VideoFrame;

class VideoFrameTextureBufferAdapter {
    VideoFrameTextureBufferAdapter() {
    }

    public static class WebRTCToMedia implements VideoFrameTextureBuffer {
        private VideoFrame.TextureBuffer textureBuffer;

        WebRTCToMedia(VideoFrame.TextureBuffer textureBuffer) {
            this.textureBuffer = textureBuffer;
        }

        @Override
        public VideoFrameTextureBuffer.Type getType() {
            if (this.textureBuffer.getType() == VideoFrame.TextureBuffer.Type.OES) {
                return VideoFrameTextureBuffer.Type.OES;
            }
            if (this.textureBuffer.getType() == VideoFrame.TextureBuffer.Type.RGB) {
                return VideoFrameTextureBuffer.Type.RGB;
            }
            return VideoFrameTextureBuffer.Type.RGB;
        }

        @Override
        public int getTextureId() {
            return this.textureBuffer.getTextureId();
        }

        @Override
        public Matrix getTransformMatrix() {
            return this.textureBuffer.getTransformMatrix();
        }

        @Override
        public int getWidth() {
            return this.textureBuffer.getWidth();
        }

        @Override
        public int getHeight() {
            return this.textureBuffer.getHeight();
        }

        @Override
        public void retain() {
            this.textureBuffer.retain();
        }

        @Override
        public void release() {
            this.textureBuffer.release();
        }
    }
}
