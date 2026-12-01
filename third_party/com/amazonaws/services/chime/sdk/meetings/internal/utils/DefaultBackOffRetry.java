package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import java.util.HashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\"\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\u00020\u0001B)\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u000e\b\u0002\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00030\u0007¢\u0006\u0002\u0010\bJ\b\u0010\u000b\u001a\u00020\u0005H\u0016J\b\u0010\f\u001a\u00020\u0003H\u0016J\b\u0010\r\u001a\u00020\u000eH\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0003H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0003X\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00030\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;", "maxRetry", "", "backOff", "", "retryableStatusCodes", "", "(IJLjava/util/Set;)V", "currentRetry", "multiplier", "calculateBackOff", "getRetryCount", "incrementRetryCount", "", "isRetryCountLimitReached", "", "isRetryableCode", "responseCode", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultBackOffRetry implements BackOffRetry {
    private final long backOff;
    private int currentRetry;
    private final int maxRetry;
    private final int multiplier;
    private final Set<Integer> retryableStatusCodes;

    public DefaultBackOffRetry() {
        this(0, 0L, null, 7, null);
    }

    public DefaultBackOffRetry(int i, long j, Set<Integer> retryableStatusCodes) {
        Intrinsics.checkParameterIsNotNull(retryableStatusCodes, "retryableStatusCodes");
        this.maxRetry = i;
        this.backOff = j;
        this.retryableStatusCodes = retryableStatusCodes;
        this.multiplier = 1;
    }

    public DefaultBackOffRetry(int i, long j, HashSet hashSet, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this((i2 & 1) != 0 ? 0 : i, (i2 & 2) != 0 ? 0L : j, (i2 & 4) != 0 ? new HashSet() : hashSet);
    }

    @Override
    public long calculateBackOff() {
        return (long) (this.backOff * Math.pow(this.multiplier, this.currentRetry));
    }

    @Override
    public int getCurrentRetry() {
        return this.currentRetry;
    }

    @Override
    public boolean isRetryCountLimitReached() {
        return this.maxRetry > this.currentRetry;
    }

    @Override
    public void incrementRetryCount() {
        this.currentRetry++;
    }

    @Override
    public boolean isRetryableCode(int responseCode) {
        return this.retryableStatusCodes.isEmpty() || this.retryableStatusCodes.contains(Integer.valueOf(responseCode));
    }
}
