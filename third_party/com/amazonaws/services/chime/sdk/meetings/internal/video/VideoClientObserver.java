package com.amazonaws.services.chime.sdk.meetings.internal.video;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileController;
import com.amazonaws.services.chime.sdk.meetings.realtime.datamessage.DataMessageObserver;
import com.xodee.client.video.VideoClientDataMessageListener;
import com.xodee.client.video.VideoClientDelegate;
import com.xodee.client.video.VideoClientLogListener;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\bf\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003J+\u0010\u0004\u001a\u00020\u00052!\u0010\u0006\u001a\u001d\u0012\u0013\u0012\u00110\b¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\u00050\u0007H&J\u0018\u0010\f\u001a\u00020\u00052\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\u000fH&J\u0010\u0010\u0010\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0011H&J\u0010\u0010\u0012\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\bH&J\u0010\u0010\u0013\u001a\u00020\u00052\u0006\u0010\r\u001a\u00020\u000eH&J\u0010\u0010\u0014\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0011H&J\u0010\u0010\u0015\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\bH&¨\u0006\u0016"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;", "Lcom/xodee/client/video/VideoClientDelegate;", "Lcom/xodee/client/video/VideoClientLogListener;", "Lcom/xodee/client/video/VideoClientDataMessageListener;", "notifyVideoTileObserver", "", "observerFunction", "Lkotlin/Function1;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;", "Lkotlin/ParameterName;", "name", "observer", "subscribeToReceiveDataMessage", "topic", "", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;", "subscribeToVideoClientStateChange", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;", "subscribeToVideoTileChange", "unsubscribeFromReceiveDataMessage", "unsubscribeFromVideoClientStateChange", "unsubscribeFromVideoTileChange", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface VideoClientObserver extends VideoClientDelegate, VideoClientLogListener, VideoClientDataMessageListener {
    void notifyVideoTileObserver(Function1<? super VideoTileController, Unit> observerFunction);

    void subscribeToReceiveDataMessage(String topic, DataMessageObserver observer);

    void subscribeToVideoClientStateChange(AudioVideoObserver observer);

    void subscribeToVideoTileChange(VideoTileController observer);

    void unsubscribeFromReceiveDataMessage(String topic);

    void unsubscribeFromVideoClientStateChange(AudioVideoObserver observer);

    void unsubscribeFromVideoTileChange(VideoTileController observer);
}
