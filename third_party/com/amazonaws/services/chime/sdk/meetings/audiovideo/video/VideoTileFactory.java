package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J0\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u00052\u0006\u0010\n\u001a\u00020\u000bH&¨\u0006\f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;", "", "makeTile", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;", "tileId", "", "attendeeId", "", "videoStreamContentWidth", "videoStreamContentHeight", "isLocalTile", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface VideoTileFactory {
    VideoTile makeTile(int tileId, String attendeeId, int videoStreamContentWidth, int videoStreamContentHeight, boolean isLocalTile);
}
