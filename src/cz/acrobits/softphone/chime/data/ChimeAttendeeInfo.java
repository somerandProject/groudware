package cz.acrobits.softphone.chime.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\fHÖ\u0001J\u0019\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\fHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;", "Landroid/os/Parcelable;", "attendeeId", "", "externalUserId", "joinToken", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAttendeeId", "()Ljava/lang/String;", "getExternalUserId", "getJoinToken", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeAttendeeInfo implements Parcelable {
    public static final Parcelable.Creator<ChimeAttendeeInfo> CREATOR = new Creator();
    private final String attendeeId;
    private final String externalUserId;
    private final String joinToken;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeAttendeeInfo> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeAttendeeInfo createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new ChimeAttendeeInfo(parcel.readString(), parcel.readString(), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeAttendeeInfo[] newArray(int i) {
            return new ChimeAttendeeInfo[i];
        }
    }

    @Override
    public int describeContents() {
        return 0;
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.attendeeId);
        parcel.writeString(this.externalUserId);
        parcel.writeString(this.joinToken);
    }

    @JNI
    public ChimeAttendeeInfo(String attendeeId, String externalUserId, String joinToken) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(externalUserId, "externalUserId");
        Intrinsics.checkNotNullParameter(joinToken, "joinToken");
        this.attendeeId = attendeeId;
        this.externalUserId = externalUserId;
        this.joinToken = joinToken;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getExternalUserId() {
        return this.externalUserId;
    }

    public final String getJoinToken() {
        return this.joinToken;
    }
}
