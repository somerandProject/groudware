package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0016\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u001a\u000e\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0001*@\u0010\u0003\"\u001d\u0012\u0013\u0012\u00110\u0001¢\u0006\f\b\u0005\u0012\b\b\u0006\u0012\u0004\b\b(\u0002\u0012\u0004\u0012\u00020\u00010\u00042\u001d\u0012\u0013\u0012\u00110\u0001¢\u0006\f\b\u0005\u0012\b\b\u0006\u0012\u0004\b\b(\u0002\u0012\u0004\u0012\u00020\u00010\u0004¨\u0006\u0007"}, d2 = {"defaultUrlRewriter", "", "url", "URLRewriter", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "amazon-chime-sdk_release"}, k = 2, mv = {1, 1, 16})
public final class URLRewriterKt {
    public static final String defaultUrlRewriter(String url) {
        Intrinsics.checkParameterIsNotNull(url, "url");
        return url;
    }
}
