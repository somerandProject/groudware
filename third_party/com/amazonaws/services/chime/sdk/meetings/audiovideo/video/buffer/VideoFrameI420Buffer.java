package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer;

import com.amazonaws.services.chime.sdk.meetings.utils.RefCountDelegate;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001BM\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0006\u0012\u0006\u0010\b\u001a\u00020\u0006\u0012\u0006\u0010\t\u001a\u00020\u0003\u0012\u0006\u0010\n\u001a\u00020\u0003\u0012\u0006\u0010\u000b\u001a\u00020\u0003\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\b\u0010\u001b\u001a\u00020\u001cH\u0016J\b\u0010\u001d\u001a\u00020\u001cH\u0016R\u0011\u0010\u0007\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\b\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0010R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\n\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0014R\u0011\u0010\u000b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0014R\u0011\u0010\t\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0014R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0014¨\u0006\u001e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;", "width", "", "height", "dataY", "Ljava/nio/ByteBuffer;", "dataU", "dataV", "strideY", "strideU", "strideV", "releaseCallback", "Ljava/lang/Runnable;", "(IILjava/nio/ByteBuffer;Ljava/nio/ByteBuffer;Ljava/nio/ByteBuffer;IIILjava/lang/Runnable;)V", "getDataU", "()Ljava/nio/ByteBuffer;", "getDataV", "getDataY", "getHeight", "()I", "refCountDelegate", "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;", "getStrideU", "getStrideV", "getStrideY", "getWidth", "release", "", "retain", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoFrameI420Buffer implements VideoFrameBuffer {
    private final ByteBuffer dataU;
    private final ByteBuffer dataV;
    private final ByteBuffer dataY;
    private final int height;
    private final RefCountDelegate refCountDelegate;
    private final int strideU;
    private final int strideV;
    private final int strideY;
    private final int width;

    public VideoFrameI420Buffer(int i, int i2, ByteBuffer dataY, ByteBuffer dataU, ByteBuffer dataV, int i3, int i4, int i5, Runnable releaseCallback) {
        Intrinsics.checkParameterIsNotNull(dataY, "dataY");
        Intrinsics.checkParameterIsNotNull(dataU, "dataU");
        Intrinsics.checkParameterIsNotNull(dataV, "dataV");
        Intrinsics.checkParameterIsNotNull(releaseCallback, "releaseCallback");
        this.width = i;
        this.height = i2;
        this.dataY = dataY;
        this.dataU = dataU;
        this.dataV = dataV;
        this.strideY = i3;
        this.strideU = i4;
        this.strideV = i5;
        this.refCountDelegate = new RefCountDelegate(releaseCallback);
        if (!(dataY.isDirect() && dataU.isDirect() && dataV.isDirect())) {
            throw new IllegalStateException("Only direct byte buffers are supported".toString());
        }
    }

    @Override
    public int getWidth() {
        return this.width;
    }

    @Override
    public int getHeight() {
        return this.height;
    }

    public final ByteBuffer getDataY() {
        return this.dataY;
    }

    public final ByteBuffer getDataU() {
        return this.dataU;
    }

    public final ByteBuffer getDataV() {
        return this.dataV;
    }

    public final int getStrideY() {
        return this.strideY;
    }

    public final int getStrideU() {
        return this.strideU;
    }

    public final int getStrideV() {
        return this.strideV;
    }

    @Override
    public void retain() {
        this.refCountDelegate.retain();
    }

    @Override
    public void release() {
        this.refCountDelegate.release();
    }
}
