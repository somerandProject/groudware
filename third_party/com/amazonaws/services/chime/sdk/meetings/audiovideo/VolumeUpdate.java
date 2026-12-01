package com.amazonaws.services.chime.sdk.meetings.audiovideo;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;", "", "attendeeInfo", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "volumeLevel", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)V", "getAttendeeInfo", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "getVolumeLevel", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VolumeUpdate {
    private final AttendeeInfo attendeeInfo;
    private final VolumeLevel volumeLevel;

    public static VolumeUpdate copy$default(VolumeUpdate volumeUpdate, AttendeeInfo attendeeInfo, VolumeLevel volumeLevel, int i, Object obj) {
        if ((i & 1) != 0) {
            attendeeInfo = volumeUpdate.attendeeInfo;
        }
        if ((i & 2) != 0) {
            volumeLevel = volumeUpdate.volumeLevel;
        }
        return volumeUpdate.copy(attendeeInfo, volumeLevel);
    }

    public final AttendeeInfo getAttendeeInfo() {
        return this.attendeeInfo;
    }

    public final VolumeLevel getVolumeLevel() {
        return this.volumeLevel;
    }

    public final VolumeUpdate copy(AttendeeInfo attendeeInfo, VolumeLevel volumeLevel) {
        Intrinsics.checkParameterIsNotNull(attendeeInfo, "attendeeInfo");
        Intrinsics.checkParameterIsNotNull(volumeLevel, "volumeLevel");
        return new VolumeUpdate(attendeeInfo, volumeLevel);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof VolumeUpdate)) {
            return false;
        }
        VolumeUpdate volumeUpdate = (VolumeUpdate) other;
        return Intrinsics.areEqual(this.attendeeInfo, volumeUpdate.attendeeInfo) && Intrinsics.areEqual(this.volumeLevel, volumeUpdate.volumeLevel);
    }

    public int hashCode() {
        AttendeeInfo attendeeInfo = this.attendeeInfo;
        int hashCode = (attendeeInfo != null ? attendeeInfo.hashCode() : 0) * 31;
        VolumeLevel volumeLevel = this.volumeLevel;
        return hashCode + (volumeLevel != null ? volumeLevel.hashCode() : 0);
    }

    public String toString() {
        return "VolumeUpdate(attendeeInfo=" + this.attendeeInfo + ", volumeLevel=" + this.volumeLevel + ")";
    }

    public VolumeUpdate(AttendeeInfo attendeeInfo, VolumeLevel volumeLevel) {
        Intrinsics.checkParameterIsNotNull(attendeeInfo, "attendeeInfo");
        Intrinsics.checkParameterIsNotNull(volumeLevel, "volumeLevel");
        this.attendeeInfo = attendeeInfo;
        this.volumeLevel = volumeLevel;
    }

    public final AttendeeInfo getAttendeeInfo() {
        return this.attendeeInfo;
    }

    public final VolumeLevel getVolumeLevel() {
        return this.volumeLevel;
    }
}
