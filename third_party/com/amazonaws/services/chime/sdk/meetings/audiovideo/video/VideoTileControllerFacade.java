package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH&J\u0010\u0010\u000b\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\nH&J\u0010\u0010\f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\nH&J\u0010\u0010\u000e\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\nH&¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileControllerFacade;", "", "addVideoTileObserver", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;", "bindVideoView", "videoView", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;", "tileId", "", "pauseRemoteVideoTile", "removeVideoTileObserver", "resumeRemoteVideoTile", "unbindVideoView", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface VideoTileControllerFacade {
    void addVideoTileObserver(VideoTileObserver observer);

    void bindVideoView(VideoRenderView videoView, int tileId);

    void pauseRemoteVideoTile(int tileId);

    void removeVideoTileObserver(VideoTileObserver observer);

    void resumeRemoteVideoTile(int tileId);

    void unbindVideoView(int tileId);
}
