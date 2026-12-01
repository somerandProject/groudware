package com.amazonaws.services.chime.sdk.meetings.internal.video;

import com.amazonaws.services.chime.sdk.meetings.internal.contentshare.ContentShareVideoClientObserver;
import com.xodee.client.video.DataMessage;
import com.xodee.client.video.VideoClient;
import com.xodee.client.video.VideoClientDataMessageListener;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0007\u001a\u00020\bH\u0016¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;", "()V", "getVideoClient", "Lcom/xodee/client/video/VideoClient;", "contentShareVideoClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;", "videoClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultVideoClientFactory implements VideoClientFactory {
    @Override
    public VideoClient getVideoClient(VideoClientObserver videoClientObserver) {
        Intrinsics.checkParameterIsNotNull(videoClientObserver, "videoClientObserver");
        return new VideoClient(videoClientObserver, videoClientObserver, videoClientObserver);
    }

    @Override
    public VideoClient getVideoClient(ContentShareVideoClientObserver contentShareVideoClientObserver) {
        Intrinsics.checkParameterIsNotNull(contentShareVideoClientObserver, "contentShareVideoClientObserver");
        return new VideoClient(contentShareVideoClientObserver, contentShareVideoClientObserver, new VideoClientDataMessageListener() {
            @Override
            public final void onDataMessageReceived(DataMessage[] dataMessageArr) {
            }
        });
    }
}
