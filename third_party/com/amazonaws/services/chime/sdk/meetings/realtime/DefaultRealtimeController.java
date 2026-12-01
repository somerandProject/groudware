package com.amazonaws.services.chime.sdk.meetings.realtime;

import com.amazonaws.services.chime.sdk.meetings.internal.audio.AudioClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.AudioClientObserver;
import com.amazonaws.services.chime.sdk.meetings.internal.video.VideoClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.video.VideoClientObserver;
import com.amazonaws.services.chime.sdk.meetings.realtime.datamessage.DataMessageObserver;
import com.google.firebase.messaging.Constants;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0014H\u0016J\b\u0010\u0015\u001a\u00020\u0016H\u0016J\b\u0010\u0017\u001a\u00020\u0016H\u0016J\b\u0010\u0018\u001a\u00020\u0016H\u0016J \u0010\u0019\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00162\u0006\u0010\u001f\u001a\u00020\u0016H\u0016J\u0010\u0010 \u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0016J\u0010\u0010!\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0012H\u0016J\u0010\u0010\"\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0014H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;", "audioClientController", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;", "audioClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "videoClientController", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;", "videoClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;", "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V", "addRealtimeDataMessageObserver", "", "topic", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;", "addRealtimeObserver", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;", "addRealtimeTranscriptEventObserver", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;", "realtimeIsVoiceFocusEnabled", "", "realtimeLocalMute", "realtimeLocalUnmute", "realtimeSendDataMessage", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "lifetimeMs", "", "realtimeSetVoiceFocusEnabled", "enabled", "removeRealtimeDataMessageObserverFromTopic", "removeRealtimeObserver", "removeRealtimeTranscriptEventObserver", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultRealtimeController implements RealtimeControllerFacade {
    private final AudioClientController audioClientController;
    private final AudioClientObserver audioClientObserver;
    private final VideoClientController videoClientController;
    private final VideoClientObserver videoClientObserver;

    public DefaultRealtimeController(AudioClientController audioClientController, AudioClientObserver audioClientObserver, VideoClientController videoClientController, VideoClientObserver videoClientObserver) {
        Intrinsics.checkParameterIsNotNull(audioClientController, "audioClientController");
        Intrinsics.checkParameterIsNotNull(audioClientObserver, "audioClientObserver");
        Intrinsics.checkParameterIsNotNull(videoClientController, "videoClientController");
        Intrinsics.checkParameterIsNotNull(videoClientObserver, "videoClientObserver");
        this.audioClientController = audioClientController;
        this.audioClientObserver = audioClientObserver;
        this.videoClientController = videoClientController;
        this.videoClientObserver = videoClientObserver;
    }

    @Override
    public boolean realtimeLocalMute() {
        return this.audioClientController.setMute(true);
    }

    @Override
    public boolean realtimeLocalUnmute() {
        return this.audioClientController.setMute(false);
    }

    @Override
    public void addRealtimeObserver(RealtimeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientObserver.subscribeToRealTimeEvents(observer);
    }

    @Override
    public void removeRealtimeObserver(RealtimeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientObserver.unsubscribeFromRealTimeEvents(observer);
    }

    @Override
    public void realtimeSendDataMessage(String topic, Object data, int lifetimeMs) {
        Intrinsics.checkParameterIsNotNull(topic, "topic");
        Intrinsics.checkParameterIsNotNull(data, "data");
        this.videoClientController.sendDataMessage(topic, data, lifetimeMs);
    }

    @Override
    public void addRealtimeDataMessageObserver(String topic, DataMessageObserver observer) {
        Intrinsics.checkParameterIsNotNull(topic, "topic");
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.videoClientObserver.subscribeToReceiveDataMessage(topic, observer);
    }

    @Override
    public void removeRealtimeDataMessageObserverFromTopic(String topic) {
        Intrinsics.checkParameterIsNotNull(topic, "topic");
        this.videoClientObserver.unsubscribeFromReceiveDataMessage(topic);
    }

    @Override
    public boolean realtimeSetVoiceFocusEnabled(boolean enabled) {
        return this.audioClientController.setVoiceFocusEnabled(enabled);
    }

    @Override
    public boolean realtimeIsVoiceFocusEnabled() {
        return this.audioClientController.isVoiceFocusEnabled();
    }

    @Override
    public void addRealtimeTranscriptEventObserver(TranscriptEventObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientObserver.subscribeToTranscriptEvent(observer);
    }

    @Override
    public void removeRealtimeTranscriptEventObserver(TranscriptEventObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientObserver.unsubscribeFromTranscriptEvent(observer);
    }
}
