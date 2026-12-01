package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\u0007\u0012\u0006\u0010\t\u001a\u00020\u0007¢\u0006\u0002\u0010\nJ\t\u0010\u0013\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0014\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0015\u001a\u00020\u0007HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0007HÆ\u0003J\t\u0010\u0017\u001a\u00020\u0007HÆ\u0003J;\u0010\u0018\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\u00072\b\b\u0002\u0010\t\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0019\u001a\u00020\u001a2\b\u0010\u001b\u001a\u0004\u0018\u00010\u001cHÖ\u0003J\t\u0010\u001d\u001a\u00020\u001eHÖ\u0001J\t\u0010\u001f\u001a\u00020\u0007HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\t\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006 "}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;", "type", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;", "eventTimeMs", "", "transcriptionRegion", "", "transcriptionConfiguration", "message", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getEventTimeMs", "()J", "getMessage", "()Ljava/lang/String;", "getTranscriptionConfiguration", "getTranscriptionRegion", "getType", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "", "other", "", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TranscriptionStatus implements TranscriptEvent {
    private final long eventTimeMs;
    private final String message;
    private final String transcriptionConfiguration;
    private final String transcriptionRegion;
    private final TranscriptionStatusType type;

    public static TranscriptionStatus copy$default(TranscriptionStatus transcriptionStatus, TranscriptionStatusType transcriptionStatusType, long j, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            transcriptionStatusType = transcriptionStatus.type;
        }
        if ((i & 2) != 0) {
            j = transcriptionStatus.eventTimeMs;
        }
        long j2 = j;
        if ((i & 4) != 0) {
            str = transcriptionStatus.transcriptionRegion;
        }
        String str4 = str;
        if ((i & 8) != 0) {
            str2 = transcriptionStatus.transcriptionConfiguration;
        }
        String str5 = str2;
        if ((i & 16) != 0) {
            str3 = transcriptionStatus.message;
        }
        return transcriptionStatus.copy(transcriptionStatusType, j2, str4, str5, str3);
    }

    public final TranscriptionStatusType getType() {
        return this.type;
    }

    public final long getEventTimeMs() {
        return this.eventTimeMs;
    }

    public final String getTranscriptionRegion() {
        return this.transcriptionRegion;
    }

    public final String getTranscriptionConfiguration() {
        return this.transcriptionConfiguration;
    }

    public final String getMessage() {
        return this.message;
    }

    public final TranscriptionStatus copy(TranscriptionStatusType type, long eventTimeMs, String transcriptionRegion, String transcriptionConfiguration, String message) {
        Intrinsics.checkParameterIsNotNull(type, "type");
        Intrinsics.checkParameterIsNotNull(transcriptionRegion, "transcriptionRegion");
        Intrinsics.checkParameterIsNotNull(transcriptionConfiguration, "transcriptionConfiguration");
        Intrinsics.checkParameterIsNotNull(message, "message");
        return new TranscriptionStatus(type, eventTimeMs, transcriptionRegion, transcriptionConfiguration, message);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof TranscriptionStatus)) {
            return false;
        }
        TranscriptionStatus transcriptionStatus = (TranscriptionStatus) other;
        return Intrinsics.areEqual(this.type, transcriptionStatus.type) && this.eventTimeMs == transcriptionStatus.eventTimeMs && Intrinsics.areEqual(this.transcriptionRegion, transcriptionStatus.transcriptionRegion) && Intrinsics.areEqual(this.transcriptionConfiguration, transcriptionStatus.transcriptionConfiguration) && Intrinsics.areEqual(this.message, transcriptionStatus.message);
    }

    public int hashCode() {
        TranscriptionStatusType transcriptionStatusType = this.type;
        int hashCode = (((transcriptionStatusType != null ? transcriptionStatusType.hashCode() : 0) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.eventTimeMs)) * 31;
        String str = this.transcriptionRegion;
        int hashCode2 = (hashCode + (str != null ? str.hashCode() : 0)) * 31;
        String str2 = this.transcriptionConfiguration;
        int hashCode3 = (hashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.message;
        return hashCode3 + (str3 != null ? str3.hashCode() : 0);
    }

    public String toString() {
        return "TranscriptionStatus(type=" + this.type + ", eventTimeMs=" + this.eventTimeMs + ", transcriptionRegion=" + this.transcriptionRegion + ", transcriptionConfiguration=" + this.transcriptionConfiguration + ", message=" + this.message + ")";
    }

    public TranscriptionStatus(TranscriptionStatusType type, long j, String transcriptionRegion, String transcriptionConfiguration, String message) {
        Intrinsics.checkParameterIsNotNull(type, "type");
        Intrinsics.checkParameterIsNotNull(transcriptionRegion, "transcriptionRegion");
        Intrinsics.checkParameterIsNotNull(transcriptionConfiguration, "transcriptionConfiguration");
        Intrinsics.checkParameterIsNotNull(message, "message");
        this.type = type;
        this.eventTimeMs = j;
        this.transcriptionRegion = transcriptionRegion;
        this.transcriptionConfiguration = transcriptionConfiguration;
        this.message = message;
    }

    public final TranscriptionStatusType getType() {
        return this.type;
    }

    public final long getEventTimeMs() {
        return this.eventTimeMs;
    }

    public final String getTranscriptionRegion() {
        return this.transcriptionRegion;
    }

    public final String getTranscriptionConfiguration() {
        return this.transcriptionConfiguration;
    }

    public final String getMessage() {
        return this.message;
    }
}
