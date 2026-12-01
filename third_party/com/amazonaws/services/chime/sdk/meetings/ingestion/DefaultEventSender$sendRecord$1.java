package com.amazonaws.services.chime.sdk.meetings.ingestion;

import cz.acrobits.libsoftphone.event.MessageEvent;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(bv = {}, d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\u0010\u0006\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0001\u001a\u00020\u00002\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0002H\u0096@"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;", "record", "Lkotlin/coroutines/Continuation;", "", "continuation", "", "sendRecord"}, k = 3, mv = {1, 4, 0})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultEventSender", f = "DefaultEventSender.kt", i = {0, 0, 0}, l = {45}, m = "sendRecord", n = {"this", "record", MessageEvent.Attributes.BODY}, s = {"L$0", "L$1", "L$2"})
final class DefaultEventSender$sendRecord$1 extends ContinuationImpl {
    Object L$0;
    Object L$1;
    Object L$2;
    int label;
    Object result;
    final DefaultEventSender this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    DefaultEventSender$sendRecord$1(DefaultEventSender defaultEventSender, Continuation continuation) {
        super(continuation);
        this.this$0 = defaultEventSender;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.sendRecord(null, this);
    }
}
