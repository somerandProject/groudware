package cz.acrobits.softphone.chime.data;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.Timestamp;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0011\u0018\u00002\u00020\u0001BG\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\n\u0012\u0006\u0010\f\u001a\u00020\n\u0012\u0006\u0010\r\u001a\u00020\u0005¢\u0006\u0002\u0010\u000eR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\f\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u0011\u0010\u000b\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0014R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0011\u0010\r\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0014¨\u0006\u001b"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeRecording;", "", "meetingId", "", "meetingName", "", "fileName", "state", "Lcz/acrobits/softphone/chime/data/RecordingState;", "createdAt", "Lcz/acrobits/libsoftphone/event/Timestamp;", "expiresAt", "endedAt", "url", "(JLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingState;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;)V", "getCreatedAt", "()Lcz/acrobits/libsoftphone/event/Timestamp;", "getEndedAt", "getExpiresAt", "getFileName", "()Ljava/lang/String;", "getMeetingId", "()J", "getMeetingName", "getState", "()Lcz/acrobits/softphone/chime/data/RecordingState;", "getUrl", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeRecording {
    private final Timestamp createdAt;
    private final Timestamp endedAt;
    private final Timestamp expiresAt;
    private final String fileName;
    private final long meetingId;
    private final String meetingName;
    private final RecordingState state;
    private final String url;

    @JNI
    public ChimeRecording(long j, String meetingName, String fileName, RecordingState state, Timestamp createdAt, Timestamp expiresAt, Timestamp endedAt, String url) {
        Intrinsics.checkNotNullParameter(meetingName, "meetingName");
        Intrinsics.checkNotNullParameter(fileName, "fileName");
        Intrinsics.checkNotNullParameter(state, "state");
        Intrinsics.checkNotNullParameter(createdAt, "createdAt");
        Intrinsics.checkNotNullParameter(expiresAt, "expiresAt");
        Intrinsics.checkNotNullParameter(endedAt, "endedAt");
        Intrinsics.checkNotNullParameter(url, "url");
        this.meetingId = j;
        this.meetingName = meetingName;
        this.fileName = fileName;
        this.state = state;
        this.createdAt = createdAt;
        this.expiresAt = expiresAt;
        this.endedAt = endedAt;
        this.url = url;
    }

    public final Timestamp getCreatedAt() {
        return this.createdAt;
    }

    public final Timestamp getEndedAt() {
        return this.endedAt;
    }

    public final Timestamp getExpiresAt() {
        return this.expiresAt;
    }

    public final String getFileName() {
        return this.fileName;
    }

    public final long getMeetingId() {
        return this.meetingId;
    }

    public final String getMeetingName() {
        return this.meetingName;
    }

    public final RecordingState getState() {
        return this.state;
    }

    public final String getUrl() {
        return this.url;
    }
}
