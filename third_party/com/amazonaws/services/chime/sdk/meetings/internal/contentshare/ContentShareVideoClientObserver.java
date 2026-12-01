package com.amazonaws.services.chime.sdk.meetings.internal.contentshare;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare.ContentShareObserver;
import com.xodee.client.video.VideoClientDelegate;
import com.xodee.client.video.VideoClientLogListener;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u00012\u00020\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;", "Lcom/xodee/client/video/VideoClientDelegate;", "Lcom/xodee/client/video/VideoClientLogListener;", "subscribeToVideoClientStateChange", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;", "unsubscribeFromVideoClientStateChange", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface ContentShareVideoClientObserver extends VideoClientDelegate, VideoClientLogListener {
    void subscribeToVideoClientStateChange(ContentShareObserver observer);

    void unsubscribeFromVideoClientStateChange(ContentShareObserver observer);
}
