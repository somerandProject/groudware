package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import com.google.common.net.HttpHeaders;
import java.io.BufferedReader;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.net.URLConnection;
import java.nio.charset.Charset;
import java.util.Map;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.TypeCastException;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.io.CloseableKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;
import kotlinx.coroutines.CoroutineScope;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@¢\u0006\u0004\b\u0003\u0010\u0004"}, d2 = {"<anonymous>", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;", "Lkotlinx/coroutines/CoroutineScope;", "invoke", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"}, k = 3, mv = {1, 1, 16})
@DebugMetadata(c = "com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpUtils$makePostRequest$2", f = "HttpUtils.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class HttpUtils$makePostRequest$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super HttpResponse>, Object> {
    final String $body;
    final Map $headers;
    final Logger $logger;
    final URL $url;
    int label;
    private CoroutineScope p$;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    HttpUtils$makePostRequest$2(URL url, Map map, String str, Logger logger, Continuation continuation) {
        super(2, continuation);
        this.$url = url;
        this.$headers = map;
        this.$body = str;
        this.$logger = logger;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkParameterIsNotNull(completion, "completion");
        HttpUtils$makePostRequest$2 httpUtils$makePostRequest$2 = new HttpUtils$makePostRequest$2(this.$url, this.$headers, this.$body, this.$logger, completion);
        httpUtils$makePostRequest$2.p$ = (CoroutineScope) obj;
        return httpUtils$makePostRequest$2;
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super HttpResponse> continuation) {
        return ((HttpUtils$makePostRequest$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x00bb A[Catch: all -> 0x00f6, LOOP:1: B:24:0x00b9->B:25:0x00bb, LOOP_END, TryCatch #1 {all -> 0x00f6, blocks: (B:23:0x00b2, B:25:0x00bb, B:27:0x00c3), top: B:22:0x00b2, outer: #4 }] */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        String str;
        String str2;
        String str3;
        InputStream inputStream;
        String readLine;
        int responseCode;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            try {
                StringBuffer stringBuffer = new StringBuffer();
                URLConnection openConnection = this.$url.openConnection();
                if (openConnection == null) {
                    throw new TypeCastException("null cannot be cast to non-null type java.net.HttpURLConnection");
                }
                HttpURLConnection httpURLConnection = (HttpURLConnection) openConnection;
                httpURLConnection.setRequestMethod("POST");
                httpURLConnection.setDoInput(true);
                httpURLConnection.setDoOutput(true);
                for (Map.Entry entry : this.$headers.entrySet()) {
                    httpURLConnection.setRequestProperty((String) entry.getKey(), (String) entry.getValue());
                }
                httpURLConnection.setRequestProperty(HttpHeaders.CONTENT_TYPE, "application/json");
                HttpUtils httpUtils = HttpUtils.INSTANCE;
                str2 = HttpUtils.SYSPROP_USER_AGENT;
                String property = System.getProperty(str2);
                HttpUtils httpUtils2 = HttpUtils.INSTANCE;
                str3 = HttpUtils.USER_AGENT_HEADER;
                httpURLConnection.setRequestProperty(str3, property);
                BufferedReader outputStream = httpURLConnection.getOutputStream();
                try {
                    OutputStream outputStream2 = outputStream;
                    String str4 = this.$body;
                    Charset charset = Charsets.UTF_8;
                    if (str4 == null) {
                        throw new TypeCastException("null cannot be cast to non-null type java.lang.String");
                    }
                    byte[] bytes = str4.getBytes(charset);
                    Intrinsics.checkExpressionValueIsNotNull(bytes, "(this as java.lang.String).getBytes(charset)");
                    outputStream2.write(bytes, 0, bytes.length);
                    Unit unit = Unit.INSTANCE;
                    CloseableKt.closeFinally(outputStream, null);
                    int responseCode2 = httpURLConnection.getResponseCode();
                    try {
                        if (200 <= responseCode2 && 299 >= responseCode2) {
                            inputStream = httpURLConnection.getInputStream();
                            outputStream = new BufferedReader(new InputStreamReader(inputStream));
                            BufferedReader bufferedReader = outputStream;
                            for (readLine = bufferedReader.readLine(); readLine != null; readLine = bufferedReader.readLine()) {
                                stringBuffer.append(readLine);
                            }
                            bufferedReader.close();
                            Unit unit2 = Unit.INSTANCE;
                            CloseableKt.closeFinally(outputStream, null);
                            responseCode = httpURLConnection.getResponseCode();
                            if (200 <= responseCode && 299 >= responseCode) {
                                return new HttpResponse(stringBuffer.toString(), null);
                            }
                            return new HttpResponse(stringBuffer.toString(), new HttpException(Boxing.boxInt(httpURLConnection.getResponseCode()), null, 2, null));
                        }
                        BufferedReader bufferedReader2 = outputStream;
                        while (readLine != null) {
                        }
                        bufferedReader2.close();
                        Unit unit22 = Unit.INSTANCE;
                        CloseableKt.closeFinally(outputStream, null);
                        responseCode = httpURLConnection.getResponseCode();
                        if (200 <= responseCode) {
                            return new HttpResponse(stringBuffer.toString(), null);
                        }
                        return new HttpResponse(stringBuffer.toString(), new HttpException(Boxing.boxInt(httpURLConnection.getResponseCode()), null, 2, null));
                    } finally {
                    }
                    inputStream = httpURLConnection.getErrorStream();
                    outputStream = new BufferedReader(new InputStreamReader(inputStream));
                } finally {
                    try {
                        throw th;
                    } finally {
                    }
                }
            } catch (Exception e) {
                Logger logger = this.$logger;
                if (logger != null) {
                    HttpUtils httpUtils3 = HttpUtils.INSTANCE;
                    str = HttpUtils.TAG;
                    logger.error(str, "Unable to send request " + e);
                }
                return new HttpResponse(null, new HttpException(null, e.toString()));
            }
        } else {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
    }
}
