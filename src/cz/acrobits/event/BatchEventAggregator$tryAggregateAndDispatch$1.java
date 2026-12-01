package cz.acrobits.event;

import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.DelayKt;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\b\b\u0000\u0010\u0002*\u00020\u0003\"\b\b\u0001\u0010\u0004*\u00020\u0003*\u00020\u0005H\u008a@"}, d2 = {"<anonymous>", "", "EventType", "", "AggregateType", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.event.BatchEventAggregator$tryAggregateAndDispatch$1", f = "BatchEventAggregator.kt", i = {}, l = {19, 24}, m = "invokeSuspend", n = {}, s = {})
final class BatchEventAggregator$tryAggregateAndDispatch$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final BatchEventAggregator<EventType, AggregateType> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    BatchEventAggregator$tryAggregateAndDispatch$1(BatchEventAggregator<EventType, AggregateType> batchEventAggregator, Continuation<? super BatchEventAggregator$tryAggregateAndDispatch$1> continuation) {
        super(2, continuation);
        this.this$0 = batchEventAggregator;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new BatchEventAggregator$tryAggregateAndDispatch$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((BatchEventAggregator$tryAggregateAndDispatch$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.this$0.setWaiting(true);
            this.label = 1;
            if (DelayKt.delay(this.this$0.getMDelayMs(), this) == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
                this.this$0.aggregateAndDispatch();
                this.this$0.setWaiting(false);
                return Unit.INSTANCE;
            }
            ResultKt.throwOnFailure(obj);
        }
        if (this.this$0.isReady()) {
            this.this$0.aggregateAndDispatch();
            this.this$0.setWaiting(false);
            return Unit.INSTANCE;
        }
        this.label = 2;
        if (this.this$0.waitForReady(this) == coroutine_suspended) {
            return coroutine_suspended;
        }
        this.this$0.aggregateAndDispatch();
        this.this$0.setWaiting(false);
        return Unit.INSTANCE;
    }
}
