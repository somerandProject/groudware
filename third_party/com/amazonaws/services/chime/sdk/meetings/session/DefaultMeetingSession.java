package com.amazonaws.services.chime.sdk.meetings.session;

import android.content.Context;
import com.amazonaws.services.chime.sdk.meetings.analytics.DefaultEventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.DefaultMeetingStatsCollector;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.DefaultAudioVideoController;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.DefaultAudioVideoFacade;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerdetector.DefaultActiveSpeakerDetector;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare.DefaultContentShareController;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.DefaultVideoTileController;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.DefaultVideoTileFactory;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.DefaultEglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.device.DefaultDeviceController;
import com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventReporterFactory;
import com.amazonaws.services.chime.sdk.meetings.ingestion.EventReporterFactory;
import com.amazonaws.services.chime.sdk.meetings.ingestion.IngestionConfiguration;
import com.amazonaws.services.chime.sdk.meetings.ingestion.MeetingEventClientConfiguration;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.AudioClientFactory;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientObserver;
import com.amazonaws.services.chime.sdk.meetings.internal.contentshare.DefaultContentShareVideoClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.contentshare.DefaultContentShareVideoClientObserver;
import com.amazonaws.services.chime.sdk.meetings.internal.metric.DefaultClientMetricsCollector;
import com.amazonaws.services.chime.sdk.meetings.internal.video.DefaultVideoClientController;
import com.amazonaws.services.chime.sdk.meetings.internal.video.DefaultVideoClientFactory;
import com.amazonaws.services.chime.sdk.meetings.internal.video.DefaultVideoClientObserver;
import com.amazonaws.services.chime.sdk.meetings.internal.video.DefaultVideoClientStateController;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNRequestParams;
import com.amazonaws.services.chime.sdk.meetings.realtime.DefaultRealtimeController;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.audio.audioclient.AudioClient;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B3\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fR\u0014\u0010\r\u001a\u00020\u000eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u0014X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018¨\u0006\u0019"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;", "configuration", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "context", "Landroid/content/Context;", "eglCoreFactory", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;", "eventReporterFactory", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;)V", "audioVideo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "getAudioVideo", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;", "getConfiguration", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "eventAnalyticsController", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "getEventAnalyticsController", "()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "getLogger", "()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultMeetingSession implements MeetingSession {
    private final AudioVideoFacade audioVideo;
    private final MeetingSessionConfiguration configuration;
    private final EventAnalyticsController eventAnalyticsController;
    private final Logger logger;

    public DefaultMeetingSession(MeetingSessionConfiguration meetingSessionConfiguration, Logger logger, Context context) {
        this(meetingSessionConfiguration, logger, context, null, null, 24, null);
    }

    public DefaultMeetingSession(MeetingSessionConfiguration meetingSessionConfiguration, Logger logger, Context context, EglCoreFactory eglCoreFactory) {
        this(meetingSessionConfiguration, logger, context, eglCoreFactory, null, 16, null);
    }

    public DefaultMeetingSession(MeetingSessionConfiguration configuration, Logger logger, Context context, EglCoreFactory eglCoreFactory, EventReporterFactory eventReporterFactory) {
        Intrinsics.checkParameterIsNotNull(configuration, "configuration");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(eglCoreFactory, "eglCoreFactory");
        Intrinsics.checkParameterIsNotNull(eventReporterFactory, "eventReporterFactory");
        this.configuration = configuration;
        this.logger = logger;
        DefaultMeetingStatsCollector defaultMeetingStatsCollector = new DefaultMeetingStatsCollector(getLogger());
        DefaultMeetingStatsCollector defaultMeetingStatsCollector2 = defaultMeetingStatsCollector;
        this.eventAnalyticsController = new DefaultEventAnalyticsController(getLogger(), getConfiguration(), defaultMeetingStatsCollector2, eventReporterFactory.createEventReporter());
        DefaultClientMetricsCollector defaultClientMetricsCollector = new DefaultClientMetricsCollector();
        DefaultAudioClientObserver defaultAudioClientObserver = new DefaultAudioClientObserver(getLogger(), defaultClientMetricsCollector, getConfiguration(), defaultMeetingStatsCollector2, getEventAnalyticsController(), null, 32, null);
        DefaultAudioClientObserver defaultAudioClientObserver2 = defaultAudioClientObserver;
        AudioClient audioClient = AudioClientFactory.INSTANCE.getAudioClient(context, defaultAudioClientObserver2);
        defaultAudioClientObserver.setAudioClient(audioClient);
        DefaultAudioClientController defaultAudioClientController = new DefaultAudioClientController(context, getLogger(), defaultAudioClientObserver2, audioClient, defaultMeetingStatsCollector2, getEventAnalyticsController());
        TURNRequestParams tURNRequestParams = new TURNRequestParams(getConfiguration().getMeetingId(), getConfiguration().getUrls().getSignalingURL(), getConfiguration().getUrls().getTurnControlURL(), getConfiguration().getCredentials().getJoinToken());
        DefaultVideoClientStateController defaultVideoClientStateController = new DefaultVideoClientStateController(getLogger());
        DefaultVideoClientObserver defaultVideoClientObserver = new DefaultVideoClientObserver(context, getLogger(), tURNRequestParams, defaultClientMetricsCollector, defaultVideoClientStateController, getConfiguration().getUrls().getUrlRewriter());
        DefaultVideoClientObserver defaultVideoClientObserver2 = defaultVideoClientObserver;
        DefaultVideoClientFactory defaultVideoClientFactory = new DefaultVideoClientFactory();
        DefaultVideoClientController defaultVideoClientController = new DefaultVideoClientController(context, getLogger(), defaultVideoClientStateController, defaultVideoClientObserver2, getConfiguration(), defaultVideoClientFactory, eglCoreFactory, getEventAnalyticsController());
        DefaultVideoClientController defaultVideoClientController2 = defaultVideoClientController;
        DefaultVideoTileController defaultVideoTileController = new DefaultVideoTileController(getLogger(), defaultVideoClientController2, new DefaultVideoTileFactory(getLogger()), eglCoreFactory, defaultMeetingStatsCollector2);
        defaultVideoClientObserver.subscribeToVideoTileChange(defaultVideoTileController);
        DefaultAudioClientController defaultAudioClientController2 = defaultAudioClientController;
        DefaultDeviceController defaultDeviceController = new DefaultDeviceController(context, defaultAudioClientController2, defaultVideoClientController2, getEventAnalyticsController(), null, 0, 48, null);
        DefaultRealtimeController defaultRealtimeController = new DefaultRealtimeController(defaultAudioClientController2, defaultAudioClientObserver2, defaultVideoClientController2, defaultVideoClientObserver2);
        DefaultActiveSpeakerDetector defaultActiveSpeakerDetector = new DefaultActiveSpeakerDetector(defaultAudioClientObserver2);
        DefaultAudioVideoController defaultAudioVideoController = new DefaultAudioVideoController(defaultAudioClientController2, defaultAudioClientObserver2, defaultClientMetricsCollector, getConfiguration(), defaultVideoClientController2, defaultVideoClientObserver2);
        MeetingSessionConfiguration createContentShareMeetingSessionConfiguration = getConfiguration().createContentShareMeetingSessionConfiguration();
        this.audioVideo = new DefaultAudioVideoFacade(context, defaultAudioVideoController, defaultRealtimeController, defaultDeviceController, defaultVideoTileController, defaultActiveSpeakerDetector, new DefaultContentShareController(getLogger(), new DefaultContentShareVideoClientController(context, getLogger(), new DefaultContentShareVideoClientObserver(context, getLogger(), new TURNRequestParams(createContentShareMeetingSessionConfiguration.getMeetingId(), createContentShareMeetingSessionConfiguration.getUrls().getSignalingURL(), createContentShareMeetingSessionConfiguration.getUrls().getTurnControlURL(), createContentShareMeetingSessionConfiguration.getCredentials().getJoinToken()), defaultClientMetricsCollector, createContentShareMeetingSessionConfiguration.getUrls().getUrlRewriter()), createContentShareMeetingSessionConfiguration, defaultVideoClientFactory, eglCoreFactory)), getEventAnalyticsController());
    }

    @Override
    public MeetingSessionConfiguration getConfiguration() {
        return this.configuration;
    }

    @Override
    public Logger getLogger() {
        return this.logger;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultMeetingSession(MeetingSessionConfiguration meetingSessionConfiguration, Logger logger, Context context, EglCoreFactory eglCoreFactory, EventReporterFactory eventReporterFactory, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(meetingSessionConfiguration, logger, context, r6, r7);
        EventReporterFactory eventReporterFactory2;
        boolean z = true;
        EglCoreFactory defaultEglCoreFactory = (i & 8) != 0 ? new DefaultEglCoreFactory(null, 1, null) : eglCoreFactory;
        if ((i & 16) != 0) {
            MeetingEventClientConfiguration meetingEventClientConfiguration = new MeetingEventClientConfiguration(meetingSessionConfiguration.getCredentials().getJoinToken(), meetingSessionConfiguration.getMeetingId(), meetingSessionConfiguration.getCredentials().getAttendeeId());
            String ingestionURL = meetingSessionConfiguration.getUrls().getIngestionURL();
            String str = ingestionURL == null ? "" : ingestionURL;
            String ingestionURL2 = meetingSessionConfiguration.getUrls().getIngestionURL();
            if (ingestionURL2 != null && ingestionURL2.length() != 0) {
                z = false;
            }
            eventReporterFactory2 = new DefaultMeetingEventReporterFactory(context, new IngestionConfiguration(meetingEventClientConfiguration, str, z, 0, 0L, 0, 56, null), logger);
        } else {
            eventReporterFactory2 = eventReporterFactory;
        }
    }

    @Override
    public AudioVideoFacade getAudioVideo() {
        return this.audioVideo;
    }

    @Override
    public EventAnalyticsController getEventAnalyticsController() {
        return this.eventAnalyticsController;
    }
}
