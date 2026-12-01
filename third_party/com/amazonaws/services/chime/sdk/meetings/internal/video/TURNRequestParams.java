package com.amazonaws.services.chime.sdk.meetings.internal.video;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J1\u0010\u0011\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\u0018"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;", "", "meetingId", "", "signalingUrl", "turnControlUrl", "joinToken", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getJoinToken", "()Ljava/lang/String;", "getMeetingId", "getSignalingUrl", "getTurnControlUrl", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class TURNRequestParams {
    private final String joinToken;
    private final String meetingId;
    private final String signalingUrl;
    private final String turnControlUrl;

    public static TURNRequestParams copy$default(TURNRequestParams tURNRequestParams, String str, String str2, String str3, String str4, int i, Object obj) {
        if ((i & 1) != 0) {
            str = tURNRequestParams.meetingId;
        }
        if ((i & 2) != 0) {
            str2 = tURNRequestParams.signalingUrl;
        }
        if ((i & 4) != 0) {
            str3 = tURNRequestParams.turnControlUrl;
        }
        if ((i & 8) != 0) {
            str4 = tURNRequestParams.joinToken;
        }
        return tURNRequestParams.copy(str, str2, str3, str4);
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getSignalingUrl() {
        return this.signalingUrl;
    }

    public final String getTurnControlUrl() {
        return this.turnControlUrl;
    }

    public final String getJoinToken() {
        return this.joinToken;
    }

    public final TURNRequestParams copy(String meetingId, String signalingUrl, String turnControlUrl, String joinToken) {
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(signalingUrl, "signalingUrl");
        Intrinsics.checkParameterIsNotNull(turnControlUrl, "turnControlUrl");
        Intrinsics.checkParameterIsNotNull(joinToken, "joinToken");
        return new TURNRequestParams(meetingId, signalingUrl, turnControlUrl, joinToken);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof TURNRequestParams)) {
            return false;
        }
        TURNRequestParams tURNRequestParams = (TURNRequestParams) other;
        return Intrinsics.areEqual(this.meetingId, tURNRequestParams.meetingId) && Intrinsics.areEqual(this.signalingUrl, tURNRequestParams.signalingUrl) && Intrinsics.areEqual(this.turnControlUrl, tURNRequestParams.turnControlUrl) && Intrinsics.areEqual(this.joinToken, tURNRequestParams.joinToken);
    }

    public int hashCode() {
        String str = this.meetingId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.signalingUrl;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.turnControlUrl;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this.joinToken;
        return hashCode3 + (str4 != null ? str4.hashCode() : 0);
    }

    public String toString() {
        return "TURNRequestParams(meetingId=" + this.meetingId + ", signalingUrl=" + this.signalingUrl + ", turnControlUrl=" + this.turnControlUrl + ", joinToken=" + this.joinToken + ")";
    }

    public TURNRequestParams(String meetingId, String signalingUrl, String turnControlUrl, String joinToken) {
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(signalingUrl, "signalingUrl");
        Intrinsics.checkParameterIsNotNull(turnControlUrl, "turnControlUrl");
        Intrinsics.checkParameterIsNotNull(joinToken, "joinToken");
        this.meetingId = meetingId;
        this.signalingUrl = signalingUrl;
        this.turnControlUrl = turnControlUrl;
        this.joinToken = joinToken;
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getSignalingUrl() {
        return this.signalingUrl;
    }

    public final String getTurnControlUrl() {
        return this.turnControlUrl;
    }

    public final String getJoinToken() {
        return this.joinToken;
    }
}
