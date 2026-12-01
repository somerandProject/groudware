package cz.acrobits.event;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.event.EventAggregator", f = "EventAggregator.kt", i = {0}, l = {75}, m = "waitForReady", n = {"this"}, s = {"L$0"})
final class EventAggregator$waitForReady$1 extends ContinuationImpl {
    Object L$0;
    int label;
    Object result;
    final EventAggregator<EventType, AggregateType> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    EventAggregator$waitForReady$1(EventAggregator<EventType, AggregateType> eventAggregator, Continuation<? super EventAggregator$waitForReady$1> continuation) {
        super(continuation);
        this.this$0 = eventAggregator;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.waitForReady(this);
    }
}
