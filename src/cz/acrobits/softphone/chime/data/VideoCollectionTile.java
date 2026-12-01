package cz.acrobits.softphone.chime.data;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoPauseState;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileState;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0011\n\u0002\u0010\u000b\n\u0002\b\u0006\b\u0086\b\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0017\u001a\u00020\u0006HÆ\u0003J\t\u0010\u0018\u001a\u00020\bHÆ\u0003J\t\u0010\u0019\u001a\u00020\nHÆ\u0003J;\u0010\u001a\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\nHÆ\u0001J\u0013\u0010\u001b\u001a\u00020\u001c2\b\u0010\u001d\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010\u001e\u001a\u00020\nH\u0016J\u0006\u0010\u001f\u001a\u00020\u001cJ\u0006\u0010 \u001a\u00020\u001cJ\t\u0010!\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\rR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014¨\u0006\""}, d2 = {"Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "", "attendeeId", "", "attendeeName", "videoTileState", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "videoStreamBroadcaster", "Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;", "tileId", "", "(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)V", "getAttendeeId", "()Ljava/lang/String;", "getAttendeeName", "getTileId", "()I", "getVideoStreamBroadcaster", "()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;", "getVideoTileState", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "", "other", "hashCode", "isActive", "isContent", "toString", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class VideoCollectionTile {
    private final String attendeeId;
    private final String attendeeName;
    private final int tileId;
    private final VideoStreamBroadcaster videoStreamBroadcaster;
    private final VideoTileState videoTileState;

    public static VideoCollectionTile copy$default(VideoCollectionTile videoCollectionTile, String str, String str2, VideoTileState videoTileState, VideoStreamBroadcaster videoStreamBroadcaster, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            str = videoCollectionTile.attendeeId;
        }
        if ((i2 & 2) != 0) {
            str2 = videoCollectionTile.attendeeName;
        }
        String str3 = str2;
        if ((i2 & 4) != 0) {
            videoTileState = videoCollectionTile.videoTileState;
        }
        VideoTileState videoTileState2 = videoTileState;
        if ((i2 & 8) != 0) {
            videoStreamBroadcaster = videoCollectionTile.videoStreamBroadcaster;
        }
        VideoStreamBroadcaster videoStreamBroadcaster2 = videoStreamBroadcaster;
        if ((i2 & 16) != 0) {
            i = videoCollectionTile.tileId;
        }
        return videoCollectionTile.copy(str, str3, videoTileState2, videoStreamBroadcaster2, i);
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getAttendeeName() {
        return this.attendeeName;
    }

    public final VideoTileState getVideoTileState() {
        return this.videoTileState;
    }

    public final VideoStreamBroadcaster getVideoStreamBroadcaster() {
        return this.videoStreamBroadcaster;
    }

    public final int getTileId() {
        return this.tileId;
    }

    public final VideoCollectionTile copy(String attendeeId, String attendeeName, VideoTileState videoTileState, VideoStreamBroadcaster videoStreamBroadcaster, int tileId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(attendeeName, "attendeeName");
        Intrinsics.checkNotNullParameter(videoTileState, "videoTileState");
        Intrinsics.checkNotNullParameter(videoStreamBroadcaster, "videoStreamBroadcaster");
        return new VideoCollectionTile(attendeeId, attendeeName, videoTileState, videoStreamBroadcaster, tileId);
    }

    public String toString() {
        return "VideoCollectionTile(attendeeId=" + this.attendeeId + ", attendeeName=" + this.attendeeName + ", videoTileState=" + this.videoTileState + ", videoStreamBroadcaster=" + this.videoStreamBroadcaster + ", tileId=" + this.tileId + ")";
    }

    public VideoCollectionTile(String attendeeId, String attendeeName, VideoTileState videoTileState, VideoStreamBroadcaster videoStreamBroadcaster, int i) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        Intrinsics.checkNotNullParameter(attendeeName, "attendeeName");
        Intrinsics.checkNotNullParameter(videoTileState, "videoTileState");
        Intrinsics.checkNotNullParameter(videoStreamBroadcaster, "videoStreamBroadcaster");
        this.attendeeId = attendeeId;
        this.attendeeName = attendeeName;
        this.videoTileState = videoTileState;
        this.videoStreamBroadcaster = videoStreamBroadcaster;
        this.tileId = i;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final String getAttendeeName() {
        return this.attendeeName;
    }

    public final VideoTileState getVideoTileState() {
        return this.videoTileState;
    }

    public final VideoStreamBroadcaster getVideoStreamBroadcaster() {
        return this.videoStreamBroadcaster;
    }

    public VideoCollectionTile(String str, String str2, VideoTileState videoTileState, VideoStreamBroadcaster videoStreamBroadcaster, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, videoTileState, videoStreamBroadcaster, (i2 & 16) != 0 ? videoTileState.getTileId() : i);
    }

    public final int getTileId() {
        return this.tileId;
    }

    public final boolean isActive() {
        return this.videoTileState.getPauseState() == VideoPauseState.Unpaused;
    }

    public final boolean isContent() {
        return this.videoTileState.getIsContent();
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof VideoCollectionTile)) {
            return false;
        }
        VideoCollectionTile videoCollectionTile = (VideoCollectionTile) other;
        return Intrinsics.areEqual(this.attendeeId, videoCollectionTile.attendeeId) && this.tileId == videoCollectionTile.tileId;
    }

    public int hashCode() {
        return (this.attendeeId.hashCode() * 31) + this.tileId;
    }
}
