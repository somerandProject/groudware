package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0016\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b¢\u0006\u0002\u0010\rJ\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0006HÆ\u0003J\t\u0010\u001b\u001a\u00020\bHÆ\u0003J\t\u0010\u001c\u001a\u00020\bHÆ\u0003J\u0014\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\f0\u000bHÆ\u0003¢\u0006\u0002\u0010\u000fJP\u0010\u001e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\b2\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bHÆ\u0001¢\u0006\u0002\u0010\u001fJ\u0013\u0010 \u001a\u00020\u00062\b\u0010!\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010\"\u001a\u00020#H\u0016J\t\u0010$\u001a\u00020\u0003HÖ\u0001R\u0019\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b¢\u0006\n\n\u0002\u0010\u0010\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\t\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0015R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0012R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0014¨\u0006%"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;", "", "resultId", "", "channelId", "isPartial", "", "startTimeMs", "", "endTimeMs", "alternatives", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;", "(Ljava/lang/String;Ljava/lang/String;ZJJ[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;)V", "getAlternatives", "()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;", "[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;", "getChannelId", "()Ljava/lang/String;", "getEndTimeMs", "()J", "()Z", "getResultId", "getStartTimeMs", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "(Ljava/lang/String;Ljava/lang/String;ZJJ[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;", "equals", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TranscriptResult {
    private final TranscriptAlternative[] alternatives;
    private final String channelId;
    private final long endTimeMs;
    private final boolean isPartial;
    private final String resultId;
    private final long startTimeMs;

    public final String getResultId() {
        return this.resultId;
    }

    public final String getChannelId() {
        return this.channelId;
    }

    public final boolean getIsPartial() {
        return this.isPartial;
    }

    public final long getStartTimeMs() {
        return this.startTimeMs;
    }

    public final long getEndTimeMs() {
        return this.endTimeMs;
    }

    public final TranscriptAlternative[] getAlternatives() {
        return this.alternatives;
    }

    public final TranscriptResult copy(String resultId, String channelId, boolean isPartial, long startTimeMs, long endTimeMs, TranscriptAlternative[] alternatives) {
        Intrinsics.checkParameterIsNotNull(resultId, "resultId");
        Intrinsics.checkParameterIsNotNull(channelId, "channelId");
        Intrinsics.checkParameterIsNotNull(alternatives, "alternatives");
        return new TranscriptResult(resultId, channelId, isPartial, startTimeMs, endTimeMs, alternatives);
    }

    public String toString() {
        return "TranscriptResult(resultId=" + this.resultId + ", channelId=" + this.channelId + ", isPartial=" + this.isPartial + ", startTimeMs=" + this.startTimeMs + ", endTimeMs=" + this.endTimeMs + ", alternatives=" + Arrays.toString(this.alternatives) + ")";
    }

    public TranscriptResult(String resultId, String channelId, boolean z, long j, long j2, TranscriptAlternative[] alternatives) {
        Intrinsics.checkParameterIsNotNull(resultId, "resultId");
        Intrinsics.checkParameterIsNotNull(channelId, "channelId");
        Intrinsics.checkParameterIsNotNull(alternatives, "alternatives");
        this.resultId = resultId;
        this.channelId = channelId;
        this.isPartial = z;
        this.startTimeMs = j;
        this.endTimeMs = j2;
        this.alternatives = alternatives;
    }

    public final String getResultId() {
        return this.resultId;
    }

    public final String getChannelId() {
        return this.channelId;
    }

    public final boolean isPartial() {
        return this.isPartial;
    }

    public final long getStartTimeMs() {
        return this.startTimeMs;
    }

    public final long getEndTimeMs() {
        return this.endTimeMs;
    }

    public final TranscriptAlternative[] getAlternatives() {
        return this.alternatives;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!Intrinsics.areEqual(getClass(), other != null ? other.getClass() : null)) {
            return false;
        }
        if (other != null) {
            return Arrays.equals(this.alternatives, ((TranscriptResult) other).alternatives);
        }
        throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptResult");
    }

    public int hashCode() {
        return (((((((((this.resultId.hashCode() * 31) + this.channelId.hashCode()) * 31) + TranscriptResult$$ExternalSyntheticBackport0.m(this.isPartial)) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.startTimeMs)) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.endTimeMs)) * 31) + Arrays.hashCode(this.alternatives);
    }
}
