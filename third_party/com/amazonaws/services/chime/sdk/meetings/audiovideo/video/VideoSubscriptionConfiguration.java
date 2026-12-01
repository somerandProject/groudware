package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import cz.acrobits.forms.widget.KeyedWidget;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u001a\u0010\u0002\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;", "", KeyedWidget.Attributes.PRIORITY, "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;", "targetResolution", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V", "getPriority", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;", "setPriority", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;)V", "getTargetResolution", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;", "setTargetResolution", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;)V", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoSubscriptionConfiguration {
    private VideoPriority priority;
    private VideoResolution targetResolution;

    public VideoSubscriptionConfiguration(VideoPriority priority, VideoResolution targetResolution) {
        Intrinsics.checkParameterIsNotNull(priority, "priority");
        Intrinsics.checkParameterIsNotNull(targetResolution, "targetResolution");
        this.priority = priority;
        this.targetResolution = targetResolution;
    }

    public final VideoPriority getPriority() {
        return this.priority;
    }

    public final VideoResolution getTargetResolution() {
        return this.targetResolution;
    }

    public final void setPriority(VideoPriority videoPriority) {
        Intrinsics.checkParameterIsNotNull(videoPriority, "<set-?>");
        this.priority = videoPriority;
    }

    public final void setTargetResolution(VideoResolution videoResolution) {
        Intrinsics.checkParameterIsNotNull(videoResolution, "<set-?>");
        this.targetResolution = videoResolution;
    }
}
