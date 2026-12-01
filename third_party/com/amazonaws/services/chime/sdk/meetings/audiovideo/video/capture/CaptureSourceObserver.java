package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import com.google.firebase.messaging.Constants;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0003H&J\b\u0010\u0007\u001a\u00020\u0003H&¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;", "", "onCaptureFailed", "", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;", "onCaptureStarted", "onCaptureStopped", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface CaptureSourceObserver {
    void onCaptureFailed(CaptureSourceError error);

    void onCaptureStarted();

    void onCaptureStopped();
}
