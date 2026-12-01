package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import java.util.Set;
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
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture.DefaultScreenCaptureSource$stop$1", f = "DefaultScreenCaptureSource.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class DefaultScreenCaptureSource$stop$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    private CoroutineScope p$;
    final DefaultScreenCaptureSource this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultScreenCaptureSource$stop$1(DefaultScreenCaptureSource defaultScreenCaptureSource, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultScreenCaptureSource;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultScreenCaptureSource$stop$1 defaultScreenCaptureSource$stop$1 = new DefaultScreenCaptureSource$stop$1(this.this$0, completion);
        defaultScreenCaptureSource$stop$1.p$ = (CoroutineScope) obj;
        return defaultScreenCaptureSource$stop$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultScreenCaptureSource$stop$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Set set;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        this.this$0.stopInternal();
        this.this$0.isRestartingForOrientationChange = false;
        ObserverUtils.Companion companion = ObserverUtils.INSTANCE;
        set = this.this$0.observers;
        companion.notifyObserverOnMainThread(set, new Function1<CaptureSourceObserver, Unit>() {
            @Override
            public Unit invoke(CaptureSourceObserver captureSourceObserver) {
                invoke2(captureSourceObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(CaptureSourceObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onCaptureStopped();
            }
        });
        return Unit.INSTANCE;
    }
}
