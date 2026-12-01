package com.amazonaws.services.chime.sdk.meetings.realtime;

import com.amazonaws.services.chime.sdk.meetings.realtime.datamessage.DataMessageObserver;
import com.google.firebase.messaging.Constants;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0006\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\tH&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u000bH\u0016J\b\u0010\f\u001a\u00020\rH&J\b\u0010\u000e\u001a\u00020\rH&J\b\u0010\u000f\u001a\u00020\rH&J\"\u0010\u0010\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0011\u001a\u00020\u00012\b\b\u0002\u0010\u0012\u001a\u00020\u0013H&J\u0010\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0015\u001a\u00020\rH&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0017\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\tH&J\u0010\u0010\u0018\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u000bH\u0016¨\u0006\u0019"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;", "", "addRealtimeDataMessageObserver", "", "topic", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;", "addRealtimeObserver", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;", "addRealtimeTranscriptEventObserver", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;", "realtimeIsVoiceFocusEnabled", "", "realtimeLocalMute", "realtimeLocalUnmute", "realtimeSendDataMessage", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "lifetimeMs", "", "realtimeSetVoiceFocusEnabled", "enabled", "removeRealtimeDataMessageObserverFromTopic", "removeRealtimeObserver", "removeRealtimeTranscriptEventObserver", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface RealtimeControllerFacade {
    void addRealtimeDataMessageObserver(String topic, DataMessageObserver observer);

    void addRealtimeObserver(RealtimeObserver observer);

    void addRealtimeTranscriptEventObserver(TranscriptEventObserver observer);

    boolean realtimeIsVoiceFocusEnabled();

    boolean realtimeLocalMute();

    boolean realtimeLocalUnmute();

    void realtimeSendDataMessage(String topic, Object data, int lifetimeMs);

    boolean realtimeSetVoiceFocusEnabled(boolean enabled);

    void removeRealtimeDataMessageObserverFromTopic(String topic);

    void removeRealtimeObserver(RealtimeObserver observer);

    void removeRealtimeTranscriptEventObserver(TranscriptEventObserver observer);

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public static final class DefaultImpls {
        public static void addRealtimeTranscriptEventObserver(RealtimeControllerFacade realtimeControllerFacade, TranscriptEventObserver observer) {
            Intrinsics.checkParameterIsNotNull(observer, "observer");
        }

        public static void removeRealtimeTranscriptEventObserver(RealtimeControllerFacade realtimeControllerFacade, TranscriptEventObserver observer) {
            Intrinsics.checkParameterIsNotNull(observer, "observer");
        }

        public static void realtimeSendDataMessage$default(RealtimeControllerFacade realtimeControllerFacade, String str, Object obj, int i, int i2, Object obj2) {
            if (obj2 != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: realtimeSendDataMessage");
            }
            if ((i2 & 4) != 0) {
                i = 0;
            }
            realtimeControllerFacade.realtimeSendDataMessage(str, obj, i);
        }
    }
}
