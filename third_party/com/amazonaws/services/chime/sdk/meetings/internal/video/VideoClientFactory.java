package com.amazonaws.services.chime.sdk.meetings.internal.video;

import com.amazonaws.services.chime.sdk.meetings.internal.contentshare.ContentShareVideoClientObserver;
import com.xodee.client.video.VideoClient;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;", "", "getVideoClient", "Lcom/xodee/client/video/VideoClient;", "contentShareVideoClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;", "videoClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface VideoClientFactory {
    VideoClient getVideoClient(ContentShareVideoClientObserver contentShareVideoClientObserver);

    VideoClient getVideoClient(VideoClientObserver videoClientObserver);
}
