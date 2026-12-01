package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import com.google.firebase.analytics.FirebaseAnalytics;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0016\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001c\u001a\u00020\bHÆ\u0003J\t\u0010\u001d\u001a\u00020\nHÆ\u0003J\t\u0010\u001e\u001a\u00020\fHÆ\u0003JE\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\n2\b\b\u0002\u0010\u000b\u001a\u00020\fHÆ\u0001J\u0013\u0010 \u001a\u00020\f2\b\u0010!\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\"\u001a\u00020#HÖ\u0001J\t\u0010$\u001a\u00020\nHÖ\u0001R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0006\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018¨\u0006%"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;", "", "type", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;", "startTimeMs", "", "endTimeMs", "attendee", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", FirebaseAnalytics.Param.CONTENT, "", "vocabularyFilterMatch", "", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)V", "getAttendee", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "getContent", "()Ljava/lang/String;", "getEndTimeMs", "()J", "getStartTimeMs", "getType", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;", "getVocabularyFilterMatch", "()Z", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TranscriptItem {
    private final AttendeeInfo attendee;
    private final String content;
    private final long endTimeMs;
    private final long startTimeMs;
    private final TranscriptItemType type;
    private final boolean vocabularyFilterMatch;

    public final TranscriptItemType getType() {
        return this.type;
    }

    public final long getStartTimeMs() {
        return this.startTimeMs;
    }

    public final long getEndTimeMs() {
        return this.endTimeMs;
    }

    public final AttendeeInfo getAttendee() {
        return this.attendee;
    }

    public final String getContent() {
        return this.content;
    }

    public final boolean getVocabularyFilterMatch() {
        return this.vocabularyFilterMatch;
    }

    public final TranscriptItem copy(TranscriptItemType type, long startTimeMs, long endTimeMs, AttendeeInfo attendee, String content, boolean vocabularyFilterMatch) {
        Intrinsics.checkParameterIsNotNull(type, "type");
        Intrinsics.checkParameterIsNotNull(attendee, "attendee");
        Intrinsics.checkParameterIsNotNull(content, "content");
        return new TranscriptItem(type, startTimeMs, endTimeMs, attendee, content, vocabularyFilterMatch);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof TranscriptItem)) {
            return false;
        }
        TranscriptItem transcriptItem = (TranscriptItem) other;
        return Intrinsics.areEqual(this.type, transcriptItem.type) && this.startTimeMs == transcriptItem.startTimeMs && this.endTimeMs == transcriptItem.endTimeMs && Intrinsics.areEqual(this.attendee, transcriptItem.attendee) && Intrinsics.areEqual(this.content, transcriptItem.content) && this.vocabularyFilterMatch == transcriptItem.vocabularyFilterMatch;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        TranscriptItemType transcriptItemType = this.type;
        int hashCode = (((((transcriptItemType != null ? transcriptItemType.hashCode() : 0) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.startTimeMs)) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.endTimeMs)) * 31;
        AttendeeInfo attendeeInfo = this.attendee;
        int hashCode2 = (hashCode + (attendeeInfo != null ? attendeeInfo.hashCode() : 0)) * 31;
        String str = this.content;
        int hashCode3 = (hashCode2 + (str != null ? str.hashCode() : 0)) * 31;
        boolean z = this.vocabularyFilterMatch;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return hashCode3 + i;
    }

    public String toString() {
        return "TranscriptItem(type=" + this.type + ", startTimeMs=" + this.startTimeMs + ", endTimeMs=" + this.endTimeMs + ", attendee=" + this.attendee + ", content=" + this.content + ", vocabularyFilterMatch=" + this.vocabularyFilterMatch + ")";
    }

    public TranscriptItem(TranscriptItemType type, long j, long j2, AttendeeInfo attendee, String content, boolean z) {
        Intrinsics.checkParameterIsNotNull(type, "type");
        Intrinsics.checkParameterIsNotNull(attendee, "attendee");
        Intrinsics.checkParameterIsNotNull(content, "content");
        this.type = type;
        this.startTimeMs = j;
        this.endTimeMs = j2;
        this.attendee = attendee;
        this.content = content;
        this.vocabularyFilterMatch = z;
    }

    public final TranscriptItemType getType() {
        return this.type;
    }

    public final long getStartTimeMs() {
        return this.startTimeMs;
    }

    public final long getEndTimeMs() {
        return this.endTimeMs;
    }

    public final AttendeeInfo getAttendee() {
        return this.attendee;
    }

    public final String getContent() {
        return this.content;
    }

    public final boolean getVocabularyFilterMatch() {
        return this.vocabularyFilterMatch;
    }
}
