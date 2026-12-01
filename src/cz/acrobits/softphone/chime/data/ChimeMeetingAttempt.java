package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Timestamp;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\u00020\u0001B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "", "meetingId", "", "meetingName", "", "createdAt", "Lcz/acrobits/libsoftphone/event/Timestamp;", "(JLjava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V", "getCreatedAt", "()Lcz/acrobits/libsoftphone/event/Timestamp;", "getMeetingId", "()J", "getMeetingName", "()Ljava/lang/String;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingAttempt {
    private final Timestamp createdAt;
    private final long meetingId;
    private final String meetingName;

    @JNI
    public ChimeMeetingAttempt(long j, String meetingName, Timestamp createdAt) {
        Intrinsics.checkNotNullParameter(meetingName, "meetingName");
        Intrinsics.checkNotNullParameter(createdAt, "createdAt");
        this.meetingId = j;
        this.meetingName = meetingName;
        this.createdAt = createdAt;
    }

    public final Timestamp getCreatedAt() {
        return this.createdAt;
    }

    public final long getMeetingId() {
        return this.meetingId;
    }

    public final String getMeetingName() {
        return this.meetingName;
    }
}
