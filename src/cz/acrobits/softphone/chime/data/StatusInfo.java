package cz.acrobits.softphone.chime.data;

import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.data.Account;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B-\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0014\u001a\u00020\bHÆ\u0003J1\u0010\u0015\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\bHÆ\u0001J\u0013\u0010\u0016\u001a\u00020\u00032\b\u0010\u0017\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0018\u001a\u00020\u0019HÖ\u0001J\t\u0010\u001a\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u001b"}, d2 = {"Lcz/acrobits/softphone/chime/data/StatusInfo;", "", FirebaseAnalytics.Param.SUCCESS, "", "errorCode", "", "message", "reason", "Lcz/acrobits/softphone/chime/data/FailureReason;", "(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)V", "getErrorCode", "()Ljava/lang/String;", "getMessage", "getReason", "()Lcz/acrobits/softphone/chime/data/FailureReason;", "getSuccess", "()Z", "component1", "component2", "component3", "component4", "copy", "equals", "other", "hashCode", "", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class StatusInfo {
    private final String errorCode;
    private final String message;
    private final FailureReason reason;
    private final boolean success;

    public static StatusInfo copy$default(StatusInfo statusInfo, boolean z, String str, String str2, FailureReason failureReason, int i, Object obj) {
        if ((i & 1) != 0) {
            z = statusInfo.success;
        }
        if ((i & 2) != 0) {
            str = statusInfo.errorCode;
        }
        if ((i & 4) != 0) {
            str2 = statusInfo.message;
        }
        if ((i & 8) != 0) {
            failureReason = statusInfo.reason;
        }
        return statusInfo.copy(z, str, str2, failureReason);
    }

    public final boolean getSuccess() {
        return this.success;
    }

    public final String getErrorCode() {
        return this.errorCode;
    }

    public final String getMessage() {
        return this.message;
    }

    public final FailureReason getReason() {
        return this.reason;
    }

    public final StatusInfo copy(boolean success, String errorCode, String message, FailureReason reason) {
        Intrinsics.checkNotNullParameter(errorCode, "errorCode");
        Intrinsics.checkNotNullParameter(message, "message");
        Intrinsics.checkNotNullParameter(reason, "reason");
        return new StatusInfo(success, errorCode, message, reason);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof StatusInfo)) {
            return false;
        }
        StatusInfo statusInfo = (StatusInfo) other;
        return this.success == statusInfo.success && Intrinsics.areEqual(this.errorCode, statusInfo.errorCode) && Intrinsics.areEqual(this.message, statusInfo.message) && this.reason == statusInfo.reason;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [int] */
    /* JADX WARN: Type inference failed for: r0v8 */
    /* JADX WARN: Type inference failed for: r0v9 */
    public int hashCode() {
        boolean z = this.success;
        ?? r0 = z;
        if (z) {
            r0 = 1;
        }
        return (((((r0 * 31) + this.errorCode.hashCode()) * 31) + this.message.hashCode()) * 31) + this.reason.hashCode();
    }

    public String toString() {
        return "StatusInfo(success=" + this.success + ", errorCode=" + this.errorCode + ", message=" + this.message + ", reason=" + this.reason + ")";
    }

    @JNI
    public StatusInfo(boolean z, String errorCode, String message, FailureReason reason) {
        Intrinsics.checkNotNullParameter(errorCode, "errorCode");
        Intrinsics.checkNotNullParameter(message, "message");
        Intrinsics.checkNotNullParameter(reason, "reason");
        this.success = z;
        this.errorCode = errorCode;
        this.message = message;
        this.reason = reason;
    }

    public final boolean getSuccess() {
        return this.success;
    }

    public final String getErrorCode() {
        return this.errorCode;
    }

    public final String getMessage() {
        return this.message;
    }

    public StatusInfo(boolean z, String str, String str2, FailureReason failureReason, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(z, (i & 2) != 0 ? Account.FALSE : str, (i & 4) != 0 ? "" : str2, (i & 8) != 0 ? FailureReason.None : failureReason);
    }

    public final FailureReason getReason() {
        return this.reason;
    }
}
