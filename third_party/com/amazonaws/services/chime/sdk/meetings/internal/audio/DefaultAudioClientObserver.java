package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEventName;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingStatsCollector;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalStrength;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.SignalUpdate;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.Transcript;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptItemType;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptionStatusType;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeLevel;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeUpdate;
import com.amazonaws.services.chime.sdk.meetings.internal.AttendeeStatus;
import com.amazonaws.services.chime.sdk.meetings.internal.SessionStateControllerAction;
import com.amazonaws.services.chime.sdk.meetings.internal.metric.ClientMetricsCollector;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import com.amazonaws.services.chime.sdk.meetings.realtime.RealtimeObserver;
import com.amazonaws.services.chime.sdk.meetings.realtime.TranscriptEventObserver;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionConfiguration;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatusCode;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.audio.audioclient.AttendeeUpdate;
import com.xodee.client.audio.audioclient.AudioClient;
import com.xodee.client.audio.audioclient.transcript.TranscriptAlternative;
import com.xodee.client.audio.audioclient.transcript.TranscriptEvent;
import com.xodee.client.audio.audioclient.transcript.TranscriptItem;
import com.xodee.client.audio.audioclient.transcript.TranscriptResult;
import com.xodee.client.audio.audioclient.transcript.TranscriptionStatus;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.collections.IntIterator;
import kotlin.collections.MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.GlobalScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000²\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0011\n\u0002\b\n\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u0015\n\u0000\n\u0002\u0010\u0013\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\r\u0018\u00002\u00020\u0001B9\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r¢\u0006\u0002\u0010\u000eJ\u0010\u0010'\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)H\u0002J\u0012\u0010*\u001a\u00020+2\b\u0010,\u001a\u0004\u0018\u00010\"H\u0002J+\u0010-\u001a\u00020+2!\u0010.\u001a\u001d\u0012\u0013\u0012\u00110\u0017¢\u0006\f\b0\u0012\b\b1\u0012\u0004\b\b(2\u0012\u0004\u0012\u00020+0/H\u0016J\u0012\u00103\u001a\u00020+2\b\u0010,\u001a\u0004\u0018\u00010\"H\u0002J\b\u00104\u001a\u00020+H\u0002J\u001b\u00105\u001a\u00020+2\f\u00106\u001a\b\u0012\u0004\u0012\u00020\u001e07H\u0002¢\u0006\u0002\u00108J\u001b\u00109\u001a\u00020+2\f\u00106\u001a\b\u0012\u0004\u0012\u00020\u001e07H\u0002¢\u0006\u0002\u00108J\u001b\u0010:\u001a\u00020+2\f\u00106\u001a\b\u0012\u0004\u0012\u00020\u001e07H\u0002¢\u0006\u0002\u00108J\u001c\u0010;\u001a\u00020+2\u0012\u0010<\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001c0\u0019H\u0002J\u001f\u0010=\u001a\u00020+2\u0010\u0010>\u001a\f\u0012\u0006\b\u0001\u0012\u00020)\u0018\u000107H\u0016¢\u0006\u0002\u0010?J\u0018\u0010@\u001a\u00020+2\u0006\u0010A\u001a\u00020B2\u0006\u0010C\u001a\u00020BH\u0016J\u001a\u0010D\u001a\u00020+2\u0006\u0010E\u001a\u00020B2\b\u0010F\u001a\u0004\u0018\u00010\u0010H\u0016J\u001c\u0010G\u001a\u00020+2\b\u0010H\u001a\u0004\u0018\u00010I2\b\u0010J\u001a\u0004\u0018\u00010KH\u0016J\u001f\u0010L\u001a\u00020+2\u0010\u0010>\u001a\f\u0012\u0006\b\u0001\u0012\u00020)\u0018\u000107H\u0016¢\u0006\u0002\u0010?J\u001f\u0010M\u001a\u00020+2\u0010\u0010N\u001a\f\u0012\u0006\b\u0001\u0012\u00020O\u0018\u000107H\u0016¢\u0006\u0002\u0010PJ\u001f\u0010Q\u001a\u00020+2\u0010\u0010>\u001a\f\u0012\u0006\b\u0001\u0012\u00020)\u0018\u000107H\u0016¢\u0006\u0002\u0010?J\u0010\u0010R\u001a\u00020+2\u0006\u00102\u001a\u00020\u0017H\u0016J\u0010\u0010S\u001a\u00020+2\u0006\u00102\u001a\u00020$H\u0016J\u0010\u0010T\u001a\u00020+2\u0006\u00102\u001a\u00020&H\u0016J\u0010\u0010U\u001a\u00020 2\u0006\u0010V\u001a\u00020BH\u0002J\u0012\u0010W\u001a\u0004\u0018\u00010\"2\u0006\u0010X\u001a\u00020BH\u0002J\u0010\u0010Y\u001a\u00020+2\u0006\u00102\u001a\u00020\u0017H\u0016J\u0010\u0010Z\u001a\u00020+2\u0006\u00102\u001a\u00020$H\u0016J\u0010\u0010[\u001a\u00020+2\u0006\u00102\u001a\u00020&H\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D¢\u0006\u0002\n\u0000R\u001c\u0010\f\u001a\u0004\u0018\u00010\rX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u0014\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0018\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001a0\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u001b\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u001c0\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u001e0\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020 X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010!\u001a\u0004\u0018\u00010\"X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010#\u001a\b\u0012\u0004\u0012\u00020$0\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010%\u001a\b\u0012\u0004\u0012\u00020&0\u0016X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\\"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "clientMetricsCollector", "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;", "configuration", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "meetingStatsCollector", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;", "eventAnalyticsController", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;", "audioClient", "Lcom/xodee/client/audio/audioclient/AudioClient;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;)V", "TAG", "", "getAudioClient", "()Lcom/xodee/client/audio/audioclient/AudioClient;", "setAudioClient", "(Lcom/xodee/client/audio/audioclient/AudioClient;)V", "audioClientStateObservers", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;", "currentAttendeeSignalMap", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;", "currentAttendeeVolumeMap", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;", "currentAttendees", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "currentAudioState", "Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;", "currentAudioStatus", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;", "realtimeEventObservers", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;", "transcriptEventObservers", "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;", "createAttendeeInfo", "attendeeUpdate", "Lcom/xodee/client/audio/audioclient/AttendeeUpdate;", "handleOnAudioSessionFailed", "", "statusCode", "notifyAudioClientObserver", "observerFunction", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "observer", "notifyFailed", "notifyStartSucceeded", "onAttendeesDropped", "attendeeInfo", "", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V", "onAttendeesJoin", "onAttendeesLeft", "onAttendeesMuteStateChange", "volumesDelta", "onAttendeesPresenceChange", "attendeeUpdates", "([Lcom/xodee/client/audio/audioclient/AttendeeUpdate;)V", "onAudioClientStateChange", "newInternalAudioState", "", "newInternalAudioStatus", "onLogMessage", "logLevel", "message", "onMetrics", "metrics", "", "values", "", "onSignalStrengthChange", "onTranscriptEventsReceived", "events", "Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;", "([Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;)V", "onVolumeStateChange", "subscribeToAudioClientStateChange", "subscribeToRealTimeEvents", "subscribeToTranscriptEvent", "toAudioClientState", "internalAudioClientState", "toAudioStatus", "internalAudioStatus", "unsubscribeFromAudioClientStateChange", "unsubscribeFromRealTimeEvents", "unsubscribeFromTranscriptEvent", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultAudioClientObserver implements AudioClientObserver {
    private final String TAG;
    private AudioClient audioClient;
    private Set<AudioVideoObserver> audioClientStateObservers;
    private final ClientMetricsCollector clientMetricsCollector;
    private final MeetingSessionConfiguration configuration;
    private Map<String, SignalUpdate> currentAttendeeSignalMap;
    private Map<String, VolumeUpdate> currentAttendeeVolumeMap;
    private Set<AttendeeInfo> currentAttendees;
    private SessionStateControllerAction currentAudioState;
    private MeetingSessionStatusCode currentAudioStatus;
    private final EventAnalyticsController eventAnalyticsController;
    private final Logger logger;
    private final MeetingStatsCollector meetingStatsCollector;
    private Set<RealtimeObserver> realtimeEventObservers;
    private Set<TranscriptEventObserver> transcriptEventObservers;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;
        public static final int[] $EnumSwitchMapping$2;
        public static final int[] $EnumSwitchMapping$3;

        static {
            int[] iArr = new int[MeetingSessionStatusCode.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[MeetingSessionStatusCode.OK.ordinal()] = 1;
            iArr[MeetingSessionStatusCode.NetworkBecamePoor.ordinal()] = 2;
            int[] iArr2 = new int[SessionStateControllerAction.values().length];
            $EnumSwitchMapping$1 = iArr2;
            iArr2[SessionStateControllerAction.Connecting.ordinal()] = 1;
            iArr2[SessionStateControllerAction.Reconnecting.ordinal()] = 2;
            iArr2[SessionStateControllerAction.FinishConnecting.ordinal()] = 3;
            int[] iArr3 = new int[SessionStateControllerAction.values().length];
            $EnumSwitchMapping$2 = iArr3;
            iArr3[SessionStateControllerAction.Connecting.ordinal()] = 1;
            iArr3[SessionStateControllerAction.FinishConnecting.ordinal()] = 2;
            iArr3[SessionStateControllerAction.Reconnecting.ordinal()] = 3;
            int[] iArr4 = new int[SessionStateControllerAction.values().length];
            $EnumSwitchMapping$3 = iArr4;
            iArr4[SessionStateControllerAction.FinishConnecting.ordinal()] = 1;
            iArr4[SessionStateControllerAction.Reconnecting.ordinal()] = 2;
            iArr4[SessionStateControllerAction.FinishDisconnecting.ordinal()] = 3;
            iArr4[SessionStateControllerAction.Fail.ordinal()] = 4;
        }
    }

    public DefaultAudioClientObserver(Logger logger, ClientMetricsCollector clientMetricsCollector, MeetingSessionConfiguration configuration, MeetingStatsCollector meetingStatsCollector, EventAnalyticsController eventAnalyticsController, AudioClient audioClient) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        Intrinsics.checkParameterIsNotNull(clientMetricsCollector, "clientMetricsCollector");
        Intrinsics.checkParameterIsNotNull(configuration, "configuration");
        Intrinsics.checkParameterIsNotNull(meetingStatsCollector, "meetingStatsCollector");
        Intrinsics.checkParameterIsNotNull(eventAnalyticsController, "eventAnalyticsController");
        this.logger = logger;
        this.clientMetricsCollector = clientMetricsCollector;
        this.configuration = configuration;
        this.meetingStatsCollector = meetingStatsCollector;
        this.eventAnalyticsController = eventAnalyticsController;
        this.audioClient = audioClient;
        this.TAG = "DefaultAudioClientObserver";
        this.currentAudioState = SessionStateControllerAction.Init;
        this.currentAudioStatus = MeetingSessionStatusCode.OK;
        this.audioClientStateObservers = new LinkedHashSet();
        this.realtimeEventObservers = new LinkedHashSet();
        this.transcriptEventObservers = new LinkedHashSet();
        this.currentAttendees = new LinkedHashSet();
        this.currentAttendeeVolumeMap = MapsKt.emptyMap();
        this.currentAttendeeSignalMap = MapsKt.emptyMap();
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DefaultAudioClientObserver(Logger logger, ClientMetricsCollector clientMetricsCollector, MeetingSessionConfiguration meetingSessionConfiguration, MeetingStatsCollector meetingStatsCollector, EventAnalyticsController eventAnalyticsController, AudioClient audioClient, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(logger, clientMetricsCollector, meetingSessionConfiguration, meetingStatsCollector, eventAnalyticsController, audioClient);
        if ((i & 32) != 0) {
            audioClient = null;
        }
    }

    public final AudioClient getAudioClient() {
        return this.audioClient;
    }

    public final void setAudioClient(AudioClient audioClient) {
        this.audioClient = audioClient;
    }

    @Override
    public void onAudioClientStateChange(int newInternalAudioState, int newInternalAudioStatus) {
        SessionStateControllerAction audioClientState = toAudioClientState(newInternalAudioState);
        MeetingSessionStatusCode audioStatus = toAudioStatus(newInternalAudioStatus);
        if (audioStatus == null) {
            this.logger.warn(this.TAG, "AudioClient State raw value: " + newInternalAudioState + " Unknown Status raw value: " + newInternalAudioStatus);
        } else {
            this.logger.info(this.TAG, "AudioClient State: " + audioClientState + " Status: " + audioStatus);
        }
        if (audioClientState == SessionStateControllerAction.Unknown) {
            return;
        }
        if (audioClientState == this.currentAudioState && audioStatus == this.currentAudioStatus) {
            return;
        }
        int i = WhenMappings.$EnumSwitchMapping$3[audioClientState.ordinal()];
        if (i == 1) {
            int i2 = WhenMappings.$EnumSwitchMapping$1[this.currentAudioState.ordinal()];
            if (i2 == 1) {
                notifyStartSucceeded();
                notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                    @Override
                    public Unit invoke(AudioVideoObserver audioVideoObserver) {
                        invoke2(audioVideoObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(AudioVideoObserver observer) {
                        Intrinsics.checkParameterIsNotNull(observer, "observer");
                        observer.onAudioSessionStarted(false);
                    }
                });
            } else if (i2 == 2) {
                this.meetingStatsCollector.incrementRetryCount();
                this.eventAnalyticsController.pushHistory(MeetingHistoryEventName.meetingReconnected);
                notifyStartSucceeded();
                notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                    @Override
                    public Unit invoke(AudioVideoObserver audioVideoObserver) {
                        invoke2(audioVideoObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(AudioVideoObserver observer) {
                        Intrinsics.checkParameterIsNotNull(observer, "observer");
                        observer.onAudioSessionStarted(true);
                    }
                });
            } else if (i2 == 3 && audioStatus != null) {
                int i3 = WhenMappings.$EnumSwitchMapping$0[audioStatus.ordinal()];
                if (i3 == 1) {
                    if (this.currentAudioStatus == MeetingSessionStatusCode.NetworkBecamePoor) {
                        notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                            @Override
                            public Unit invoke(AudioVideoObserver audioVideoObserver) {
                                invoke2(audioVideoObserver);
                                return Unit.INSTANCE;
                            }

                            public final void invoke2(AudioVideoObserver observer) {
                                Intrinsics.checkParameterIsNotNull(observer, "observer");
                                observer.onConnectionRecovered();
                            }
                        });
                    }
                } else if (i3 == 2 && this.currentAudioStatus == MeetingSessionStatusCode.OK) {
                    this.meetingStatsCollector.incrementPoorConnectionCount();
                    notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                        @Override
                        public Unit invoke(AudioVideoObserver audioVideoObserver) {
                            invoke2(audioVideoObserver);
                            return Unit.INSTANCE;
                        }

                        public final void invoke2(AudioVideoObserver observer) {
                            Intrinsics.checkParameterIsNotNull(observer, "observer");
                            observer.onConnectionBecamePoor();
                        }
                    });
                }
            }
        } else if (i != 2) {
            if (i != 3) {
                if (i == 4) {
                    int i4 = WhenMappings.$EnumSwitchMapping$2[this.currentAudioState.ordinal()];
                    if (i4 == 1 || i4 == 2) {
                        handleOnAudioSessionFailed(audioStatus);
                    } else if (i4 == 3) {
                        notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                            @Override
                            public Unit invoke(AudioVideoObserver audioVideoObserver) {
                                invoke2(audioVideoObserver);
                                return Unit.INSTANCE;
                            }

                            public final void invoke2(AudioVideoObserver observer) {
                                Intrinsics.checkParameterIsNotNull(observer, "observer");
                                observer.onAudioSessionCancelledReconnect();
                            }
                        });
                        handleOnAudioSessionFailed(audioStatus);
                    }
                }
            } else if (this.currentAudioState == SessionStateControllerAction.Reconnecting) {
                notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                    @Override
                    public Unit invoke(AudioVideoObserver audioVideoObserver) {
                        invoke2(audioVideoObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(AudioVideoObserver observer) {
                        Intrinsics.checkParameterIsNotNull(observer, "observer");
                        observer.onAudioSessionCancelledReconnect();
                    }
                });
            }
        } else if (this.currentAudioState == SessionStateControllerAction.FinishConnecting) {
            notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                @Override
                public Unit invoke(AudioVideoObserver audioVideoObserver) {
                    invoke2(audioVideoObserver);
                    return Unit.INSTANCE;
                }

                public final void invoke2(AudioVideoObserver observer) {
                    Intrinsics.checkParameterIsNotNull(observer, "observer");
                    observer.onAudioSessionDropped();
                }
            });
        }
        this.currentAudioState = audioClientState;
        this.currentAudioStatus = audioStatus;
    }

    private final void notifyStartSucceeded() {
        this.meetingStatsCollector.updateMeetingStartTimeMs();
        EventAnalyticsController.DefaultImpls.publishEvent$default(this.eventAnalyticsController, EventName.meetingStartSucceeded, null, 2, null);
    }

    @Override
    public void onLogMessage(int logLevel, String message) {
        if (message == null) {
            return;
        }
        if (logLevel == 5 || logLevel == 6) {
            this.logger.error(this.TAG, message);
        } else {
            this.logger.verbose(this.TAG, message);
        }
    }

    @Override
    public void onMetrics(int[] metrics, double[] values) {
        if (metrics == null || values == null) {
            return;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        IntRange indices = ArraysKt.getIndices(metrics);
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(indices, 10));
        Iterator<Integer> it = indices.iterator();
        while (it.hasNext()) {
            int nextInt = ((IntIterator) it).nextInt();
            linkedHashMap.put(Integer.valueOf(metrics[nextInt]), Double.valueOf(values[nextInt]));
            arrayList.add(Unit.INSTANCE);
        }
        this.clientMetricsCollector.processAudioClientMetrics(linkedHashMap);
    }

    private final AttendeeInfo createAttendeeInfo(AttendeeUpdate attendeeUpdate) {
        String externalUserId;
        String externalUserId2 = attendeeUpdate.getExternalUserId();
        Intrinsics.checkExpressionValueIsNotNull(externalUserId2, "attendeeUpdate.externalUserId");
        if ((externalUserId2.length() == 0) && Intrinsics.areEqual(attendeeUpdate.getProfileId(), this.configuration.getCredentials().getAttendeeId())) {
            externalUserId = this.configuration.getCredentials().getExternalUserId();
        } else {
            externalUserId = attendeeUpdate.getExternalUserId();
        }
        String profileId = attendeeUpdate.getProfileId();
        Intrinsics.checkExpressionValueIsNotNull(profileId, "attendeeUpdate.profileId");
        Intrinsics.checkExpressionValueIsNotNull(externalUserId, "externalUserId");
        return new AttendeeInfo(profileId, externalUserId);
    }

    private final void onAttendeesJoin(final AttendeeInfo[] attendeeInfo) {
        this.logger.debug(this.TAG, "Joined: " + ArraysKt.joinToString$default(attendeeInfo, " ", (CharSequence) null, (CharSequence) null, 0, (CharSequence) null, (Function1) null, 62, (Object) null));
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(RealtimeObserver realtimeObserver) {
                invoke2(realtimeObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(RealtimeObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onAttendeesJoined(attendeeInfo);
            }
        });
    }

    private final void onAttendeesLeft(final AttendeeInfo[] attendeeInfo) {
        this.logger.debug(this.TAG, "Left: " + ArraysKt.joinToString$default(attendeeInfo, " ", (CharSequence) null, (CharSequence) null, 0, (CharSequence) null, (Function1) null, 62, (Object) null));
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(RealtimeObserver realtimeObserver) {
                invoke2(realtimeObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(RealtimeObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onAttendeesLeft(attendeeInfo);
            }
        });
    }

    private final void onAttendeesDropped(final AttendeeInfo[] attendeeInfo) {
        this.logger.debug(this.TAG, "Dropped: " + ArraysKt.joinToString$default(attendeeInfo, " ", (CharSequence) null, (CharSequence) null, 0, (CharSequence) null, (Function1) null, 62, (Object) null));
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(RealtimeObserver realtimeObserver) {
                invoke2(realtimeObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(RealtimeObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onAttendeesDropped(attendeeInfo);
            }
        });
    }

    @Override
    public void subscribeToAudioClientStateChange(AudioVideoObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientStateObservers.add(observer);
    }

    @Override
    public void unsubscribeFromAudioClientStateChange(AudioVideoObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.audioClientStateObservers.remove(observer);
    }

    @Override
    public void subscribeToRealTimeEvents(RealtimeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.realtimeEventObservers.add(observer);
    }

    @Override
    public void unsubscribeFromRealTimeEvents(RealtimeObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.realtimeEventObservers.remove(observer);
    }

    @Override
    public void subscribeToTranscriptEvent(TranscriptEventObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.transcriptEventObservers.add(observer);
    }

    @Override
    public void unsubscribeFromTranscriptEvent(TranscriptEventObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.transcriptEventObservers.remove(observer);
    }

    @Override
    public void notifyAudioClientObserver(Function1<? super AudioVideoObserver, Unit> observerFunction) {
        Intrinsics.checkParameterIsNotNull(observerFunction, "observerFunction");
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.audioClientStateObservers, observerFunction);
    }

    private final SessionStateControllerAction toAudioClientState(int internalAudioClientState) {
        switch (internalAudioClientState) {
        }
        return SessionStateControllerAction.Unknown;
    }

    private final MeetingSessionStatusCode toAudioStatus(int internalAudioStatus) {
        if (internalAudioStatus == 0) {
            return MeetingSessionStatusCode.OK;
        }
        if (internalAudioStatus == 69) {
            return MeetingSessionStatusCode.AudioDisconnectAudio;
        }
        if (internalAudioStatus != 75) {
            switch (internalAudioStatus) {
                case 59:
                    return MeetingSessionStatusCode.NetworkBecamePoor;
                case 60:
                    return MeetingSessionStatusCode.AudioDisconnected;
                case 61:
                    return MeetingSessionStatusCode.AudioJoinedFromAnotherDevice;
                case 62:
                    return MeetingSessionStatusCode.AudioInternalServerError;
                case 63:
                    return MeetingSessionStatusCode.AudioAuthenticationRejected;
                case 64:
                    return MeetingSessionStatusCode.AudioCallAtCapacity;
                case 65:
                    return MeetingSessionStatusCode.AudioServiceUnavailable;
                default:
                    return null;
            }
        }
        return MeetingSessionStatusCode.AudioCallEnded;
    }

    private final void handleOnAudioSessionFailed(MeetingSessionStatusCode statusCode) {
        if (this.audioClient != null) {
            notifyFailed(statusCode);
            BuildersKt__Builders_commonKt.launch$default(GlobalScope.INSTANCE, null, null, new DefaultAudioClientObserver$handleOnAudioSessionFailed$1(this, statusCode, null), 3, null);
        } else {
            this.logger.error(this.TAG, "Failed to stop audio session since audioClient is null");
        }
    }

    private final void notifyFailed(MeetingSessionStatusCode statusCode) {
        this.eventAnalyticsController.publishEvent(EventName.meetingFailed, statusCode != null ? MapsKt.mutableMapOf(TuplesKt.to(EventAttributeName.meetingStatus, statusCode), TuplesKt.to(EventAttributeName.meetingErrorMessage, statusCode.toString())) : null);
        this.meetingStatsCollector.resetMeetingStats();
    }

    @Override
    public void onVolumeStateChange(AttendeeUpdate[] attendeeUpdates) {
        if (attendeeUpdates == null) {
            return;
        }
        ArrayList arrayList = new ArrayList();
        int length = attendeeUpdates.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            AttendeeUpdate attendeeUpdate = attendeeUpdates[i];
            VolumeLevel from = VolumeLevel.INSTANCE.from(attendeeUpdate.getData());
            Pair pair = from != null ? TuplesKt.to(attendeeUpdate.getProfileId(), new VolumeUpdate(createAttendeeInfo(attendeeUpdate), from)) : null;
            if (pair != null) {
                arrayList.add(pair);
            }
            i++;
        }
        Map<String, VolumeUpdate> map = MapsKt.toMap(arrayList);
        Map<String, VolumeUpdate> linkedHashMap = new LinkedHashMap<>();
        Iterator<Map.Entry<String, VolumeUpdate>> it = map.entrySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Map.Entry<String, VolumeUpdate> next = it.next();
            String key = next.getKey();
            VolumeLevel volumeLevel = next.getValue().getVolumeLevel();
            VolumeUpdate volumeUpdate = this.currentAttendeeVolumeMap.get(key);
            if (volumeLevel != (volumeUpdate != null ? volumeUpdate.getVolumeLevel() : null)) {
                linkedHashMap.put(next.getKey(), next.getValue());
            }
        }
        onAttendeesMuteStateChange(linkedHashMap);
        if (!linkedHashMap.isEmpty()) {
            Object[] array = linkedHashMap.values().toArray(new VolumeUpdate[0]);
            if (array != null) {
                final VolumeUpdate[] volumeUpdateArr = (VolumeUpdate[]) array;
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(RealtimeObserver realtimeObserver) {
                        invoke2(realtimeObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(RealtimeObserver it2) {
                        Intrinsics.checkParameterIsNotNull(it2, "it");
                        it2.onVolumeChanged(volumeUpdateArr);
                    }
                });
            } else {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
            }
        }
        this.currentAttendeeVolumeMap = map;
    }

    @Override
    public void onSignalStrengthChange(AttendeeUpdate[] attendeeUpdates) {
        if (attendeeUpdates == null) {
            return;
        }
        ArrayList arrayList = new ArrayList();
        int length = attendeeUpdates.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            AttendeeUpdate attendeeUpdate = attendeeUpdates[i];
            SignalStrength from = SignalStrength.INSTANCE.from(attendeeUpdate.getData());
            Pair pair = from != null ? TuplesKt.to(attendeeUpdate.getProfileId(), new SignalUpdate(createAttendeeInfo(attendeeUpdate), from)) : null;
            if (pair != null) {
                arrayList.add(pair);
            }
            i++;
        }
        Map<String, SignalUpdate> map = MapsKt.toMap(arrayList);
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        Iterator<Map.Entry<String, SignalUpdate>> it = map.entrySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Map.Entry<String, SignalUpdate> next = it.next();
            String key = next.getKey();
            SignalStrength signalStrength = next.getValue().getSignalStrength();
            SignalUpdate signalUpdate = this.currentAttendeeSignalMap.get(key);
            if (signalStrength != (signalUpdate != null ? signalUpdate.getSignalStrength() : null)) {
                linkedHashMap.put(next.getKey(), next.getValue());
            }
        }
        if (!linkedHashMap.isEmpty()) {
            Object[] array = linkedHashMap.values().toArray(new SignalUpdate[0]);
            if (array != null) {
                final SignalUpdate[] signalUpdateArr = (SignalUpdate[]) array;
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(RealtimeObserver realtimeObserver) {
                        invoke2(realtimeObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(RealtimeObserver it2) {
                        Intrinsics.checkParameterIsNotNull(it2, "it");
                        it2.onSignalStrengthChanged(signalUpdateArr);
                    }
                });
            } else {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
            }
        }
        this.currentAttendeeSignalMap = map;
    }

    @Override
    public void onTranscriptEventsReceived(TranscriptEvent[] events) {
        int i;
        int i2;
        final Transcript transcript;
        TranscriptEvent[] transcriptEventArr = events;
        if (transcriptEventArr == null) {
            return;
        }
        int length = transcriptEventArr.length;
        int i3 = 0;
        while (i3 < length) {
            TranscriptEvent transcriptEvent = transcriptEventArr[i3];
            if (transcriptEvent instanceof TranscriptionStatus) {
                TranscriptionStatusType.Companion companion = TranscriptionStatusType.INSTANCE;
                TranscriptionStatus transcriptionStatus = (TranscriptionStatus) transcriptEvent;
                com.xodee.client.audio.audioclient.transcript.TranscriptionStatusType type = transcriptionStatus.getType();
                Intrinsics.checkExpressionValueIsNotNull(type, "rawEvent.type");
                TranscriptionStatusType from = companion.from(type.getValue());
                long eventTimeMs = transcriptionStatus.getEventTimeMs();
                String transcriptionRegion = transcriptionStatus.getTranscriptionRegion();
                Intrinsics.checkExpressionValueIsNotNull(transcriptionRegion, "rawEvent.transcriptionRegion");
                String transcriptionConfiguration = transcriptionStatus.getTranscriptionConfiguration();
                Intrinsics.checkExpressionValueIsNotNull(transcriptionConfiguration, "rawEvent.transcriptionConfiguration");
                String message = transcriptionStatus.getMessage();
                Intrinsics.checkExpressionValueIsNotNull(message, "rawEvent.message");
                transcript = new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptionStatus(from, eventTimeMs, transcriptionRegion, transcriptionConfiguration, message);
                i = length;
                i2 = i3;
            } else if (transcriptEvent instanceof com.xodee.client.audio.audioclient.transcript.Transcript) {
                ArrayList arrayList = new ArrayList();
                TranscriptResult[] results = ((com.xodee.client.audio.audioclient.transcript.Transcript) transcriptEvent).getResults();
                Intrinsics.checkExpressionValueIsNotNull(results, "rawEvent.results");
                int length2 = results.length;
                int i4 = 0;
                while (i4 < length2) {
                    TranscriptResult rawResult = results[i4];
                    ArrayList arrayList2 = new ArrayList();
                    Intrinsics.checkExpressionValueIsNotNull(rawResult, "rawResult");
                    TranscriptAlternative[] alternatives = rawResult.getAlternatives();
                    Intrinsics.checkExpressionValueIsNotNull(alternatives, "rawResult.alternatives");
                    int length3 = alternatives.length;
                    int i5 = 0;
                    while (i5 < length3) {
                        TranscriptAlternative rawAlternative = alternatives[i5];
                        ArrayList arrayList3 = new ArrayList();
                        Intrinsics.checkExpressionValueIsNotNull(rawAlternative, "rawAlternative");
                        TranscriptItem[] items = rawAlternative.getItems();
                        int i6 = length;
                        Intrinsics.checkExpressionValueIsNotNull(items, "rawAlternative.items");
                        int length4 = items.length;
                        TranscriptResult[] transcriptResultArr = results;
                        int i7 = 0;
                        while (i7 < length4) {
                            int i8 = length4;
                            TranscriptItem rawItem = items[i7];
                            int i9 = length2;
                            TranscriptItemType.Companion companion2 = TranscriptItemType.INSTANCE;
                            TranscriptAlternative[] transcriptAlternativeArr = alternatives;
                            Intrinsics.checkExpressionValueIsNotNull(rawItem, "rawItem");
                            com.xodee.client.audio.audioclient.transcript.TranscriptItemType type2 = rawItem.getType();
                            Intrinsics.checkExpressionValueIsNotNull(type2, "rawItem.type");
                            TranscriptItemType from2 = companion2.from(type2.getValue());
                            long startTimeMs = rawItem.getStartTimeMs();
                            long endTimeMs = rawItem.getEndTimeMs();
                            com.xodee.client.audio.audioclient.AttendeeInfo attendee = rawItem.getAttendee();
                            Intrinsics.checkExpressionValueIsNotNull(attendee, "rawItem.attendee");
                            String attendeeId = attendee.getAttendeeId();
                            int i10 = i3;
                            Intrinsics.checkExpressionValueIsNotNull(attendeeId, "rawItem.attendee.attendeeId");
                            com.xodee.client.audio.audioclient.AttendeeInfo attendee2 = rawItem.getAttendee();
                            Intrinsics.checkExpressionValueIsNotNull(attendee2, "rawItem.attendee");
                            String externalUserId = attendee2.getExternalUserId();
                            Intrinsics.checkExpressionValueIsNotNull(externalUserId, "rawItem.attendee.externalUserId");
                            AttendeeInfo attendeeInfo = new AttendeeInfo(attendeeId, externalUserId);
                            String content = rawItem.getContent();
                            Intrinsics.checkExpressionValueIsNotNull(content, "rawItem.content");
                            arrayList3.add(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptItem(from2, startTimeMs, endTimeMs, attendeeInfo, content, rawItem.getVocabularyFilterMatch()));
                            i7++;
                            length4 = i8;
                            items = items;
                            length2 = i9;
                            alternatives = transcriptAlternativeArr;
                            length3 = length3;
                            i3 = i10;
                        }
                        int i11 = i3;
                        int i12 = length2;
                        TranscriptAlternative[] transcriptAlternativeArr2 = alternatives;
                        int i13 = length3;
                        Object[] array = arrayList3.toArray(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptItem[0]);
                        if (array != null) {
                            String transcript2 = rawAlternative.getTranscript();
                            Intrinsics.checkExpressionValueIsNotNull(transcript2, "rawAlternative.transcript");
                            arrayList2.add(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptAlternative((com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptItem[]) array, transcript2));
                            i5++;
                            length = i6;
                            results = transcriptResultArr;
                            length2 = i12;
                            alternatives = transcriptAlternativeArr2;
                            length3 = i13;
                            i3 = i11;
                        } else {
                            throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
                        }
                    }
                    int i14 = length;
                    int i15 = i3;
                    TranscriptResult[] transcriptResultArr2 = results;
                    int i16 = length2;
                    String resultId = rawResult.getResultId();
                    Intrinsics.checkExpressionValueIsNotNull(resultId, "rawResult.resultId");
                    String channelId = rawResult.getChannelId();
                    Intrinsics.checkExpressionValueIsNotNull(channelId, "rawResult.channelId");
                    boolean isPartial = rawResult.isPartial();
                    long startTimeMs2 = rawResult.getStartTimeMs();
                    long endTimeMs2 = rawResult.getEndTimeMs();
                    Object[] array2 = arrayList2.toArray(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptAlternative[0]);
                    if (array2 != null) {
                        arrayList.add(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptResult(resultId, channelId, isPartial, startTimeMs2, endTimeMs2, (com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptAlternative[]) array2));
                        i4++;
                        length = i14;
                        results = transcriptResultArr2;
                        length2 = i16;
                        i3 = i15;
                    } else {
                        throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
                    }
                }
                i = length;
                i2 = i3;
                Object[] array3 = arrayList.toArray(new com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptResult[0]);
                if (array3 != null) {
                    transcript = new Transcript((com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptResult[]) array3);
                } else {
                    throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
                }
            } else {
                i = length;
                i2 = i3;
                this.logger.error(this.TAG, "Received transcript event in unknown format");
                transcript = null;
            }
            if (transcript != null) {
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.transcriptEventObservers, new Function1<TranscriptEventObserver, Unit>() {
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(TranscriptEventObserver transcriptEventObserver) {
                        invoke2(transcriptEventObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(TranscriptEventObserver it) {
                        Intrinsics.checkParameterIsNotNull(it, "it");
                        it.onTranscriptEventReceived(com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptEvent.this);
                    }
                });
            }
            i3 = i2 + 1;
            transcriptEventArr = events;
            length = i;
        }
    }

    private final void onAttendeesMuteStateChange(Map<String, VolumeUpdate> volumesDelta) {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        Iterator<Map.Entry<String, VolumeUpdate>> it = volumesDelta.entrySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Map.Entry<String, VolumeUpdate> next = it.next();
            if (next.getValue().getVolumeLevel() == VolumeLevel.Muted) {
                linkedHashMap.put(next.getKey(), next.getValue());
            }
        }
        if (!linkedHashMap.isEmpty()) {
            ArrayList arrayList = new ArrayList(linkedHashMap.size());
            Iterator it2 = linkedHashMap.entrySet().iterator();
            while (it2.hasNext()) {
                arrayList.add(((VolumeUpdate) ((Map.Entry) it2.next()).getValue()).getAttendeeInfo());
            }
            Object[] array = arrayList.toArray(new AttendeeInfo[0]);
            if (array != null) {
                final AttendeeInfo[] attendeeInfoArr = (AttendeeInfo[]) array;
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(RealtimeObserver realtimeObserver) {
                        invoke2(realtimeObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(RealtimeObserver it3) {
                        Intrinsics.checkParameterIsNotNull(it3, "it");
                        it3.onAttendeesMuted(attendeeInfoArr);
                    }
                });
            } else {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
            }
        }
        LinkedHashMap linkedHashMap2 = new LinkedHashMap();
        for (Map.Entry<String, VolumeUpdate> entry : volumesDelta.entrySet()) {
            VolumeUpdate volumeUpdate = this.currentAttendeeVolumeMap.get(entry.getKey());
            if ((volumeUpdate != null ? volumeUpdate.getVolumeLevel() : null) == VolumeLevel.Muted) {
                linkedHashMap2.put(entry.getKey(), entry.getValue());
            }
        }
        if (!linkedHashMap2.isEmpty()) {
            ArrayList arrayList2 = new ArrayList(linkedHashMap2.size());
            Iterator it3 = linkedHashMap2.entrySet().iterator();
            while (it3.hasNext()) {
                arrayList2.add(((VolumeUpdate) ((Map.Entry) it3.next()).getValue()).getAttendeeInfo());
            }
            Object[] array2 = arrayList2.toArray(new AttendeeInfo[0]);
            if (array2 != null) {
                final AttendeeInfo[] attendeeInfoArr2 = (AttendeeInfo[]) array2;
                ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.realtimeEventObservers, new Function1<RealtimeObserver, Unit>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public Unit invoke(RealtimeObserver realtimeObserver) {
                        invoke2(realtimeObserver);
                        return Unit.INSTANCE;
                    }

                    public final void invoke2(RealtimeObserver it4) {
                        Intrinsics.checkParameterIsNotNull(it4, "it");
                        it4.onAttendeesUnmuted(attendeeInfoArr2);
                    }
                });
                return;
            }
            throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
        }
    }

    @Override
    public void onAttendeesPresenceChange(AttendeeUpdate[] attendeeUpdates) {
        if (attendeeUpdates == null) {
            return;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (AttendeeUpdate attendeeUpdate : attendeeUpdates) {
            AttendeeStatus from = AttendeeStatus.INSTANCE.from(attendeeUpdate.getData());
            Object obj = linkedHashMap.get(from);
            if (obj == null) {
                obj = new ArrayList();
                linkedHashMap.put(from, obj);
            }
            ((List) obj).add(createAttendeeInfo(attendeeUpdate));
        }
        List list = (List) linkedHashMap.get(AttendeeStatus.Joined);
        if (list != null) {
            List minus = CollectionsKt.minus((Iterable) list, (Iterable) this.currentAttendees);
            if (!minus.isEmpty()) {
                Object[] array = minus.toArray(new AttendeeInfo[0]);
                if (array != null) {
                    onAttendeesJoin((AttendeeInfo[]) array);
                    this.currentAttendees.addAll(minus);
                } else {
                    throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
                }
            }
        }
        List list2 = (List) linkedHashMap.get(AttendeeStatus.Left);
        if (list2 != null) {
            List list3 = list2;
            Object[] array2 = list3.toArray(new AttendeeInfo[0]);
            if (array2 != null) {
                onAttendeesLeft((AttendeeInfo[]) array2);
                this.currentAttendees.removeAll(list3);
            } else {
                throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
            }
        }
        List list4 = (List) linkedHashMap.get(AttendeeStatus.Dropped);
        if (list4 != null) {
            List list5 = list4;
            Object[] array3 = list5.toArray(new AttendeeInfo[0]);
            if (array3 != null) {
                onAttendeesDropped((AttendeeInfo[]) array3);
                this.currentAttendees.removeAll(list5);
                return;
            }
            throw new TypeCastException("null cannot be cast to non-null type kotlin.Array<T>");
        }
    }
}
