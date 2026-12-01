package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import cz.acrobits.libsoftphone.event.MessageEvent;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@Metadata(bv = {}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\u0010\u000e\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0001\u001a\u00020\u00002\u0006\u0010\u0003\u001a\u00020\u00022\b\b\u0002\u0010\u0005\u001a\u00020\u00042\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00062\u0014\b\u0002\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00020\b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000b0\nH\u0086@"}, d2 = {"Ljava/net/URL;", "url", "", MessageEvent.Attributes.BODY, "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;", "backOffRetry", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "logger", "", "headers", "Lkotlin/coroutines/Continuation;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;", "continuation", "", "post"}, k = 3, mv = {1, 4, 0})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpUtils", f = "HttpUtils.kt", i = {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1}, l = {45, 55}, m = "post", n = {"this", "url", MessageEvent.Attributes.BODY, "backOffRetry", "logger", "headers", "response", "this", "url", MessageEvent.Attributes.BODY, "backOffRetry", "logger", "headers", "response", "waitTime"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$6", "L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$6", "J$0"})
final class HttpUtils$post$1 extends ContinuationImpl {
    long J$0;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    Object L$4;
    Object L$5;
    Object L$6;
    int label;
    Object result;
    final HttpUtils this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    HttpUtils$post$1(HttpUtils httpUtils, Continuation continuation) {
        super(continuation);
        this.this$0 = httpUtils;
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.post(null, null, null, null, null, this);
    }
}
