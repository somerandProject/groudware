package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import com.amazonaws.services.chime.sdk.meetings.analytics.EventAnalyticsController;
import com.amazonaws.services.chime.sdk.meetings.analytics.EventName;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.AudioMode;
import com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.audio.audioclient.AppInfo;
import com.xodee.client.audio.audioclient.AudioClient;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController$start$2", f = "DefaultAudioClientController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class DefaultAudioClientController$start$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final AppInfo $appInfo;
    final String $attendeeId;
    final String $audioFallbackUrl;
    final AudioMode $audioMode;
    final String $host;
    final String $joinToken;
    final String $meetingId;
    final int $port;
    int label;
    private CoroutineScope p$;
    final DefaultAudioClientController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultAudioClientController$start$2(DefaultAudioClientController defaultAudioClientController, AudioMode audioMode, String str, int i, String str2, String str3, String str4, String str5, AppInfo appInfo, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultAudioClientController;
        this.$audioMode = audioMode;
        this.$host = str;
        this.$port = i;
        this.$joinToken = str2;
        this.$meetingId = str3;
        this.$attendeeId = str4;
        this.$audioFallbackUrl = str5;
        this.$appInfo = appInfo;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultAudioClientController$start$2 defaultAudioClientController$start$2 = new DefaultAudioClientController$start$2(this.this$0, this.$audioMode, this.$host, this.$port, this.$joinToken, this.$meetingId, this.$attendeeId, this.$audioFallbackUrl, this.$appInfo, completion);
        defaultAudioClientController$start$2.p$ = (CoroutineScope) obj;
        return defaultAudioClientController$start$2;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultAudioClientController$start$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        AudioClient.AudioModeInternal audioModeInternal;
        AudioClient audioClient;
        boolean z;
        boolean z2;
        boolean z3;
        int i;
        Logger logger;
        String str;
        Logger logger2;
        String str2;
        EventAnalyticsController eventAnalyticsController;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        int i2 = DefaultAudioClientController.WhenMappings.$EnumSwitchMapping$2[this.$audioMode.ordinal()];
        if (i2 == 1) {
            audioModeInternal = AudioClient.AudioModeInternal.MONO_16K;
        } else if (i2 == 2) {
            audioModeInternal = AudioClient.AudioModeInternal.MONO_48K;
        } else {
            if (i2 != 3) {
                throw new NoWhenBranchMatchedException();
            }
            audioModeInternal = AudioClient.AudioModeInternal.STEREO_48K;
        }
        audioClient = this.this$0.audioClient;
        String str3 = this.$host;
        int i3 = this.$port;
        String str4 = this.$joinToken;
        String str5 = this.$meetingId;
        String str6 = this.$attendeeId;
        z = this.this$0.muteMicAndSpeaker;
        z2 = this.this$0.muteMicAndSpeaker;
        z3 = this.this$0.DEFAULT_PRESENTER;
        int startSessionV2 = audioClient.startSessionV2(3, str3, i3, str4, str5, str6, z, z2, z3, this.$audioFallbackUrl, null, this.$appInfo, audioModeInternal);
        i = this.this$0.AUDIO_CLIENT_RESULT_SUCCESS;
        if (startSessionV2 != i) {
            logger2 = this.this$0.logger;
            str2 = this.this$0.TAG;
            logger2.error(str2, "Failed to start audio session. Response code: " + startSessionV2);
            eventAnalyticsController = this.this$0.eventAnalyticsController;
            EventAnalyticsController.DefaultImpls.publishEvent$default(eventAnalyticsController, EventName.meetingStartFailed, null, 2, null);
        } else {
            logger = this.this$0.logger;
            str = this.this$0.TAG;
            logger.info(str, "Started audio session.");
            DefaultAudioClientController.INSTANCE.setAudioClientState(AudioClientState.STARTED);
        }
        return Unit.INSTANCE;
    }
}
