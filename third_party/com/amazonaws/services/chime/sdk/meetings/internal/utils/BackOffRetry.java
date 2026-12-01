package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0007H&J\b\u0010\b\u001a\u00020\tH&J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0005H&¨\u0006\f"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;", "", "calculateBackOff", "", "getRetryCount", "", "incrementRetryCount", "", "isRetryCountLimitReached", "", "isRetryableCode", "responseCode", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface BackOffRetry {
    long calculateBackOff();

    int getRetryCount();

    void incrementRetryCount();

    boolean isRetryCountLimitReached();

    boolean isRetryableCode(int responseCode);
}
