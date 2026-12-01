package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import android.view.Surface;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\f\u001a\u00020\rH&R\u0018\u0010\u0002\u001a\u00020\u0003X¦\u000e¢\u0006\f\u001a\u0004\b\u0004\u0010\u0005\"\u0004\b\u0006\u0010\u0007R\u0012\u0010\b\u001a\u00020\tX¦\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000b¨\u0006\u000e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureSource;", "minFps", "", "getMinFps", "()I", "setMinFps", "(I)V", "surface", "Landroid/view/Surface;", "getSurface", "()Landroid/view/Surface;", "release", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface SurfaceTextureCaptureSource extends VideoCaptureSource {
    int getMinFps();

    Surface getSurface();

    void release();

    void setMinFps(int i);
}
