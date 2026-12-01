package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;", "", "attendeeInfo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "signalStrength", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)V", "getAttendeeInfo", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "getSignalStrength", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class SignalUpdate {
    private final AttendeeInfo attendeeInfo;
    private final SignalStrength signalStrength;

    public static SignalUpdate copy$default(SignalUpdate signalUpdate, AttendeeInfo attendeeInfo, SignalStrength signalStrength, int i, Object obj) {
        if ((i & 1) != 0) {
            attendeeInfo = signalUpdate.attendeeInfo;
        }
        if ((i & 2) != 0) {
            signalStrength = signalUpdate.signalStrength;
        }
        return signalUpdate.copy(attendeeInfo, signalStrength);
    }

    public final AttendeeInfo getAttendeeInfo() {
        return this.attendeeInfo;
    }

    public final SignalStrength getSignalStrength() {
        return this.signalStrength;
    }

    public final SignalUpdate copy(AttendeeInfo attendeeInfo, SignalStrength signalStrength) {
        Intrinsics.checkParameterIsNotNull(attendeeInfo, "attendeeInfo");
        Intrinsics.checkParameterIsNotNull(signalStrength, "signalStrength");
        return new SignalUpdate(attendeeInfo, signalStrength);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof SignalUpdate)) {
            return false;
        }
        SignalUpdate signalUpdate = (SignalUpdate) other;
        return Intrinsics.areEqual(this.attendeeInfo, signalUpdate.attendeeInfo) && Intrinsics.areEqual(this.signalStrength, signalUpdate.signalStrength);
    }

    public int hashCode() {
        AttendeeInfo attendeeInfo = this.attendeeInfo;
        int hashCode = (attendeeInfo != null ? attendeeInfo.hashCode() : 0) * 31;
        SignalStrength signalStrength = this.signalStrength;
        return hashCode + (signalStrength != null ? signalStrength.hashCode() : 0);
    }

    public String toString() {
        return "SignalUpdate(attendeeInfo=" + this.attendeeInfo + ", signalStrength=" + this.signalStrength + ")";
    }

    public SignalUpdate(AttendeeInfo attendeeInfo, SignalStrength signalStrength) {
        Intrinsics.checkParameterIsNotNull(attendeeInfo, "attendeeInfo");
        Intrinsics.checkParameterIsNotNull(signalStrength, "signalStrength");
        this.attendeeInfo = attendeeInfo;
        this.signalStrength = signalStrength;
    }

    public final AttendeeInfo getAttendeeInfo() {
        return this.attendeeInfo;
    }

    public final SignalStrength getSignalStrength() {
        return this.signalStrength;
    }
}
