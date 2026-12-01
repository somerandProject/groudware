package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J0\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\b2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "makeTile", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;", "tileId", "", "attendeeId", "", "videoStreamContentWidth", "videoStreamContentHeight", "isLocalTile", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultVideoTileFactory implements VideoTileFactory {
    private final Logger logger;

    public DefaultVideoTileFactory(Logger logger) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.logger = logger;
    }

    @Override
    public VideoTile makeTile(int tileId, String attendeeId, int videoStreamContentWidth, int videoStreamContentHeight, boolean isLocalTile) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        return new DefaultVideoTile(this.logger, tileId, attendeeId, videoStreamContentWidth, videoStreamContentHeight, isLocalTile);
    }
}
