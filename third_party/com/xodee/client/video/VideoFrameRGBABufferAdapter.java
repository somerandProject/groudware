package com.xodee.client.video;

import org.amazon.chime.webrtc.JavaI420Buffer;
import org.amazon.chime.webrtc.VideoFrame;

class VideoFrameRGBABufferAdapter {
    VideoFrameRGBABufferAdapter() {
    }

    public static class MediaToWebRTC implements VideoFrame.Buffer {
        private VideoFrameRGBABuffer rgbaBuffer;

        MediaToWebRTC(VideoFrameRGBABuffer videoFrameRGBABuffer) {
            this.rgbaBuffer = videoFrameRGBABuffer;
        }

        @Override
        public int getWidth() {
            return this.rgbaBuffer.getWidth();
        }

        @Override
        public int getHeight() {
            return this.rgbaBuffer.getHeight();
        }

        @Override
        public VideoFrame.I420Buffer toI420() {
            JavaI420Buffer allocate = JavaI420Buffer.allocate(getWidth(), getHeight());
            YuvUtil.ABGRToI420(this.rgbaBuffer.getData(), this.rgbaBuffer.getStride(), allocate.getDataY(), allocate.getStrideY(), allocate.getDataU(), allocate.getStrideU(), allocate.getDataV(), allocate.getStrideV(), allocate.getWidth(), allocate.getHeight());
            return allocate;
        }

        @Override
        public void retain() {
            this.rgbaBuffer.retain();
        }

        @Override
        public void release() {
            this.rgbaBuffer.release();
        }

        @Override
        public VideoFrame.Buffer cropAndScale(int i, int i2, int i3, int i4, int i5, int i6) {
            VideoFrame.I420Buffer i420 = toI420();
            VideoFrame.Buffer cropAndScale = i420.cropAndScale(i, i2, i3, i4, i5, i6);
            i420.release();
            return cropAndScale;
        }
    }
}
