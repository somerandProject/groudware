package cz.acrobits.softphone.chime.controller;

import androidx.core.app.NotificationCompat;
import cz.acrobits.softphone.chime.data.RecordingStatus;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\u0018\u00002\u00020\u0001B#\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u000f\u001a\u00020\u0005J\u0006\u0010\u0010\u001a\u00020\u0005J\u0006\u0010\u0011\u001a\u00020\u0005R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/controller/RecordingInfo;", "", "userId", "", "currentUser", "", NotificationCompat.CATEGORY_STATUS, "Lcz/acrobits/softphone/chime/data/RecordingStatus;", "(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V", "getCurrentUser", "()Z", "getStatus", "()Lcz/acrobits/softphone/chime/data/RecordingStatus;", "getUserId", "()Ljava/lang/String;", "isCurrentUser", "isRecordingActive", "isRecordingRunning", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RecordingInfo {
    private final boolean currentUser;
    private final RecordingStatus status;
    private final String userId;

    public RecordingInfo() {
        this(null, false, null, 7, null);
    }

    public RecordingInfo(String userId, boolean z, RecordingStatus status) {
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(status, "status");
        this.userId = userId;
        this.currentUser = z;
        this.status = status;
    }

    public RecordingInfo(String str, boolean z, RecordingStatus recordingStatus, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? "" : str, (i & 2) != 0 ? false : z, (i & 4) != 0 ? RecordingStatus.Unknown : recordingStatus);
    }

    public final boolean getCurrentUser() {
        return this.currentUser;
    }

    public final RecordingStatus getStatus() {
        return this.status;
    }

    public final String getUserId() {
        return this.userId;
    }

    public final boolean isCurrentUser() {
        return this.currentUser;
    }

    public final boolean isRecordingActive() {
        return this.userId.length() > 0;
    }

    public final boolean isRecordingRunning() {
        return isRecordingActive() && this.status == RecordingStatus.Running;
    }
}
