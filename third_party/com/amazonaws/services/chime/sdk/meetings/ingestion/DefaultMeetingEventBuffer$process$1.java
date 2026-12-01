package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.EventDao;
import com.amazonaws.services.chime.sdk.meetings.internal.ingestion.MeetingEventItem;
import java.util.List;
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

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventBuffer$process$1", f = "DefaultMeetingEventBuffer.kt", i = {0, 0}, l = {65}, m = "invokeSuspend", n = {"$this$launch", "meetingEventItems"}, s = {"L$0", "L$1"})
final class DefaultMeetingEventBuffer$process$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    Object L$0;
    Object L$1;
    int label;
    private CoroutineScope p$;
    final DefaultMeetingEventBuffer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultMeetingEventBuffer$process$1(DefaultMeetingEventBuffer defaultMeetingEventBuffer, Continuation continuation) {
        super(2, continuation);
        this.this$0 = defaultMeetingEventBuffer;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        DefaultMeetingEventBuffer$process$1 defaultMeetingEventBuffer$process$1 = new DefaultMeetingEventBuffer$process$1(this.this$0, completion);
        defaultMeetingEventBuffer$process$1.p$ = (CoroutineScope) obj;
        return defaultMeetingEventBuffer$process$1;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((DefaultMeetingEventBuffer$process$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        boolean z;
        EventDao eventDao;
        IngestionConfiguration ingestionConfiguration;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            CoroutineScope coroutineScope = this.p$;
            z = this.this$0.isRunning;
            if (!z) {
                this.this$0.isRunning = true;
                eventDao = this.this$0.eventDao;
                ingestionConfiguration = this.this$0.ingestionConfiguration;
                List<MeetingEventItem> listMeetingEventItems = eventDao.listMeetingEventItems(ingestionConfiguration.getFlushSize());
                DefaultMeetingEventBuffer defaultMeetingEventBuffer = this.this$0;
                this.L$0 = coroutineScope;
                this.L$1 = listMeetingEventItems;
                this.label = 1;
                if (defaultMeetingEventBuffer.processEvents(listMeetingEventItems, this) == coroutine_suspended) {
                    return coroutine_suspended;
                }
            } else {
                return Unit.INSTANCE;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        this.this$0.isRunning = false;
        return Unit.INSTANCE;
    }
}
