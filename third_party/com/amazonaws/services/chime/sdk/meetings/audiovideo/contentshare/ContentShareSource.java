package com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSource;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0016\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002R\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\b¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;", "", "()V", "videoSource", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;", "getVideoSource", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;", "setVideoSource", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public class ContentShareSource {
    private VideoSource videoSource;

    public VideoSource getVideoSource() {
        return this.videoSource;
    }

    public void setVideoSource(VideoSource videoSource) {
        this.videoSource = videoSource;
    }
}
