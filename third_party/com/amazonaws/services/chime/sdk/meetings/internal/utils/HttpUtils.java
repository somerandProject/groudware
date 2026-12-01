package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import cz.acrobits.libsoftphone.event.MessageEvent;
import java.net.URL;
import java.util.Map;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.collections.MapsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.DelayKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J?\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\b\u0010\f\u001a\u0004\u0018\u00010\r2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000fH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010\u0010JM\u0010\u0011\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\b\b\u0002\u0010\u0012\u001a\u00020\u00132\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r2\u0014\b\u0002\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000fH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;", "", "()V", "SYSPROP_USER_AGENT", "", "TAG", "USER_AGENT_HEADER", "makePostRequest", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;", "url", "Ljava/net/URL;", MessageEvent.Attributes.BODY, "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "headers", "", "(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "post", "backOffRetry", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;", "(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class HttpUtils {
    public static final HttpUtils INSTANCE = new HttpUtils();
    private static final String TAG = TAG;
    private static final String TAG = TAG;
    private static final String SYSPROP_USER_AGENT = SYSPROP_USER_AGENT;
    private static final String SYSPROP_USER_AGENT = SYSPROP_USER_AGENT;
    private static final String USER_AGENT_HEADER = "User-Agent";

    private HttpUtils() {
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x00b4 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00c9  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x011c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002b  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:28:0x00ed -> B:11:0x0108). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:30:0x0105 -> B:11:0x0108). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object post(URL url, String str, BackOffRetry backOffRetry, Logger logger, Map<String, String> map, Continuation<? super HttpResponse> continuation) {
        HttpUtils$post$1 httpUtils$post$1;
        HttpUtils httpUtils;
        int i;
        Logger logger2;
        Map<String, String> map2;
        HttpResponse httpResponse;
        HttpUtils$post$1 httpUtils$post$12;
        HttpUtils httpUtils2;
        Object obj;
        URL url2;
        String str2;
        BackOffRetry backOffRetry2;
        HttpUtils httpUtils3;
        URL url3;
        String str3;
        BackOffRetry backOffRetry3;
        Logger logger3;
        HttpResponse httpResponse2;
        Integer errorCode;
        Object makePostRequest;
        if (continuation instanceof HttpUtils$post$1) {
            httpUtils$post$1 = (HttpUtils$post$1) continuation;
            if ((httpUtils$post$1.label & Integer.MIN_VALUE) != 0) {
                httpUtils$post$1.label -= Integer.MIN_VALUE;
                httpUtils = this;
                Object obj2 = httpUtils$post$1.result;
                Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
                i = httpUtils$post$1.label;
                if (i == 0) {
                    if (i == 1) {
                        Map<String, String> map3 = (Map) httpUtils$post$1.L$5;
                        Logger logger4 = (Logger) httpUtils$post$1.L$4;
                        BackOffRetry backOffRetry4 = (BackOffRetry) httpUtils$post$1.L$3;
                        String str4 = (String) httpUtils$post$1.L$2;
                        URL url4 = (URL) httpUtils$post$1.L$1;
                        HttpUtils httpUtils4 = (HttpUtils) httpUtils$post$1.L$0;
                        ResultKt.throwOnFailure(obj2);
                        httpUtils3 = httpUtils4;
                        url3 = url4;
                        str3 = str4;
                        backOffRetry3 = backOffRetry4;
                        logger3 = logger4;
                        map2 = map3;
                        httpResponse2 = (HttpResponse) obj2;
                        if (httpResponse2.getHttpException() != null) {
                        }
                        return httpResponse2;
                    }
                    if (i == 2) {
                        long j = httpUtils$post$1.J$0;
                        httpResponse2 = (HttpResponse) httpUtils$post$1.L$6;
                        map2 = (Map) httpUtils$post$1.L$5;
                        logger3 = (Logger) httpUtils$post$1.L$4;
                        backOffRetry3 = (BackOffRetry) httpUtils$post$1.L$3;
                        str3 = (String) httpUtils$post$1.L$2;
                        url3 = (URL) httpUtils$post$1.L$1;
                        httpUtils3 = (HttpUtils) httpUtils$post$1.L$0;
                        ResultKt.throwOnFailure(obj2);
                        url2 = url3;
                        httpUtils2 = httpUtils3;
                        BackOffRetry backOffRetry5 = backOffRetry3;
                        httpUtils$post$12 = httpUtils$post$1;
                        str2 = str3;
                        obj = coroutine_suspended;
                        backOffRetry2 = backOffRetry5;
                        Logger logger5 = logger3;
                        httpResponse = httpResponse2;
                        logger2 = logger5;
                        if (!backOffRetry2.isRetryCountLimitReached()) {
                            return httpResponse;
                        }
                        httpUtils$post$12.L$0 = httpUtils2;
                        httpUtils$post$12.L$1 = url2;
                        httpUtils$post$12.L$2 = str2;
                        httpUtils$post$12.L$3 = backOffRetry2;
                        httpUtils$post$12.L$4 = logger2;
                        httpUtils$post$12.L$5 = map2;
                        httpUtils$post$12.L$6 = httpResponse;
                        httpUtils$post$12.label = 1;
                        makePostRequest = httpUtils2.makePostRequest(url2, str2, logger2, map2, httpUtils$post$12);
                        if (makePostRequest == obj) {
                            return obj;
                        }
                        httpUtils3 = httpUtils2;
                        url3 = url2;
                        obj2 = makePostRequest;
                        logger3 = logger2;
                        Object obj3 = obj;
                        str3 = str2;
                        httpUtils$post$1 = httpUtils$post$12;
                        backOffRetry3 = backOffRetry2;
                        coroutine_suspended = obj3;
                        httpResponse2 = (HttpResponse) obj2;
                        if (httpResponse2.getHttpException() != null) {
                            HttpException httpException = httpResponse2.getHttpException();
                            if (backOffRetry3.isRetryableCode((httpException == null || (errorCode = httpException.getErrorCode()) == null) ? 0 : errorCode.intValue())) {
                                backOffRetry3.incrementRetryCount();
                                long calculateBackOff = backOffRetry3.calculateBackOff();
                                if (calculateBackOff > 0) {
                                    httpUtils$post$1.L$0 = httpUtils3;
                                    httpUtils$post$1.L$1 = url3;
                                    httpUtils$post$1.L$2 = str3;
                                    httpUtils$post$1.L$3 = backOffRetry3;
                                    httpUtils$post$1.L$4 = logger3;
                                    httpUtils$post$1.L$5 = map2;
                                    httpUtils$post$1.L$6 = httpResponse2;
                                    httpUtils$post$1.J$0 = calculateBackOff;
                                    httpUtils$post$1.label = 2;
                                    if (DelayKt.delay(calculateBackOff, httpUtils$post$1) == coroutine_suspended) {
                                        return coroutine_suspended;
                                    }
                                }
                                url2 = url3;
                                httpUtils2 = httpUtils3;
                                BackOffRetry backOffRetry52 = backOffRetry3;
                                httpUtils$post$12 = httpUtils$post$1;
                                str2 = str3;
                                obj = coroutine_suspended;
                                backOffRetry2 = backOffRetry52;
                                Logger logger52 = logger3;
                                httpResponse = httpResponse2;
                                logger2 = logger52;
                                if (!backOffRetry2.isRetryCountLimitReached()) {
                                }
                                httpUtils$post$12.L$0 = httpUtils2;
                                httpUtils$post$12.L$1 = url2;
                                httpUtils$post$12.L$2 = str2;
                                httpUtils$post$12.L$3 = backOffRetry2;
                                httpUtils$post$12.L$4 = logger2;
                                httpUtils$post$12.L$5 = map2;
                                httpUtils$post$12.L$6 = httpResponse;
                                httpUtils$post$12.label = 1;
                                makePostRequest = httpUtils2.makePostRequest(url2, str2, logger2, map2, httpUtils$post$12);
                                if (makePostRequest == obj) {
                                }
                            }
                        }
                        return httpResponse2;
                    }
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj2);
                logger2 = logger;
                map2 = map;
                httpResponse = null;
                httpUtils$post$12 = httpUtils$post$1;
                httpUtils2 = httpUtils;
                obj = coroutine_suspended;
                url2 = url;
                str2 = str;
                backOffRetry2 = backOffRetry;
                httpUtils$post$12.L$0 = httpUtils2;
                httpUtils$post$12.L$1 = url2;
                httpUtils$post$12.L$2 = str2;
                httpUtils$post$12.L$3 = backOffRetry2;
                httpUtils$post$12.L$4 = logger2;
                httpUtils$post$12.L$5 = map2;
                httpUtils$post$12.L$6 = httpResponse;
                httpUtils$post$12.label = 1;
                makePostRequest = httpUtils2.makePostRequest(url2, str2, logger2, map2, httpUtils$post$12);
                if (makePostRequest == obj) {
                }
            }
        }
        httpUtils = this;
        httpUtils$post$1 = new HttpUtils$post$1(httpUtils, continuation);
        Object obj22 = httpUtils$post$1.result;
        Object coroutine_suspended2 = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        i = httpUtils$post$1.label;
        if (i == 0) {
        }
    }

    public static Object post$default(HttpUtils httpUtils, URL url, String str, BackOffRetry backOffRetry, Logger logger, Map map, Continuation continuation, int i, Object obj) {
        if ((i & 4) != 0) {
            backOffRetry = new DefaultBackOffRetry(0, 0L, null, 7, null);
        }
        BackOffRetry backOffRetry2 = backOffRetry;
        if ((i & 8) != 0) {
            logger = null;
        }
        Logger logger2 = logger;
        if ((i & 16) != 0) {
            map = MapsKt.emptyMap();
        }
        return httpUtils.post(url, str, backOffRetry2, logger2, map, continuation);
    }

    final Object makePostRequest(URL url, String str, Logger logger, Map<String, String> map, Continuation<? super HttpResponse> continuation) {
        return BuildersKt.withContext(Dispatchers.getIO(), new HttpUtils$makePostRequest$2(url, map, str, logger, null), continuation);
    }
}
