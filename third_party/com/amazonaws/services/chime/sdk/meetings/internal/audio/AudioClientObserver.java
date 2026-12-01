package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.realtime.RealtimeObserver;
import com.amazonaws.services.chime.sdk.meetings.realtime.TranscriptEventObserver;
import com.xodee.client.audio.audioclient.AudioClientLogListener;
import com.xodee.client.audio.audioclient.AudioClientMetricsListener;
import com.xodee.client.audio.audioclient.AudioClientPresenceListener;
import com.xodee.client.audio.audioclient.AudioClientSignalStrengthChangeListener;
import com.xodee.client.audio.audioclient.AudioClientStateChangeListener;
import com.xodee.client.audio.audioclient.AudioClientTranscriptEventsListener;
import com.xodee.client.audio.audioclient.AudioClientVolumeStateChangeListener;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\bf\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007J+\u0010\b\u001a\u00020\t2!\u0010\n\u001a\u001d\u0012\u0013\u0012\u00110\f¢\u0006\f\b\r\u0012\b\b\u000e\u0012\u0004\b\b(\u000f\u0012\u0004\u0012\u00020\t0\u000bH&J\u0010\u0010\u0010\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\fH&J\u0010\u0010\u0011\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0012H&J\u0010\u0010\u0013\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0014H&J\u0010\u0010\u0015\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\fH&J\u0010\u0010\u0016\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0012H&J\u0010\u0010\u0017\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0014H&¨\u0006\u0018"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;", "Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;", "Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;", "Lcom/xodee/client/audio/audioclient/AudioClientLogListener;", "Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;", "Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;", "Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;", "notifyAudioClientObserver", "", "observerFunction", "Lkotlin/Function1;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;", "Lkotlin/ParameterName;", "name", "observer", "subscribeToAudioClientStateChange", "subscribeToRealTimeEvents", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;", "subscribeToTranscriptEvent", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;", "unsubscribeFromAudioClientStateChange", "unsubscribeFromRealTimeEvents", "unsubscribeFromTranscriptEvent", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface AudioClientObserver extends AudioClientStateChangeListener, AudioClientVolumeStateChangeListener, AudioClientSignalStrengthChangeListener, AudioClientLogListener, AudioClientMetricsListener, AudioClientPresenceListener, AudioClientTranscriptEventsListener {
    void notifyAudioClientObserver(Function1<? super AudioVideoObserver, Unit> observerFunction);

    void subscribeToAudioClientStateChange(AudioVideoObserver observer);

    void subscribeToRealTimeEvents(RealtimeObserver observer);

    void subscribeToTranscriptEvent(TranscriptEventObserver observer);

    void unsubscribeFromAudioClientStateChange(AudioVideoObserver observer);

    void unsubscribeFromRealTimeEvents(RealtimeObserver observer);

    void unsubscribeFromTranscriptEvent(TranscriptEventObserver observer);
}
