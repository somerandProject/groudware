package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.TypeCastException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001b\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003¢\u0006\u0002\u0010\tJ\t\u0010\u000e\u001a\u00020\u0006HÆ\u0003J(\u0010\u000f\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001¢\u0006\u0002\u0010\u0010J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010\u0014\u001a\u00020\u0015H\u0016J\t\u0010\u0016\u001a\u00020\u0006HÖ\u0001R\u0019\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\n\n\u0002\u0010\n\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\f¨\u0006\u0017"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;", "", "items", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;", "transcript", "", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)V", "getItems", "()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;", "[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;", "getTranscript", "()Ljava/lang/String;", "component1", "component2", "copy", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TranscriptAlternative {
    private final TranscriptItem[] items;
    private final String transcript;

    public static TranscriptAlternative copy$default(TranscriptAlternative transcriptAlternative, TranscriptItem[] transcriptItemArr, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            transcriptItemArr = transcriptAlternative.items;
        }
        if ((i & 2) != 0) {
            str = transcriptAlternative.transcript;
        }
        return transcriptAlternative.copy(transcriptItemArr, str);
    }

    public final TranscriptItem[] getItems() {
        return this.items;
    }

    public final String getTranscript() {
        return this.transcript;
    }

    public final TranscriptAlternative copy(TranscriptItem[] items, String transcript) {
        Intrinsics.checkParameterIsNotNull(items, "items");
        Intrinsics.checkParameterIsNotNull(transcript, "transcript");
        return new TranscriptAlternative(items, transcript);
    }

    public String toString() {
        return "TranscriptAlternative(items=" + Arrays.toString(this.items) + ", transcript=" + this.transcript + ")";
    }

    public TranscriptAlternative(TranscriptItem[] items, String transcript) {
        Intrinsics.checkParameterIsNotNull(items, "items");
        Intrinsics.checkParameterIsNotNull(transcript, "transcript");
        this.items = items;
        this.transcript = transcript;
    }

    public final TranscriptItem[] getItems() {
        return this.items;
    }

    public final String getTranscript() {
        return this.transcript;
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!Intrinsics.areEqual(getClass(), other != null ? other.getClass() : null)) {
            return false;
        }
        if (other != null) {
            TranscriptAlternative transcriptAlternative = (TranscriptAlternative) other;
            return Arrays.equals(this.items, transcriptAlternative.items) && !(Intrinsics.areEqual(this.transcript, transcriptAlternative.transcript) ^ true);
        }
        throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptAlternative");
    }

    public int hashCode() {
        return (Arrays.hashCode(this.items) * 31) + this.transcript.hashCode();
    }
}
