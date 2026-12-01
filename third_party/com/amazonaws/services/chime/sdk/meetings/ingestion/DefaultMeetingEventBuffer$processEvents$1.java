package com.amazonaws.services.chime.sdk.meetings.ingestion;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(bv = {}, d1 = {"\u0000\u001a\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\u0010\u0007\u001a\u0004\u0018\u00010\u00062\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00010\u00002\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003H\u0082@"}, d2 = {"", "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;", "eventItems", "Lkotlin/coroutines/Continuation;", "", "continuation", "", "processEvents"}, k = 3, mv = {1, 4, 0})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventBuffer", f = "DefaultMeetingEventBuffer.kt", i = {0, 0, 0, 0}, l = {89}, m = "processEvents", n = {"this", "eventItems", "eventRecord", "idsToRemove"}, s = {"L$0", "L$1", "L$2", "L$3"})
final class DefaultMeetingEventBuffer$processEvents$1 extends ContinuationImpl {
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    int label;
    Object result;
    final DefaultMeetingEventBuffer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultMeetingEventBuffer$processEvents$1(DefaultMeetingEventBuffer defaultMeetingEventBuffer, Continuation continuation) {
        super(continuation);
        this.this$0 = defaultMeetingEventBuffer;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.processEvents(null, this);
    }
}
