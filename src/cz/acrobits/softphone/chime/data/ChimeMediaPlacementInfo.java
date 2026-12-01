package cz.acrobits.softphone.chime.data;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0010\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B?\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\u0003¢\u0006\u0002\u0010\nJ\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001J\u0019\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\fR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\fR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\fR\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\fR\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\fR\u0011\u0010\t\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\f¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;", "Landroid/os/Parcelable;", "audioHostUrl", "", "audioFallbackUrl", "screenDataUrl", "screenSharingUrl", "screenViewingUrl", "signalingUrl", "turnControlUrl", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAudioFallbackUrl", "()Ljava/lang/String;", "getAudioHostUrl", "getScreenDataUrl", "getScreenSharingUrl", "getScreenViewingUrl", "getSignalingUrl", "getTurnControlUrl", "describeContents", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMediaPlacementInfo implements Parcelable {
    public static final Parcelable.Creator<ChimeMediaPlacementInfo> CREATOR = new Creator();
    private final String audioFallbackUrl;
    private final String audioHostUrl;
    private final String screenDataUrl;
    private final String screenSharingUrl;
    private final String screenViewingUrl;
    private final String signalingUrl;
    private final String turnControlUrl;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class Creator implements Parcelable.Creator<ChimeMediaPlacementInfo> {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeMediaPlacementInfo createFromParcel(Parcel parcel) {
            Intrinsics.checkNotNullParameter(parcel, "parcel");
            return new ChimeMediaPlacementInfo(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeMediaPlacementInfo[] newArray(int i) {
            return new ChimeMediaPlacementInfo[i];
        }
    }

    @Override
    public int describeContents() {
        return 0;
    }

    @Override
    public void writeToParcel(Parcel parcel, int flags) {
        Intrinsics.checkNotNullParameter(parcel, "out");
        parcel.writeString(this.audioHostUrl);
        parcel.writeString(this.audioFallbackUrl);
        parcel.writeString(this.screenDataUrl);
        parcel.writeString(this.screenSharingUrl);
        parcel.writeString(this.screenViewingUrl);
        parcel.writeString(this.signalingUrl);
        parcel.writeString(this.turnControlUrl);
    }

    @JNI
    public ChimeMediaPlacementInfo(String audioHostUrl, String audioFallbackUrl, String screenDataUrl, String screenSharingUrl, String screenViewingUrl, String signalingUrl, String turnControlUrl) {
        Intrinsics.checkNotNullParameter(audioHostUrl, "audioHostUrl");
        Intrinsics.checkNotNullParameter(audioFallbackUrl, "audioFallbackUrl");
        Intrinsics.checkNotNullParameter(screenDataUrl, "screenDataUrl");
        Intrinsics.checkNotNullParameter(screenSharingUrl, "screenSharingUrl");
        Intrinsics.checkNotNullParameter(screenViewingUrl, "screenViewingUrl");
        Intrinsics.checkNotNullParameter(signalingUrl, "signalingUrl");
        Intrinsics.checkNotNullParameter(turnControlUrl, "turnControlUrl");
        this.audioHostUrl = audioHostUrl;
        this.audioFallbackUrl = audioFallbackUrl;
        this.screenDataUrl = screenDataUrl;
        this.screenSharingUrl = screenSharingUrl;
        this.screenViewingUrl = screenViewingUrl;
        this.signalingUrl = signalingUrl;
        this.turnControlUrl = turnControlUrl;
    }

    public final String getAudioHostUrl() {
        return this.audioHostUrl;
    }

    public final String getAudioFallbackUrl() {
        return this.audioFallbackUrl;
    }

    public final String getScreenDataUrl() {
        return this.screenDataUrl;
    }

    public final String getScreenSharingUrl() {
        return this.screenSharingUrl;
    }

    public final String getScreenViewingUrl() {
        return this.screenViewingUrl;
    }

    public final String getSignalingUrl() {
        return this.signalingUrl;
    }

    public final String getTurnControlUrl() {
        return this.turnControlUrl;
    }
}
