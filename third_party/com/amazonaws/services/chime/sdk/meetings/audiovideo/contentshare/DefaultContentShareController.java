package com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSource;
import com.amazonaws.services.chime.sdk.meetings.internal.contentshare.ContentShareVideoClientController;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0016J\u0010\u0010\r\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0016J\u0010\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\b\u0010\u0011\u001a\u00020\nH\u0016R\u000e\u0010\u0007\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "contentShareVideoClientController", "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;)V", "TAG", "", "addContentShareObserver", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;", "removeContentShareObserver", "startContentShare", "source", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;", "stopContentShare", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultContentShareController implements ContentShareController {
    private final String TAG;
    private final ContentShareVideoClientController contentShareVideoClientController;
    private final Logger logger;

    public DefaultContentShareController(Logger logger, ContentShareVideoClientController contentShareVideoClientController) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(contentShareVideoClientController, "contentShareVideoClientController");
        this.logger = logger;
        this.contentShareVideoClientController = contentShareVideoClientController;
        this.TAG = "DefaultContentShareController";
    }

    @Override
    public void startContentShare(ContentShareSource source) {
        Intrinsics.checkParameterIsNotNull(source, "source");
        VideoSource videoSource = source.getVideoSource();
        if (videoSource != null) {
            this.contentShareVideoClientController.startVideoShare(videoSource);
        }
    }

    @Override
    public void stopContentShare() {
        this.contentShareVideoClientController.stopVideoShare();
    }

    @Override
    public void addContentShareObserver(ContentShareObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.contentShareVideoClientController.subscribeToVideoClientStateChange(observer);
    }

    @Override
    public void removeContentShareObserver(ContentShareObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.contentShareVideoClientController.unsubscribeFromVideoClientStateChange(observer);
    }
}
