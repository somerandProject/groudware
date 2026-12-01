package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import com.google.firebase.messaging.Constants;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u000b\u0010\u000b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\f\u001a\u0004\u0018\u00010\u0005HÆ\u0003J!\u0010\r\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "httpException", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;)V", "getData", "()Ljava/lang/String;", "getHttpException", "()Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class HttpResponse {
    private final String data;
    private final HttpException httpException;

    /* JADX WARN: Multi-variable type inference failed */
    public HttpResponse() {
        this(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
    }

    public static HttpResponse copy$default(HttpResponse httpResponse, String str, HttpException httpException, int i, Object obj) {
        if ((i & 1) != 0) {
            str = httpResponse.data;
        }
        if ((i & 2) != 0) {
            httpException = httpResponse.httpException;
        }
        return httpResponse.copy(str, httpException);
    }

    public final String getData() {
        return this.data;
    }

    public final HttpException getHttpException() {
        return this.httpException;
    }

    public final HttpResponse copy(String data, HttpException httpException) {
        return new HttpResponse(data, httpException);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof HttpResponse)) {
            return false;
        }
        HttpResponse httpResponse = (HttpResponse) other;
        return Intrinsics.areEqual(this.data, httpResponse.data) && Intrinsics.areEqual(this.httpException, httpResponse.httpException);
    }

    public int hashCode() {
        String str = this.data;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        HttpException httpException = this.httpException;
        return hashCode + (httpException != null ? httpException.hashCode() : 0);
    }

    public String toString() {
        return "HttpResponse(data=" + this.data + ", httpException=" + this.httpException + ")";
    }

    public HttpResponse(String str, HttpException httpException) {
        this.data = str;
        this.httpException = httpException;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public HttpResponse(String str, HttpException httpException, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, httpException);
        if ((i & 1) != 0) {
            str = null;
        }
        if ((i & 2) != 0) {
            httpException = null;
        }
    }

    public final String getData() {
        return this.data;
    }

    public final HttpException getHttpException() {
        return this.httpException;
    }
}
