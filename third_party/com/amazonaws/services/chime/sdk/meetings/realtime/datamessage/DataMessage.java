package com.amazonaws.services.chime.sdk.meetings.realtime.datamessage;

import androidx.exifinterface.media.ExifInterface;
import com.amazonaws.services.chime.sdk.meetings.analytics.MeetingHistoryEvent$$ExternalSyntheticBackport0;
import com.google.firebase.messaging.Constants;
import com.google.gson.Gson;
import cz.acrobits.forms.widget.InputWidget;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0012\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\b\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\u0005\u0012\u0006\u0010\t\u001a\u00020\u0005\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0018\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0007HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001c\u001a\u00020\u000bHÆ\u0003JE\u0010\u001d\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\u00052\b\b\u0002\u0010\t\u001a\u00020\u00052\b\b\u0002\u0010\n\u001a\u00020\u000bHÆ\u0001J\u0013\u0010\u001e\u001a\u00020\u000b2\b\u0010\u001f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\u001f\u0010 \u001a\u0002H!\"\u0004\b\u0000\u0010!2\f\u0010\"\u001a\b\u0012\u0004\u0012\u0002H!0#¢\u0006\u0002\u0010$J\t\u0010%\u001a\u00020&HÖ\u0001J\u0006\u0010'\u001a\u00020\u0005J\t\u0010(\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\t\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0010¨\u0006)"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;", "", "timestampMs", "", "topic", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "senderAttendeeId", "senderExternalUserId", "throttled", "", "(JLjava/lang/String;[BLjava/lang/String;Ljava/lang/String;Z)V", "getData", "()[B", "getSenderAttendeeId", "()Ljava/lang/String;", "getSenderExternalUserId", "getThrottled", "()Z", "getTimestampMs", "()J", "getTopic", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "other", "fromJson", ExifInterface.GPS_DIRECTION_TRUE, "clazz", "Ljava/lang/Class;", "(Ljava/lang/Class;)Ljava/lang/Object;", "hashCode", "", InputWidget.Type.TEXT, "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DataMessage {
    private final byte[] data;
    private final String senderAttendeeId;
    private final String senderExternalUserId;
    private final boolean throttled;
    private final long timestampMs;
    private final String topic;

    public final long getTimestampMs() {
        return this.timestampMs;
    }

    public final String getTopic() {
        return this.topic;
    }

    public final byte[] getData() {
        return this.data;
    }

    public final String getSenderAttendeeId() {
        return this.senderAttendeeId;
    }

    public final String getSenderExternalUserId() {
        return this.senderExternalUserId;
    }

    public final boolean getThrottled() {
        return this.throttled;
    }

    public final DataMessage copy(long timestampMs, String topic, byte[] data, String senderAttendeeId, String senderExternalUserId, boolean throttled) {
        Intrinsics.checkParameterIsNotNull(topic, "topic");
        Intrinsics.checkParameterIsNotNull(data, "data");
        Intrinsics.checkParameterIsNotNull(senderAttendeeId, "senderAttendeeId");
        Intrinsics.checkParameterIsNotNull(senderExternalUserId, "senderExternalUserId");
        return new DataMessage(timestampMs, topic, data, senderAttendeeId, senderExternalUserId, throttled);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof DataMessage)) {
            return false;
        }
        DataMessage dataMessage = (DataMessage) other;
        return this.timestampMs == dataMessage.timestampMs && Intrinsics.areEqual(this.topic, dataMessage.topic) && Intrinsics.areEqual(this.data, dataMessage.data) && Intrinsics.areEqual(this.senderAttendeeId, dataMessage.senderAttendeeId) && Intrinsics.areEqual(this.senderExternalUserId, dataMessage.senderExternalUserId) && this.throttled == dataMessage.throttled;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int m = MeetingHistoryEvent$$ExternalSyntheticBackport0.m(this.timestampMs) * 31;
        String str = this.topic;
        int hashCode = (m + (str != null ? str.hashCode() : 0)) * 31;
        byte[] bArr = this.data;
        int hashCode2 = (hashCode + (bArr != null ? Arrays.hashCode(bArr) : 0)) * 31;
        String str2 = this.senderAttendeeId;
        int hashCode3 = (hashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.senderExternalUserId;
        int hashCode4 = (hashCode3 + (str3 != null ? str3.hashCode() : 0)) * 31;
        boolean z = this.throttled;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return hashCode4 + i;
    }

    public String toString() {
        return "DataMessage(timestampMs=" + this.timestampMs + ", topic=" + this.topic + ", data=" + Arrays.toString(this.data) + ", senderAttendeeId=" + this.senderAttendeeId + ", senderExternalUserId=" + this.senderExternalUserId + ", throttled=" + this.throttled + ")";
    }

    public DataMessage(long j, String topic, byte[] data, String senderAttendeeId, String senderExternalUserId, boolean z) {
        Intrinsics.checkParameterIsNotNull(topic, "topic");
        Intrinsics.checkParameterIsNotNull(data, "data");
        Intrinsics.checkParameterIsNotNull(senderAttendeeId, "senderAttendeeId");
        Intrinsics.checkParameterIsNotNull(senderExternalUserId, "senderExternalUserId");
        this.timestampMs = j;
        this.topic = topic;
        this.data = data;
        this.senderAttendeeId = senderAttendeeId;
        this.senderExternalUserId = senderExternalUserId;
        this.throttled = z;
    }

    public final long getTimestampMs() {
        return this.timestampMs;
    }

    public final String getTopic() {
        return this.topic;
    }

    public final byte[] getData() {
        return this.data;
    }

    public final String getSenderAttendeeId() {
        return this.senderAttendeeId;
    }

    public final String getSenderExternalUserId() {
        return this.senderExternalUserId;
    }

    public final boolean getThrottled() {
        return this.throttled;
    }

    public final String text() {
        return new String(this.data, Charsets.UTF_8);
    }

    public final <T> T fromJson(Class<T> clazz) {
        Intrinsics.checkParameterIsNotNull(clazz, "clazz");
        return (T) new Gson().fromJson(text(), (Class) clazz);
    }
}
