package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerdetector.ActiveSpeakerDetectorFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare.ContentShareController;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileControllerFacade;
import com.amazonaws.services.chime.sdk.meetings.device.DeviceController;
import com.amazonaws.services.chime.sdk.meetings.realtime.RealtimeControllerFacade;
import com.amazonaws.services.chime.sdk.meetings.realtime.TranscriptEventObserver;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;", "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileControllerFacade;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerDetectorFacade;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsFacade;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface AudioVideoFacade extends AudioVideoControllerFacade, RealtimeControllerFacade, DeviceController, VideoTileControllerFacade, ActiveSpeakerDetectorFacade, ContentShareController, EventAnalyticsFacade {

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public static final class DefaultImpls {
        public static void addRealtimeTranscriptEventObserver(AudioVideoFacade audioVideoFacade, TranscriptEventObserver observer) {
            Intrinsics.checkParameterIsNotNull(observer, "observer");
            RealtimeControllerFacade.DefaultImpls.addRealtimeTranscriptEventObserver(audioVideoFacade, observer);
        }

        public static void removeRealtimeTranscriptEventObserver(AudioVideoFacade audioVideoFacade, TranscriptEventObserver observer) {
            Intrinsics.checkParameterIsNotNull(observer, "observer");
            RealtimeControllerFacade.DefaultImpls.removeRealtimeTranscriptEventObserver(audioVideoFacade, observer);
        }
    }
}
