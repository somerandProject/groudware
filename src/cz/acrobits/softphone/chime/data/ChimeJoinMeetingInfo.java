package cz.acrobits.softphone.chime.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B/\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\u0019\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u0016HÖ\u0001R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u000f¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;", "Landroid/os/Parcelable;", "chimeMeetingId", "", "externalMeetingId", "", "mediaRegion", "mediaPlacementInfo", "Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;", "attendeeInfo", "Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;", "(Ljava/lang/String;JLjava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;)V", "getAttendeeInfo", "()Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;", "getChimeMeetingId", "()Ljava/lang/String;", "getExternalMeetingId", "()J", "getMediaPlacementInfo", "()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;", "getMediaRegion", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeJoinMeetingInfo implements Parcelable {
    public static final Parcelable.Creator<ChimeJoinMeetingInfo> CREATOR = new Creator();
    private final ChimeAttendeeInfo attendeeInfo;
    private final String chimeMeetingId;
    private final long externalMeetingId;
    private final ChimeMediaPlacementInfo mediaPlacementInfo;
    private final String mediaRegion;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeJoinMeetingInfo> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeJoinMeetingInfo createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new ChimeJoinMeetingInfo(parcel.readString(), parcel.readLong(), parcel.readString(), ChimeMediaPlacementInfo.CREATOR.createFromParcel(parcel), ChimeAttendeeInfo.CREATOR.createFromParcel(parcel));
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeJoinMeetingInfo[] newArray(int i) {
            return new ChimeJoinMeetingInfo[i];
        }
    }

    @Override
    public int describeContents() {
        return 0;
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.chimeMeetingId);
        parcel.writeLong(this.externalMeetingId);
        parcel.writeString(this.mediaRegion);
        this.mediaPlacementInfo.writeToParcel(parcel, flags);
        this.attendeeInfo.writeToParcel(parcel, flags);
    }

    @JNI
    public ChimeJoinMeetingInfo(String chimeMeetingId, long j, String mediaRegion, ChimeMediaPlacementInfo mediaPlacementInfo, ChimeAttendeeInfo attendeeInfo) {
        Intrinsics.checkNotNullParameter(chimeMeetingId, "chimeMeetingId");
        Intrinsics.checkNotNullParameter(mediaRegion, "mediaRegion");
        Intrinsics.checkNotNullParameter(mediaPlacementInfo, "mediaPlacementInfo");
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        this.chimeMeetingId = chimeMeetingId;
        this.externalMeetingId = j;
        this.mediaRegion = mediaRegion;
        this.mediaPlacementInfo = mediaPlacementInfo;
        this.attendeeInfo = attendeeInfo;
    }

    public final String getChimeMeetingId() {
        return this.chimeMeetingId;
    }

    public final long getExternalMeetingId() {
        return this.externalMeetingId;
    }

    public final String getMediaRegion() {
        return this.mediaRegion;
    }

    public final ChimeMediaPlacementInfo getMediaPlacementInfo() {
        return this.mediaPlacementInfo;
    }

    public final ChimeAttendeeInfo getAttendeeInfo() {
        return this.attendeeInfo;
    }
}
