package com.xodee.client.video;

import android.graphics.Matrix;
import android.os.Handler;
import com.xodee.client.video.VideoFrameBufferAdapter;
import com.xodee.client.video.VideoFrameI420BufferAdapter;
import com.xodee.client.video.VideoFrameRGBABufferAdapter;
import com.xodee.client.video.VideoFrameTextureBuffer;
import com.xodee.client.video.VideoFrameTextureBufferAdapter;
import java.nio.ByteBuffer;
import java.security.InvalidParameterException;
import org.amazon.chime.webrtc.JavaI420Buffer;
import org.amazon.chime.webrtc.TextureBufferImpl;
import org.amazon.chime.webrtc.VideoFrame;
import org.amazon.chime.webrtc.YuvConverter;

public class VideoFrame {
    private VideoFrameBuffer buffer;
    private int height;
    private int rotation;
    private long timestampNs;
    private int width;

    public VideoFrame(int i, int i2, long j, int i3, VideoFrameBuffer videoFrameBuffer) {
        this.width = i;
        this.height = i2;
        this.timestampNs = j;
        this.rotation = i3;
        this.buffer = videoFrameBuffer;
    }

    public VideoFrame(org.amazon.chime.webrtc.VideoFrame videoFrame) {
        this.width = videoFrame.getRotatedWidth();
        this.height = videoFrame.getRotatedHeight();
        this.timestampNs = videoFrame.getTimestampNs();
        this.rotation = videoFrame.getRotation();
        if (videoFrame.getBuffer() instanceof VideoFrame.TextureBuffer) {
            this.buffer = new VideoFrameTextureBufferAdapter.WebRTCToMedia((VideoFrame.TextureBuffer) videoFrame.getBuffer());
        } else if (videoFrame.getBuffer() instanceof VideoFrame.I420Buffer) {
            this.buffer = new VideoFrameI420BufferAdapter.WebRTCToMedia((VideoFrame.I420Buffer) videoFrame.getBuffer());
        } else {
            this.buffer = new VideoFrameBufferAdapter.WebRTCToMedia(videoFrame.getBuffer());
        }
    }

    public int getWidth() {
        return this.width;
    }

    public int getHeight() {
        return this.height;
    }

    public long getTimestampNs() {
        return this.timestampNs;
    }

    public int getRotation() {
        return this.rotation;
    }

    public VideoFrameBuffer getBuffer() {
        return this.buffer;
    }

    org.amazon.chime.webrtc.VideoFrame toWebRTCVideoFrame(Handler handler, YuvConverter yuvConverter) {
        VideoFrame.Buffer mediaToWebRTC;
        VideoFrame.TextureBuffer.Type type;
        VideoFrameBuffer videoFrameBuffer = this.buffer;
        if (videoFrameBuffer instanceof VideoFrameTextureBuffer) {
            final VideoFrameTextureBuffer videoFrameTextureBuffer = (VideoFrameTextureBuffer) videoFrameBuffer;
            if (AnonymousClass1.$SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type[videoFrameTextureBuffer.getType().ordinal()] == 1) {
                type = VideoFrame.TextureBuffer.Type.OES;
            } else {
                type = VideoFrame.TextureBuffer.Type.RGB;
            }
            int width = videoFrameTextureBuffer.getWidth();
            int height = videoFrameTextureBuffer.getHeight();
            int textureId = videoFrameTextureBuffer.getTextureId();
            Matrix transformMatrix = videoFrameTextureBuffer.getTransformMatrix();
            videoFrameTextureBuffer.getClass();
            mediaToWebRTC = new TextureBufferImpl(width, height, type, textureId, transformMatrix, handler, yuvConverter, new Runnable() {
                @Override
                public final void run() {
                    VideoFrameTextureBuffer.this.release();
                }
            });
        } else if (videoFrameBuffer instanceof VideoFrameI420Buffer) {
            final VideoFrameI420Buffer videoFrameI420Buffer = (VideoFrameI420Buffer) videoFrameBuffer;
            int width2 = videoFrameI420Buffer.getWidth();
            int height2 = videoFrameI420Buffer.getHeight();
            ByteBuffer dataY = videoFrameI420Buffer.getDataY();
            int strideY = videoFrameI420Buffer.getStrideY();
            ByteBuffer dataU = videoFrameI420Buffer.getDataU();
            int strideU = videoFrameI420Buffer.getStrideU();
            ByteBuffer dataV = videoFrameI420Buffer.getDataV();
            int strideV = videoFrameI420Buffer.getStrideV();
            videoFrameI420Buffer.getClass();
            mediaToWebRTC = JavaI420Buffer.wrap(width2, height2, dataY, strideY, dataU, strideU, dataV, strideV, new Runnable() {
                @Override
                public final void run() {
                    VideoFrameI420Buffer.this.release();
                }
            });
        } else if (videoFrameBuffer instanceof VideoFrameRGBABuffer) {
            mediaToWebRTC = new VideoFrameRGBABufferAdapter.MediaToWebRTC((VideoFrameRGBABuffer) videoFrameBuffer);
        } else {
            throw new InvalidParameterException("MediaSDK only supports texture, I420, and RGBA video frame buffers");
        }
        return new org.amazon.chime.webrtc.VideoFrame(mediaToWebRTC, this.rotation, this.timestampNs);
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type;

        static {
            int[] iArr = new int[VideoFrameTextureBuffer.Type.values().length];
            $SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type = iArr;
            try {
                iArr[VideoFrameTextureBuffer.Type.OES.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type[VideoFrameTextureBuffer.Type.RGB.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}
