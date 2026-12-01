package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.EglCoreFactory;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.video.gl.DefaultEglRenderer$init$1", f = "DefaultEglRenderer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class DefaultEglRenderer$init$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final EglCoreFactory $eglCoreFactory;
    int label;
    private CoroutineScope p$;
    final DefaultEglRenderer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultEglRenderer$init$1(DefaultEglRenderer defaultEglRenderer, EglCoreFactory eglCoreFactory, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultEglRenderer;
        this.$eglCoreFactory = eglCoreFactory;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultEglRenderer$init$1 defaultEglRenderer$init$1 = new DefaultEglRenderer$init$1(this.this$0, this.$eglCoreFactory, completion);
        defaultEglRenderer$init$1.p$ = (CoroutineScope) obj;
        return defaultEglRenderer$init$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultEglRenderer$init$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object obj2;
        Logger logger;
        String str;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        this.this$0.eglCore = this.$eglCoreFactory.createEglCore();
        obj2 = this.this$0.surface;
        if (obj2 == null) {
            return null;
        }
        logger = this.this$0.logger;
        str = this.this$0.TAG;
        logger.info(str, "View already has surface, triggering EGL surface creation");
        this.this$0.createEglSurface(obj2);
        return Unit.INSTANCE;
    }
}
