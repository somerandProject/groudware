package com.amazonaws.services.chime.sdk.meetings.ingestion;

import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import cz.acrobits.libsoftphone.data.Account;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0002\b \b\u0086\b\u0018\u00002\u00020\u0001B?\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\b\b\u0002\u0010\n\u001a\u00020\u000b\u0012\b\b\u0002\u0010\f\u001a\u00020\t¢\u0006\u0002\u0010\rJ\t\u0010 \u001a\u00020\u0003HÆ\u0003J\t\u0010!\u001a\u00020\u0005HÆ\u0003J\t\u0010\"\u001a\u00020\u0007HÆ\u0003J\t\u0010#\u001a\u00020\tHÆ\u0003J\t\u0010$\u001a\u00020\u000bHÆ\u0003J\t\u0010%\u001a\u00020\tHÆ\u0003JE\u0010&\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\tHÆ\u0001J\u0013\u0010'\u001a\u00020\u00072\b\u0010(\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010)\u001a\u00020\tHÖ\u0001J\t\u0010*\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u001a\u0010\n\u001a\u00020\u000bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0012\u0010\u0013\"\u0004\b\u0014\u0010\u0015R\u001a\u0010\b\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\u0017\"\u0004\b\u0018\u0010\u0019R\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\u001b\"\u0004\b\u001c\u0010\u001dR\u001a\u0010\f\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001e\u0010\u0017\"\u0004\b\u001f\u0010\u0019¨\u0006+"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;", "", "clientConfiguration", "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;", "ingestionUrl", "", Account.Attributes.DISABLED, "", "flushSize", "", "flushIntervalMs", "", "retryCountLimit", "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)V", "getClientConfiguration", "()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;", "getDisabled", "()Z", "getFlushIntervalMs", "()J", "setFlushIntervalMs", "(J)V", "getFlushSize", "()I", "setFlushSize", "(I)V", "getIngestionUrl", "()Ljava/lang/String;", "setIngestionUrl", "(Ljava/lang/String;)V", "getRetryCountLimit", "setRetryCountLimit", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "other", "hashCode", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class IngestionConfiguration {
    private final EventClientConfiguration clientConfiguration;
    private final boolean disabled;
    private long flushIntervalMs;
    private int flushSize;
    private String ingestionUrl;
    private int retryCountLimit;

    public IngestionConfiguration(EventClientConfiguration eventClientConfiguration, String str) {
        this(eventClientConfiguration, str, false, 0, 0L, 0, 60, null);
    }

    public IngestionConfiguration(EventClientConfiguration eventClientConfiguration, String str, boolean z) {
        this(eventClientConfiguration, str, z, 0, 0L, 0, 56, null);
    }

    public IngestionConfiguration(EventClientConfiguration eventClientConfiguration, String str, boolean z, int i) {
        this(eventClientConfiguration, str, z, i, 0L, 0, 48, null);
    }

    public IngestionConfiguration(EventClientConfiguration eventClientConfiguration, String str, boolean z, int i, long j) {
        this(eventClientConfiguration, str, z, i, j, 0, 32, null);
    }

    public static IngestionConfiguration copy$default(IngestionConfiguration ingestionConfiguration, EventClientConfiguration eventClientConfiguration, String str, boolean z, int i, long j, int i2, int i3, Object obj) {
        if ((i3 & 1) != 0) {
            eventClientConfiguration = ingestionConfiguration.clientConfiguration;
        }
        if ((i3 & 2) != 0) {
            str = ingestionConfiguration.ingestionUrl;
        }
        String str2 = str;
        if ((i3 & 4) != 0) {
            z = ingestionConfiguration.disabled;
        }
        boolean z2 = z;
        if ((i3 & 8) != 0) {
            i = ingestionConfiguration.flushSize;
        }
        int i4 = i;
        if ((i3 & 16) != 0) {
            j = ingestionConfiguration.flushIntervalMs;
        }
        long j2 = j;
        if ((i3 & 32) != 0) {
            i2 = ingestionConfiguration.retryCountLimit;
        }
        return ingestionConfiguration.copy(eventClientConfiguration, str2, z2, i4, j2, i2);
    }

    public final EventClientConfiguration getClientConfiguration() {
        return this.clientConfiguration;
    }

    public final String getIngestionUrl() {
        return this.ingestionUrl;
    }

    public final boolean getDisabled() {
        return this.disabled;
    }

    public final int getFlushSize() {
        return this.flushSize;
    }

    public final long getFlushIntervalMs() {
        return this.flushIntervalMs;
    }

    public final int getRetryCountLimit() {
        return this.retryCountLimit;
    }

    public final IngestionConfiguration copy(EventClientConfiguration clientConfiguration, String ingestionUrl, boolean disabled, int flushSize, long flushIntervalMs, int retryCountLimit) {
        Intrinsics.checkParameterIsNotNull(clientConfiguration, "clientConfiguration");
        Intrinsics.checkParameterIsNotNull(ingestionUrl, "ingestionUrl");
        return new IngestionConfiguration(clientConfiguration, ingestionUrl, disabled, flushSize, flushIntervalMs, retryCountLimit);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof IngestionConfiguration)) {
            return false;
        }
        IngestionConfiguration ingestionConfiguration = (IngestionConfiguration) other;
        return Intrinsics.areEqual(this.clientConfiguration, ingestionConfiguration.clientConfiguration) && Intrinsics.areEqual(this.ingestionUrl, ingestionConfiguration.ingestionUrl) && this.disabled == ingestionConfiguration.disabled && this.flushSize == ingestionConfiguration.flushSize && this.flushIntervalMs == ingestionConfiguration.flushIntervalMs && this.retryCountLimit == ingestionConfiguration.retryCountLimit;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        EventClientConfiguration eventClientConfiguration = this.clientConfiguration;
        int hashCode = (eventClientConfiguration != null ? eventClientConfiguration.hashCode() : 0) * 31;
        String str = this.ingestionUrl;
        int hashCode2 = (hashCode + (str != null ? str.hashCode() : 0)) * 31;
        boolean z = this.disabled;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return ((((((hashCode2 + i) * 31) + this.flushSize) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.flushIntervalMs)) * 31) + this.retryCountLimit;
    }

    public String toString() {
        return "IngestionConfiguration(clientConfiguration=" + this.clientConfiguration + ", ingestionUrl=" + this.ingestionUrl + ", disabled=" + this.disabled + ", flushSize=" + this.flushSize + ", flushIntervalMs=" + this.flushIntervalMs + ", retryCountLimit=" + this.retryCountLimit + ")";
    }

    public IngestionConfiguration(EventClientConfiguration clientConfiguration, String ingestionUrl, boolean z, int i, long j, int i2) {
        Intrinsics.checkParameterIsNotNull(clientConfiguration, "clientConfiguration");
        Intrinsics.checkParameterIsNotNull(ingestionUrl, "ingestionUrl");
        this.clientConfiguration = clientConfiguration;
        this.ingestionUrl = ingestionUrl;
        this.disabled = z;
        this.flushSize = i;
        this.flushIntervalMs = j;
        this.retryCountLimit = i2;
        this.flushSize = RangesKt.coerceAtMost(RangesKt.coerceAtLeast(i, 1), 100);
        this.flushIntervalMs = RangesKt.coerceAtLeast(this.flushIntervalMs, 100L);
        this.retryCountLimit = RangesKt.coerceAtMost(RangesKt.coerceAtLeast(this.retryCountLimit, 0), 5);
    }

    public final EventClientConfiguration getClientConfiguration() {
        return this.clientConfiguration;
    }

    public final String getIngestionUrl() {
        return this.ingestionUrl;
    }

    public final void setIngestionUrl(String str) {
        Intrinsics.checkParameterIsNotNull(str, "<set-?>");
        this.ingestionUrl = str;
    }

    public final boolean getDisabled() {
        return this.disabled;
    }

    public final int getFlushSize() {
        return this.flushSize;
    }

    public final void setFlushSize(int i) {
        this.flushSize = i;
    }

    public final long getFlushIntervalMs() {
        return this.flushIntervalMs;
    }

    public final void setFlushIntervalMs(long j) {
        this.flushIntervalMs = j;
    }

    public IngestionConfiguration(EventClientConfiguration eventClientConfiguration, String str, boolean z, int i, long j, int i2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
        this(eventClientConfiguration, str, (i3 & 4) != 0 ? true : z, (i3 & 8) != 0 ? 20 : i, (i3 & 16) != 0 ? 5000L : j, (i3 & 32) != 0 ? 2 : i2);
    }

    public final int getRetryCountLimit() {
        return this.retryCountLimit;
    }

    public final void setRetryCountLimit(int i) {
        this.retryCountLimit = i;
    }
}
