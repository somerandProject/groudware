package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003¢\u0006\u0002\u0010\u0007J\u001e\u0010\n\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001¢\u0006\u0002\u0010\u000bJ\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0096\u0002J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001R\u0019\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\n\n\u0002\u0010\b\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0014"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;", "results", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)V", "getResults", "()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;", "[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;", "component1", "copy", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;", "equals", "", "other", "", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class Transcript implements TranscriptEvent {
    private final TranscriptResult[] results;

    public static Transcript copy$default(Transcript transcript, TranscriptResult[] transcriptResultArr, int i, Object obj) {
        if ((i & 1) != 0) {
            transcriptResultArr = transcript.results;
        }
        return transcript.copy(transcriptResultArr);
    }

    public final TranscriptResult[] getResults() {
        return this.results;
    }

    public final Transcript copy(TranscriptResult[] results) {
        Intrinsics.checkParameterIsNotNull(results, "results");
        return new Transcript(results);
    }

    public String toString() {
        return "Transcript(results=" + Arrays.toString(this.results) + ")";
    }

    public Transcript(TranscriptResult[] results) {
        Intrinsics.checkParameterIsNotNull(results, "results");
        this.results = results;
    }

    public final TranscriptResult[] getResults() {
        return this.results;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!Intrinsics.areEqual(getClass(), other != null ? other.getClass() : null)) {
            return false;
        }
        if (other != null) {
            return Arrays.equals(this.results, ((Transcript) other).results);
        }
        throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.Transcript");
    }

    public int hashCode() {
        return Arrays.hashCode(this.results);
    }
}
