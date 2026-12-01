package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u000b\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u0015\u001a\u00020\fJ\u0006\u0010\u0016\u001a\u00020\fJ\u0006\u0010\u0017\u001a\u00020\u0018J\u0006\u0010\u0019\u001a\u00020\u0018R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u000b\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\u0013\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u000e¨\u0006\u001a"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "", "timestampNs", "", "buffer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;", "rotation", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;", "(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V", "getBuffer", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;", "height", "", "getHeight", "()I", "getRotation", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;", "getTimestampNs", "()J", "width", "getWidth", "getRotatedHeight", "getRotatedWidth", "release", "", "retain", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoFrame {
    private final VideoFrameBuffer buffer;
    private final VideoRotation rotation;
    private final long timestampNs;

    public VideoFrame(long j, VideoFrameBuffer buffer, VideoRotation rotation) {
        Intrinsics.checkParameterIsNotNull(buffer, "buffer");
        Intrinsics.checkParameterIsNotNull(rotation, "rotation");
        this.timestampNs = j;
        this.buffer = buffer;
        this.rotation = rotation;
    }

    public final long getTimestampNs() {
        return this.timestampNs;
    }

    public final VideoFrameBuffer getBuffer() {
        return this.buffer;
    }

    public VideoFrame(long j, VideoFrameBuffer videoFrameBuffer, VideoRotation videoRotation, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(j, videoFrameBuffer, (i & 4) != 0 ? VideoRotation.Rotation0 : videoRotation);
    }

    public final VideoRotation getRotation() {
        return this.rotation;
    }

    public final int getWidth() {
        return this.buffer.getWidth();
    }

    public final int getHeight() {
        return this.buffer.getHeight();
    }

    public final int getRotatedWidth() {
        if (this.rotation.getDegrees() % 180 == 0) {
            return this.buffer.getWidth();
        }
        return this.buffer.getHeight();
    }

    public final int getRotatedHeight() {
        if (this.rotation.getDegrees() % 180 == 0) {
            return this.buffer.getHeight();
        }
        return this.buffer.getWidth();
    }

    public final void retain() {
        this.buffer.retain();
    }

    public final void release() {
        this.buffer.release();
    }
}
