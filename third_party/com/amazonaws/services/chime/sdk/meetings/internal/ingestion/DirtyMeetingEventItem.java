package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import com.amazonaws.services.chime.sdk.meetings.internal.video.TURNCredentials;
import com.google.firebase.messaging.Constants;
import java.util.UUID;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u001f\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;", "", "id", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", TURNCredentials.TURN_CREDENTIALS_RESULT_TTL, "", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;J)V", "getData", "()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", "getId", "()Ljava/lang/String;", "getTtl", "()J", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DirtyMeetingEventItem {
    private final SDKEvent data;
    private final String id;
    private final long ttl;

    public static DirtyMeetingEventItem copy$default(DirtyMeetingEventItem dirtyMeetingEventItem, String str, SDKEvent sDKEvent, long j, int i, Object obj) {
        if ((i & 1) != 0) {
            str = dirtyMeetingEventItem.id;
        }
        if ((i & 2) != 0) {
            sDKEvent = dirtyMeetingEventItem.data;
        }
        if ((i & 4) != 0) {
            j = dirtyMeetingEventItem.ttl;
        }
        return dirtyMeetingEventItem.copy(str, sDKEvent, j);
    }

    public final String getId() {
        return this.id;
    }

    public final SDKEvent getData() {
        return this.data;
    }

    public final long getTtl() {
        return this.ttl;
    }

    public final DirtyMeetingEventItem copy(String id, SDKEvent data, long ttl) {
        Intrinsics.checkParameterIsNotNull(id, "id");
        Intrinsics.checkParameterIsNotNull(data, "data");
        return new DirtyMeetingEventItem(id, data, ttl);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof DirtyMeetingEventItem)) {
            return false;
        }
        DirtyMeetingEventItem dirtyMeetingEventItem = (DirtyMeetingEventItem) other;
        return Intrinsics.areEqual(this.id, dirtyMeetingEventItem.id) && Intrinsics.areEqual(this.data, dirtyMeetingEventItem.data) && this.ttl == dirtyMeetingEventItem.ttl;
    }

    public int hashCode() {
        String str = this.id;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        SDKEvent sDKEvent = this.data;
        return ((hashCode + (sDKEvent != null ? sDKEvent.hashCode() : 0)) * 31) + MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.ttl);
    }

    public String toString() {
        return "DirtyMeetingEventItem(id=" + this.id + ", data=" + this.data + ", ttl=" + this.ttl + ")";
    }

    public DirtyMeetingEventItem(String id, SDKEvent data, long j) {
        Intrinsics.checkParameterIsNotNull(id, "id");
        Intrinsics.checkParameterIsNotNull(data, "data");
        this.id = id;
        this.data = data;
        this.ttl = j;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DirtyMeetingEventItem(String str, SDKEvent sDKEvent, long j, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, sDKEvent, j);
        if ((i & 1) != 0) {
            str = UUID.randomUUID().toString();
            Intrinsics.checkExpressionValueIsNotNull(str, "UUID.randomUUID().toString()");
        }
    }

    public final String getId() {
        return this.id;
    }

    public final SDKEvent getData() {
        return this.data;
    }

    public final long getTtl() {
        return this.ttl;
    }
}
