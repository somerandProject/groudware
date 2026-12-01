package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import android.graphics.Matrix;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J:\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u00072\b\u0010\u000b\u001a\u0004\u0018\u00010\fH&J\b\u0010\r\u001a\u00020\u0003H&¨\u0006\u000e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;", "", "drawFrame", "", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "viewportX", "", "viewportY", "viewportWidth", "viewportHeight", "additionalRenderMatrix", "Landroid/graphics/Matrix;", "release", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface GlVideoFrameDrawer {
    void drawFrame(VideoFrame frame, int viewportX, int viewportY, int viewportWidth, int viewportHeight, Matrix additionalRenderMatrix);

    void release();
}
