package com.xodee.client.video;

import java.nio.ByteBuffer;
import org.amazon.chime.webrtc.VideoFrame;

class VideoFrameI420BufferAdapter {
    VideoFrameI420BufferAdapter() {
    }

    public static class WebRTCToMedia implements VideoFrameI420Buffer {
        private VideoFrame.I420Buffer i420Buffer;

        WebRTCToMedia(VideoFrame.I420Buffer i420Buffer) {
            this.i420Buffer = i420Buffer;
        }

        @Override
        public ByteBuffer getDataY() {
            return this.i420Buffer.getDataY();
        }

        @Override
        public ByteBuffer getDataU() {
            return this.i420Buffer.getDataU();
        }

        @Override
        public ByteBuffer getDataV() {
            return this.i420Buffer.getDataV();
        }

        @Override
        public int getStrideY() {
            return this.i420Buffer.getStrideY();
        }

        @Override
        public int getStrideU() {
            return this.i420Buffer.getStrideU();
        }

        @Override
        public int getStrideV() {
            return this.i420Buffer.getStrideV();
        }

        @Override
        public int getWidth() {
            return this.i420Buffer.getWidth();
        }

        @Override
        public int getHeight() {
            return this.i420Buffer.getHeight();
        }

        @Override
        public void retain() {
            this.i420Buffer.retain();
        }

        @Override
        public void release() {
            this.i420Buffer.release();
        }
    }
}
