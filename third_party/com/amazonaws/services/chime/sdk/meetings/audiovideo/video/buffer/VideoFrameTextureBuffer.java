package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer;

import android.graphics.Matrix;
import com.amazonaws.services.chime.sdk.meetings.utils.RefCountDelegate;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001:\u0001\u001bB;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\n\u0010\n\u001a\u00060\u000bj\u0002`\f¢\u0006\u0002\u0010\rJ\b\u0010\u0018\u001a\u00020\u0019H\u0016J\b\u0010\u001a\u001a\u00020\u0019H\u0016R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000fR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u000f¨\u0006\u001c"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;", "width", "", "height", "textureId", "transformMatrix", "Landroid/graphics/Matrix;", "type", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;", "releaseCallback", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V", "getHeight", "()I", "refCountDelegate", "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;", "getTextureId", "getTransformMatrix", "()Landroid/graphics/Matrix;", "getType", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;", "getWidth", "release", "", "retain", "Type", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoFrameTextureBuffer implements VideoFrameBuffer {
    private final int height;
    private final RefCountDelegate refCountDelegate;
    private final int textureId;
    private final Matrix transformMatrix;
    private final Type type;
    private final int width;

    public VideoFrameTextureBuffer(int i, int i2, int i3, Matrix matrix, Type type, Runnable releaseCallback) {
        Intrinsics.checkParameterIsNotNull(type, "type");
        Intrinsics.checkParameterIsNotNull(releaseCallback, "releaseCallback");
        this.width = i;
        this.height = i2;
        this.textureId = i3;
        this.transformMatrix = matrix;
        this.type = type;
        this.refCountDelegate = new RefCountDelegate(releaseCallback);
    }

    @Override
    public int getWidth() {
        return this.width;
    }

    @Override
    public int getHeight() {
        return this.height;
    }

    public final int getTextureId() {
        return this.textureId;
    }

    public final Matrix getTransformMatrix() {
        return this.transformMatrix;
    }

    public final Type getType() {
        return this.type;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;", "", "glTarget", "", "(Ljava/lang/String;II)V", "TEXTURE_OES", "TEXTURE_2D", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public enum Type {
        TEXTURE_OES(36197),
        TEXTURE_2D(3553);

        private final int glTarget;

        Type(int i) {
            this.glTarget = i;
        }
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
