package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0012\u0010\u000e\u001a\u00020\u000f2\b\u0010\b\u001a\u0004\u0018\u00010\tH&J\u0010\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u0012H&J\b\u0010\u0013\u001a\u00020\u000fH&R\u0018\u0010\u0002\u001a\u00020\u0003X¦\u000e¢\u0006\f\u001a\u0004\b\u0004\u0010\u0005\"\u0004\b\u0006\u0010\u0007R\u001a\u0010\b\u001a\u0004\u0018\u00010\tX¦\u000e¢\u0006\f\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\r¨\u0006\u0014"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;", "state", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "getState", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "setState", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V", "videoRenderView", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;", "getVideoRenderView", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;", "setVideoRenderView", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V", "bind", "", "setPauseState", "pauseState", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;", "unbind", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface VideoTile extends VideoSink {
    void bind(VideoRenderView videoRenderView);

    VideoTileState getState();

    VideoRenderView getVideoRenderView();

    void setPauseState(VideoPauseState pauseState);

    void setState(VideoTileState videoTileState);

    void setVideoRenderView(VideoRenderView videoRenderView);

    void unbind();
}
