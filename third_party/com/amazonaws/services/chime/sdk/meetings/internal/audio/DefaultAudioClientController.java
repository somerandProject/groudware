package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import android.content.Context;
import android.media.AudioManager;
import android.media.AudioRecord;
import android.media.AudioTrack;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingStatsCollector;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.AudioMode;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.AppInfoUtil;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatusCode;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.audio.audioclient.AudioClient;
import cz.acrobits.libsoftphone.event.EventStream;
import java.util.List;
import java.util.ListIterator;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Regex;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.GlobalScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000d\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u000b\u0018\u0000 32\u00020\u0001:\u00013B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\b\u0010\u001e\u001a\u00020\u0010H\u0016J\b\u0010\u001f\u001a\u00020\u0014H\u0016J\b\u0010 \u001a\u00020!H\u0002J\b\u0010\"\u001a\u00020!H\u0002J\u0010\u0010#\u001a\u00020\u00142\u0006\u0010$\u001a\u00020\u0014H\u0016J\u0010\u0010%\u001a\u00020\u00142\u0006\u0010&\u001a\u00020\u0010H\u0016J\u0010\u0010'\u001a\u00020!2\u0006\u0010(\u001a\u00020)H\u0002J\u0010\u0010*\u001a\u00020\u00142\u0006\u0010+\u001a\u00020\u0014H\u0016J8\u0010,\u001a\u00020!2\u0006\u0010-\u001a\u00020\u00162\u0006\u0010.\u001a\u00020\u00162\u0006\u0010/\u001a\u00020\u00162\u0006\u00100\u001a\u00020\u00162\u0006\u00101\u001a\u00020\u00162\u0006\u0010(\u001a\u00020)H\u0016J\b\u00102\u001a\u00020!H\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0010X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0010X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0014X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0014X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004¢\u0006\u0002\n\u0000¨\u00064"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;", "context", "Landroid/content/Context;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "audioClientObserver", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "audioClient", "Lcom/xodee/client/audio/audioclient/AudioClient;", "meetingStatsCollector", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;", "eventAnalyticsController", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/xodee/client/audio/audioclient/AudioClient;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V", "AUDIO_CLIENT_RESULT_SUCCESS", "", "AUDIO_PORT_OFFSET", "DEFAULT_PORT", "DEFAULT_PRESENTER", "", "TAG", "", "audioManager", "Landroid/media/AudioManager;", "audioModePreCall", "muteMicAndSpeaker", "speakerphoneStatePreCall", "uiScope", "Lkotlinx/coroutines/CoroutineScope;", "getRoute", "isVoiceFocusEnabled", "notifyStop", "", "resetAudioManager", "setMute", "isMuted", "setRoute", "route", "setUpAudioConfiguration", "audioMode", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;", "setVoiceFocusEnabled", "enabled", "start", "audioFallbackUrl", "audioHostUrl", "meetingId", "attendeeId", "joinToken", "stop", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultAudioClientController implements AudioClientController {

    public static final Companion INSTANCE = new Companion(null);
    private static AudioClientState audioClientState = AudioClientState.INITIALIZED;
    private final int AUDIO_CLIENT_RESULT_SUCCESS;
    private final int AUDIO_PORT_OFFSET;
    private final int DEFAULT_PORT;
    private final boolean DEFAULT_PRESENTER;
    private final String TAG;
    private final AudioClient audioClient;
    private final AudioClientObserver audioClientObserver;
    private final AudioManager audioManager;
    private int audioModePreCall;
    private final Context context;
    private final EventAnalyticsController eventAnalyticsController;
    private final Logger logger;
    private final MeetingStatsCollector meetingStatsCollector;
    private boolean muteMicAndSpeaker;
    private boolean speakerphoneStatePreCall;
    private final CoroutineScope uiScope;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;
        public static final int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[AudioMode.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[AudioMode.Mono16K.ordinal()] = 1;
            iArr[AudioMode.Mono48K.ordinal()] = 2;
            iArr[AudioMode.Stereo48K.ordinal()] = 3;
            int[] iArr2 = new int[AudioMode.values().length];
            $EnumSwitchMapping$1 = iArr2;
            iArr2[AudioMode.Mono16K.ordinal()] = 1;
            iArr2[AudioMode.Mono48K.ordinal()] = 2;
            iArr2[AudioMode.Stereo48K.ordinal()] = 3;
            int[] iArr3 = new int[AudioMode.values().length];
            $EnumSwitchMapping$2 = iArr3;
            iArr3[AudioMode.Mono16K.ordinal()] = 1;
            iArr3[AudioMode.Mono48K.ordinal()] = 2;
            iArr3[AudioMode.Stereo48K.ordinal()] = 3;
        }
    }

    public DefaultAudioClientController(Context context, Logger logger, AudioClientObserver audioClientObserver, AudioClient audioClient, MeetingStatsCollector meetingStatsCollector, EventAnalyticsController eventAnalyticsController) {
        Intrinsics.checkParameterIsNotNull(context, "context");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(audioClientObserver, "audioClientObserver");
        Intrinsics.checkParameterIsNotNull(audioClient, "audioClient");
        Intrinsics.checkParameterIsNotNull(meetingStatsCollector, "meetingStatsCollector");
        Intrinsics.checkParameterIsNotNull(eventAnalyticsController, "eventAnalyticsController");
        this.context = context;
        this.logger = logger;
        this.audioClientObserver = audioClientObserver;
        this.audioClient = audioClient;
        this.meetingStatsCollector = meetingStatsCollector;
        this.eventAnalyticsController = eventAnalyticsController;
        this.TAG = "DefaultAudioClientController";
        this.AUDIO_PORT_OFFSET = 200;
        this.DEFAULT_PRESENTER = true;
        this.uiScope = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
        Object systemService = context.getSystemService("audio");
        if (systemService == null) {
            throw new TypeCastException("null cannot be cast to non-null type android.media.AudioManager");
        }
        AudioManager audioManager = (AudioManager) systemService;
        this.audioManager = audioManager;
        this.audioModePreCall = audioManager.getMode();
        this.speakerphoneStatePreCall = audioManager.isSpeakerphoneOn();
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\b¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;", "", "()V", "audioClientState", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;", "getAudioClientState", "()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;", "setAudioClientState", "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;)V", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final AudioClientState getAudioClientState() {
            return DefaultAudioClientController.audioClientState;
        }

        public final void setAudioClientState(AudioClientState audioClientState) {
            Intrinsics.checkParameterIsNotNull(audioClientState, "<set-?>");
            DefaultAudioClientController.audioClientState = audioClientState;
        }
    }

    private final void setUpAudioConfiguration(AudioMode audioMode) {
        int nativeOutputSampleRate = AudioTrack.getNativeOutputSampleRate(1);
        int i = 4;
        this.audioClient.sendMessage(4, nativeOutputSampleRate);
        int i2 = WhenMappings.$EnumSwitchMapping$0[audioMode.ordinal()];
        int i3 = 48000;
        if (i2 == 1) {
            i3 = AudioClient.AUDIO_CLIENT_SAMPLE_RATE;
        } else if (i2 != 2 && i2 != 3) {
            throw new NoWhenBranchMatchedException();
        }
        this.audioClient.sendMessage(5, i3);
        int i4 = WhenMappings.$EnumSwitchMapping$1[audioMode.ordinal()];
        if (i4 != 1 && i4 != 2) {
            if (i4 != 3) {
                throw new NoWhenBranchMatchedException();
            }
            i = 12;
        }
        int minBufferSize = AudioTrack.getMinBufferSize(nativeOutputSampleRate, i, 2) / 2;
        int minBufferSize2 = AudioRecord.getMinBufferSize(nativeOutputSampleRate, 16, 2) / 2;
        this.logger.info(this.TAG, "spkMinBufSizeInSamples " + minBufferSize + " micMinBufSizeInSamples " + minBufferSize2);
        this.audioClient.sendMessage(2, minBufferSize2);
        this.audioClient.sendMessage(3, minBufferSize);
        this.audioClient.sendMessage(6, 1);
        this.audioClient.sendMessage(7, 0);
        this.audioClient.sendMessage(8, 0);
    }

    @Override
    public int getRoute() {
        return this.audioClient.getRoute();
    }

    @Override
    public boolean setRoute(int route) {
        if (getRoute() == route) {
            return true;
        }
        this.logger.info(this.TAG, "Setting route to " + route);
        return this.audioClient.setRoute(route) == this.AUDIO_CLIENT_RESULT_SUCCESS;
    }

    @Override
    public void start(String audioFallbackUrl, String audioHostUrl, String meetingId, String attendeeId, String joinToken, AudioMode audioMode) {
        List emptyList;
        int i;
        Intrinsics.checkParameterIsNotNull(audioFallbackUrl, "audioFallbackUrl");
        Intrinsics.checkParameterIsNotNull(audioHostUrl, "audioHostUrl");
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(joinToken, "joinToken");
        Intrinsics.checkParameterIsNotNull(audioMode, "audioMode");
        if (audioClientState != AudioClientState.INITIALIZED && audioClientState != AudioClientState.STOPPED) {
            this.logger.warn(this.TAG, "Current audio client state " + audioClientState + " is invalid to start audio, ignoring");
            return;
        }
        List<String> split = new Regex(EventStream.Prefix.NAMED).split(audioHostUrl, 0);
        if (!split.isEmpty()) {
            ListIterator<String> listIterator = split.listIterator(split.size());
            while (listIterator.hasPrevious()) {
                if (!(listIterator.previous().length() == 0)) {
                    emptyList = CollectionsKt.take(split, listIterator.nextIndex() + 1);
                    break;
                }
            }
        }
        emptyList = CollectionsKt.emptyList();
        if (emptyList.size() != 2) {
            emptyList = CollectionsKt.listOf((Object[]) new String[]{(String) emptyList.get(0), String.valueOf(this.AUDIO_PORT_OFFSET)});
        }
        String str = (String) emptyList.get(0);
        try {
            i = Integer.parseInt((String) emptyList.get(1)) - this.AUDIO_PORT_OFFSET;
        } catch (Exception e) {
            this.logger.warn(this.TAG, "Error parsing int. Using default value. Exception: " + e.getMessage());
            i = this.DEFAULT_PORT;
        }
        setUpAudioConfiguration(audioMode);
        this.meetingStatsCollector.updateMeetingStartConnectingTimeMs();
        EventAnalyticsController.DefaultImpls.publishEvent$default(this.eventAnalyticsController, EventName.meetingStartRequested, null, 2, null);
        this.audioClientObserver.notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
            @Override
            public Unit invoke(AudioVideoObserver audioVideoObserver) {
                invoke2(audioVideoObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(AudioVideoObserver observer) {
                Intrinsics.checkParameterIsNotNull(observer, "observer");
                observer.onAudioSessionStartedConnecting(false);
            }
        });
        this.audioManager.setMode(3);
        BuildersKt__Builders_commonKt.launch$default(this.uiScope, null, null, new DefaultAudioClientController$start$2(this, audioMode, str, i, joinToken, meetingId, attendeeId, audioFallbackUrl, AppInfoUtil.INSTANCE.initializeAudioClientAppInfo(this.context), null), 3, null);
    }

    @Override
    public void stop() {
        if (audioClientState == AudioClientState.STARTED) {
            BuildersKt__Builders_commonKt.launch$default(GlobalScope.INSTANCE, null, null, new DefaultAudioClientController$stop$1(this, null), 3, null);
            return;
        }
        this.logger.error(this.TAG, "Current audio client state " + audioClientState + " is invalid to stop audio, ignoring");
    }

    public final void notifyStop() {
        this.eventAnalyticsController.publishEvent(EventName.meetingEnded, MapsKt.mutableMapOf(TuplesKt.to(EventAttributeName.meetingStatus, MeetingSessionStatusCode.OK)));
        this.meetingStatsCollector.resetMeetingStats();
    }

    public final void resetAudioManager() {
        AudioManager audioManager = this.audioManager;
        audioManager.setBluetoothScoOn(false);
        audioManager.stopBluetoothSco();
        this.audioManager.setMode(this.audioModePreCall);
        this.audioManager.setSpeakerphoneOn(this.speakerphoneStatePreCall);
    }

    @Override
    public boolean setMute(boolean isMuted) {
        return audioClientState == AudioClientState.STARTED && this.audioClient.setMicMute(isMuted) == 0;
    }

    @Override
    public boolean setVoiceFocusEnabled(boolean enabled) {
        if (audioClientState == AudioClientState.STARTED) {
            return this.audioClient.setVoiceFocusNoiseSuppression(enabled) == 0;
        }
        this.logger.error(this.TAG, "Failed to set VoiceFocus to " + enabled + "; audio client state is " + audioClientState);
        return false;
    }

    @Override
    public boolean isVoiceFocusEnabled() {
        if (audioClientState == AudioClientState.STARTED) {
            return this.audioClient.getVoiceFocusNoiseSuppression();
        }
        this.logger.error(this.TAG, "Failed to get VoiceFocus enabled state; audio client state is " + audioClientState);
        return false;
    }
}
