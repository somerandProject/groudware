package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.internal.utils.DefaultBackOffRetry;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpResponse;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpUtils;
import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.common.net.HttpHeaders;
import com.google.gson.Gson;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import java.net.URL;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.TuplesKt;
import kotlin.collections.MapsKt;
import kotlin.collections.SetsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0019\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0016R\u000e\u0010\u0007\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0017"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;", "ingestionConfiguration", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "AUTHORIZATION_HEADER", "", "BEARER", "TAG", "eventUrl", "Ljava/net/URL;", "gson", "Lcom/google/gson/Gson;", "retryableCodeSet", "", "", "sendRecord", "", "record", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;", "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultEventSender implements EventSender {
    private final String AUTHORIZATION_HEADER;
    private final String BEARER;
    private final String TAG;
    private final URL eventUrl;
    private final Gson gson;
    private final IngestionConfiguration ingestionConfiguration;
    private final Logger logger;
    private final Set<Integer> retryableCodeSet;

    public DefaultEventSender(IngestionConfiguration ingestionConfiguration, Logger logger) {
        Intrinsics.checkParameterIsNotNull(ingestionConfiguration, "ingestionConfiguration");
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.ingestionConfiguration = ingestionConfiguration;
        this.logger = logger;
        this.TAG = "DefaultEventSender";
        this.gson = new Gson();
        this.AUTHORIZATION_HEADER = HttpHeaders.AUTHORIZATION;
        this.BEARER = "Bearer";
        this.eventUrl = new URL(ingestionConfiguration.getIngestionUrl());
        this.retryableCodeSet = SetsKt.setOf((Object[]) new Integer[]{408, 429, 500, 502, 503, 504});
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x00b9  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002c  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public Object sendRecord(IngestionRecord ingestionRecord, Continuation<? super Boolean> continuation) {
        DefaultEventSender$sendRecord$1 defaultEventSender$sendRecord$1;
        Object obj;
        int i;
        DefaultEventSender defaultEventSender;
        if (continuation instanceof DefaultEventSender$sendRecord$1) {
            defaultEventSender$sendRecord$1 = (DefaultEventSender$sendRecord$1) continuation;
            if ((defaultEventSender$sendRecord$1.label & Integer.MIN_VALUE) != 0) {
                defaultEventSender$sendRecord$1.label -= Integer.MIN_VALUE;
                DefaultEventSender$sendRecord$1 defaultEventSender$sendRecord$12 = defaultEventSender$sendRecord$1;
                obj = defaultEventSender$sendRecord$12.result;
                Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
                i = defaultEventSender$sendRecord$12.label;
                boolean z = false;
                if (i != 0) {
                    ResultKt.throwOnFailure(obj);
                    try {
                        String body = this.gson.toJson(ingestionRecord);
                        HttpUtils httpUtils = HttpUtils.INSTANCE;
                        URL url = this.eventUrl;
                        Intrinsics.checkExpressionValueIsNotNull(body, "body");
                        DefaultBackOffRetry defaultBackOffRetry = new DefaultBackOffRetry(this.ingestionConfiguration.getRetryCountLimit(), 0L, this.retryableCodeSet, 2, null);
                        Logger logger = this.logger;
                        Map<String, String> mapOf = MapsKt.mapOf(TuplesKt.to(this.AUTHORIZATION_HEADER, this.BEARER + ChimeUtilsKt.SPACE_CHAR + this.ingestionConfiguration.getClientConfiguration().getEventClientJoinToken()));
                        defaultEventSender$sendRecord$12.L$0 = this;
                        defaultEventSender$sendRecord$12.L$1 = ingestionRecord;
                        defaultEventSender$sendRecord$12.L$2 = body;
                        defaultEventSender$sendRecord$12.label = 1;
                        obj = httpUtils.post(url, body, defaultBackOffRetry, logger, mapOf, defaultEventSender$sendRecord$12);
                        if (obj == coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        defaultEventSender = this;
                    } catch (Exception e) {
                        e = e;
                        defaultEventSender = this;
                        defaultEventSender.logger.error(defaultEventSender.TAG, "Unable to send record " + e.getLocalizedMessage());
                        return Boxing.boxBoolean(z);
                    }
                } else {
                    if (i != 1) {
                        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                    }
                    defaultEventSender = (DefaultEventSender) defaultEventSender$sendRecord$12.L$0;
                    try {
                        ResultKt.throwOnFailure(obj);
                    } catch (Exception e2) {
                        e = e2;
                        defaultEventSender.logger.error(defaultEventSender.TAG, "Unable to send record " + e.getLocalizedMessage());
                        return Boxing.boxBoolean(z);
                    }
                }
                if (((HttpResponse) obj).getHttpException() == null) {
                    z = true;
                }
                return Boxing.boxBoolean(z);
            }
        }
        defaultEventSender$sendRecord$1 = new DefaultEventSender$sendRecord$1(this, continuation);
        DefaultEventSender$sendRecord$1 defaultEventSender$sendRecord$122 = defaultEventSender$sendRecord$1;
        obj = defaultEventSender$sendRecord$122.result;
        Object coroutine_suspended2 = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        i = defaultEventSender$sendRecord$122.label;
        boolean z2 = false;
        if (i != 0) {
        }
        if (((HttpResponse) obj).getHttpException() == null) {
        }
        return Boxing.boxBoolean(z2);
    }
}
