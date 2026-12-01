package com.xodee.client.video;

import org.amazon.chime.webrtc.VideoFrame;

public class VideoFrameBufferAdapter {

    static class WebRTCToMedia implements VideoFrameBuffer {
        private VideoFrame.Buffer buffer;

        WebRTCToMedia(VideoFrame.Buffer buffer) {
            this.buffer = buffer;
        }

        @Override
        public int getWidth() {
            return this.buffer.getWidth();
        }

        @Override
        public int getHeight() {
            return this.buffer.getHeight();
        }

        @Override
        public void retain() {
            this.buffer.retain();
        }

        @Override
        public void release() {
            this.buffer.release();
        }
    }
}
