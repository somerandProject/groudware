package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.MeetingEventItem;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventBuffer$add$1", f = "DefaultMeetingEventBuffer.kt", i = {0}, l = {52}, m = "invokeSuspend", n = {"$this$launch"}, s = {"L$0"})
final class DefaultMeetingEventBuffer$add$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final MeetingEventItem $meetingEventItem;
    Object L$0;
    int label;
    private CoroutineScope p$;
    final DefaultMeetingEventBuffer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultMeetingEventBuffer$add$1(DefaultMeetingEventBuffer defaultMeetingEventBuffer, MeetingEventItem meetingEventItem, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultMeetingEventBuffer;
        this.$meetingEventItem = meetingEventItem;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultMeetingEventBuffer$add$1 defaultMeetingEventBuffer$add$1 = new DefaultMeetingEventBuffer$add$1(this.this$0, this.$meetingEventItem, completion);
        defaultMeetingEventBuffer$add$1.p$ = (CoroutineScope) obj;
        return defaultMeetingEventBuffer$add$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultMeetingEventBuffer$add$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope = this.p$;
            DefaultMeetingEventBuffer defaultMeetingEventBuffer = this.this$0;
            List<MeetingEventItem> listOf = CollectionsKt.listOf(this.$meetingEventItem);
            this.L$0 = coroutineScope;
            this.label = 1;
            if (defaultMeetingEventBuffer.processEvents(listOf, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return Unit.INSTANCE;
    }
}
