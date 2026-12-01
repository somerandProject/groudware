package com.amazonaws.services.chime.sdk.meetings.internal.ingestion;

import com.google.firebase.messaging.Constants;
import java.util.UUID;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0017\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;", "", "id", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V", "getData", "()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;", "getId", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingEventItem {
    private final SDKEvent data;
    private final String id;

    public static MeetingEventItem copy$default(MeetingEventItem meetingEventItem, String str, SDKEvent sDKEvent, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meetingEventItem.id;
        }
        if ((i & 2) != 0) {
            sDKEvent = meetingEventItem.data;
        }
        return meetingEventItem.copy(str, sDKEvent);
    }

    public final String getId() {
        return this.id;
    }

    public final SDKEvent getData() {
        return this.data;
    }

    public final MeetingEventItem copy(String id, SDKEvent data) {
        Intrinsics.checkParameterIsNotNull(id, "id");
        Intrinsics.checkParameterIsNotNull(data, "data");
        return new MeetingEventItem(id, data);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingEventItem)) {
            return false;
        }
        MeetingEventItem meetingEventItem = (MeetingEventItem) other;
        return Intrinsics.areEqual(this.id, meetingEventItem.id) && Intrinsics.areEqual(this.data, meetingEventItem.data);
    }

    public int hashCode() {
        String str = this.id;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        SDKEvent sDKEvent = this.data;
        return hashCode + (sDKEvent != null ? sDKEvent.hashCode() : 0);
    }

    public String toString() {
        return "MeetingEventItem(id=" + this.id + ", data=" + this.data + ")";
    }

    public MeetingEventItem(String id, SDKEvent data) {
        Intrinsics.checkParameterIsNotNull(id, "id");
        Intrinsics.checkParameterIsNotNull(data, "data");
        this.id = id;
        this.data = data;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public MeetingEventItem(String str, SDKEvent sDKEvent, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, sDKEvent);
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
}
