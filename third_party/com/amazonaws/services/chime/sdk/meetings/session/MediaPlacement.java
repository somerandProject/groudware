package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B3\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0003HÆ\u0003J=\u0010\u0014\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0018\u001a\u00020\u0019HÖ\u0001J\t\u0010\u001a\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\nR\u0013\u0010\u0007\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\nR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\n¨\u0006\u001b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;", "", "AudioFallbackUrl", "", "AudioHostUrl", "SignalingUrl", "TurnControlUrl", "EventIngestionUrl", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAudioFallbackUrl", "()Ljava/lang/String;", "getAudioHostUrl", "getEventIngestionUrl", "getSignalingUrl", "getTurnControlUrl", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MediaPlacement {
    private final String AudioFallbackUrl;
    private final String AudioHostUrl;
    private final String EventIngestionUrl;
    private final String SignalingUrl;
    private final String TurnControlUrl;

    public MediaPlacement(String str, String str2, String str3, String str4) {
        this(str, str2, str3, str4, null, 16, null);
    }

    public static MediaPlacement copy$default(MediaPlacement mediaPlacement, String str, String str2, String str3, String str4, String str5, int i, Object obj) {
        if ((i & 1) != 0) {
            str = mediaPlacement.AudioFallbackUrl;
        }
        if ((i & 2) != 0) {
            str2 = mediaPlacement.AudioHostUrl;
        }
        String str6 = str2;
        if ((i & 4) != 0) {
            str3 = mediaPlacement.SignalingUrl;
        }
        String str7 = str3;
        if ((i & 8) != 0) {
            str4 = mediaPlacement.TurnControlUrl;
        }
        String str8 = str4;
        if ((i & 16) != 0) {
            str5 = mediaPlacement.EventIngestionUrl;
        }
        return mediaPlacement.copy(str, str6, str7, str8, str5);
    }

    public final String getAudioFallbackUrl() {
        return this.AudioFallbackUrl;
    }

    public final String getAudioHostUrl() {
        return this.AudioHostUrl;
    }

    public final String getSignalingUrl() {
        return this.SignalingUrl;
    }

    public final String getTurnControlUrl() {
        return this.TurnControlUrl;
    }

    public final String getEventIngestionUrl() {
        return this.EventIngestionUrl;
    }

    public final MediaPlacement copy(String AudioFallbackUrl, String AudioHostUrl, String SignalingUrl, String TurnControlUrl, String EventIngestionUrl) {
        Intrinsics.checkParameterIsNotNull(AudioFallbackUrl, "AudioFallbackUrl");
        Intrinsics.checkParameterIsNotNull(AudioHostUrl, "AudioHostUrl");
        Intrinsics.checkParameterIsNotNull(SignalingUrl, "SignalingUrl");
        Intrinsics.checkParameterIsNotNull(TurnControlUrl, "TurnControlUrl");
        return new MediaPlacement(AudioFallbackUrl, AudioHostUrl, SignalingUrl, TurnControlUrl, EventIngestionUrl);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MediaPlacement)) {
            return false;
        }
        MediaPlacement mediaPlacement = (MediaPlacement) other;
        return Intrinsics.areEqual(this.AudioFallbackUrl, mediaPlacement.AudioFallbackUrl) && Intrinsics.areEqual(this.AudioHostUrl, mediaPlacement.AudioHostUrl) && Intrinsics.areEqual(this.SignalingUrl, mediaPlacement.SignalingUrl) && Intrinsics.areEqual(this.TurnControlUrl, mediaPlacement.TurnControlUrl) && Intrinsics.areEqual(this.EventIngestionUrl, mediaPlacement.EventIngestionUrl);
    }

    public int hashCode() {
        String str = this.AudioFallbackUrl;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.AudioHostUrl;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.SignalingUrl;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this.TurnControlUrl;
        int hashCode4 = (hashCode3 + (str4 != null ? str4.hashCode() : 0)) * 31;
        String str5 = this.EventIngestionUrl;
        return hashCode4 + (str5 != null ? str5.hashCode() : 0);
    }

    public String toString() {
        return "MediaPlacement(AudioFallbackUrl=" + this.AudioFallbackUrl + ", AudioHostUrl=" + this.AudioHostUrl + ", SignalingUrl=" + this.SignalingUrl + ", TurnControlUrl=" + this.TurnControlUrl + ", EventIngestionUrl=" + this.EventIngestionUrl + ")";
    }

    public MediaPlacement(String AudioFallbackUrl, String AudioHostUrl, String SignalingUrl, String TurnControlUrl, String str) {
        Intrinsics.checkParameterIsNotNull(AudioFallbackUrl, "AudioFallbackUrl");
        Intrinsics.checkParameterIsNotNull(AudioHostUrl, "AudioHostUrl");
        Intrinsics.checkParameterIsNotNull(SignalingUrl, "SignalingUrl");
        Intrinsics.checkParameterIsNotNull(TurnControlUrl, "TurnControlUrl");
        this.AudioFallbackUrl = AudioFallbackUrl;
        this.AudioHostUrl = AudioHostUrl;
        this.SignalingUrl = SignalingUrl;
        this.TurnControlUrl = TurnControlUrl;
        this.EventIngestionUrl = str;
    }

    public final String getAudioFallbackUrl() {
        return this.AudioFallbackUrl;
    }

    public final String getAudioHostUrl() {
        return this.AudioHostUrl;
    }

    public final String getSignalingUrl() {
        return this.SignalingUrl;
    }

    public final String getTurnControlUrl() {
        return this.TurnControlUrl;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public MediaPlacement(String str, String str2, String str3, String str4, String str5, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, str3, str4, str5);
        if ((i & 16) != 0) {
            str5 = null;
        }
    }

    public final String getEventIngestionUrl() {
        return this.EventIngestionUrl;
    }
}
