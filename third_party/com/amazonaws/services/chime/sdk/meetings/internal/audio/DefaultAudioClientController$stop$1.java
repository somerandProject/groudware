package com.amazonaws.services.chime.sdk.meetings.internal.audio;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AudioVideoObserver;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatus;
import com.amazonaws.services.chime.sdk.meetings.session.MeetingSessionStatusCode;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.xodee.client.audio.audioclient.AudioClient;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.audio.DefaultAudioClientController$stop$1", f = "DefaultAudioClientController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class DefaultAudioClientController$stop$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    private CoroutineScope p$;
    final DefaultAudioClientController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultAudioClientController$stop$1(DefaultAudioClientController defaultAudioClientController, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultAudioClientController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultAudioClientController$stop$1 defaultAudioClientController$stop$1 = new DefaultAudioClientController$stop$1(this.this$0, completion);
        defaultAudioClientController$stop$1.p$ = (CoroutineScope) obj;
        return defaultAudioClientController$stop$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultAudioClientController$stop$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        AudioClient audioClient;
        int i;
        Logger logger;
        String str;
        AudioClientObserver audioClientObserver;
        Logger logger2;
        String str2;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        audioClient = this.this$0.audioClient;
        int stopSession = audioClient.stopSession();
        i = this.this$0.AUDIO_CLIENT_RESULT_SUCCESS;
        if (stopSession != i) {
            logger2 = this.this$0.logger;
            str2 = this.this$0.TAG;
            logger2.error(str2, "Failed to stop audio session. Response code: " + stopSession);
        } else {
            logger = this.this$0.logger;
            str = this.this$0.TAG;
            logger.info(str, "Stopped audio session.");
            DefaultAudioClientController.INSTANCE.setAudioClientState(AudioClientState.STOPPED);
            this.this$0.resetAudioManager();
            this.this$0.notifyStop();
            audioClientObserver = this.this$0.audioClientObserver;
            audioClientObserver.notifyAudioClientObserver(new Function1<AudioVideoObserver, Unit>() {
                @Override
                public Unit invoke(AudioVideoObserver audioVideoObserver) {
                    invoke2(audioVideoObserver);
                    return Unit.INSTANCE;
                }

                public final void invoke2(AudioVideoObserver observer) {
                    Intrinsics.checkParameterIsNotNull(observer, "observer");
                    observer.onAudioSessionStopped(new MeetingSessionStatus(MeetingSessionStatusCode.OK));
                }
            });
        }
        return Unit.INSTANCE;
    }
}
