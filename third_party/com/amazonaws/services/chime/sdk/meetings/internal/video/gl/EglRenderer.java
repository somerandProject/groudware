package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H&J\u0010\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u0014H&J\b\u0010\u0015\u001a\u00020\u000fH&J\b\u0010\u0016\u001a\u00020\u000fH&R\u0018\u0010\u0002\u001a\u00020\u0003X¦\u000e¢\u0006\f\u001a\u0004\b\u0004\u0010\u0005\"\u0004\b\u0006\u0010\u0007R\u0018\u0010\b\u001a\u00020\tX¦\u000e¢\u0006\f\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\r¨\u0006\u0017"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "aspectRatio", "", "getAspectRatio", "()F", "setAspectRatio", "(F)V", "mirror", "", "getMirror", "()Z", "setMirror", "(Z)V", "createEglSurface", "", "inputSurface", "", "init", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "release", "releaseEglSurface", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface EglRenderer extends VideoSink {
    void createEglSurface(Object inputSurface);

    float getAspectRatio();

    boolean getMirror();

    void init(EglCoreFactory eglCoreFactory);

    void release();

    void releaseEglSurface();

    void setAspectRatio(float f);

    void setMirror(boolean z);
}
