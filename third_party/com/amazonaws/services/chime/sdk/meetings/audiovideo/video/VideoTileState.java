package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import com.amazonaws.services.chime.sdk.meetings.utils.ModalityType;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u001c\b\u0086\b\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001f\u001a\u00020\u0003HÆ\u0003J\t\u0010 \u001a\u00020\tHÆ\u0003J\t\u0010!\u001a\u00020\u000bHÆ\u0003JE\u0010\"\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\u000bHÆ\u0001J\u0013\u0010#\u001a\u00020\u000b2\b\u0010$\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010%\u001a\u00020\u0003HÖ\u0001J\t\u0010&\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u000f\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u0010R\u001a\u0010\b\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u001a\u0010\u0007\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0017\u0010\u0016\"\u0004\b\u0018\u0010\u0019R\u001a\u0010\u0006\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\u0016\"\u0004\b\u001b\u0010\u0019¨\u0006'"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;", "", "tileId", "", "attendeeId", "", "videoStreamContentWidth", "videoStreamContentHeight", "pauseState", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;", "isLocalTile", "", "(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)V", "getAttendeeId", "()Ljava/lang/String;", "isContent", "()Z", "getPauseState", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;", "setPauseState", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V", "getTileId", "()I", "getVideoStreamContentHeight", "setVideoStreamContentHeight", "(I)V", "getVideoStreamContentWidth", "setVideoStreamContentWidth", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "other", "hashCode", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoTileState {
    private final String attendeeId;
    private final boolean isContent;
    private final boolean isLocalTile;
    private VideoPauseState pauseState;
    private final int tileId;
    private int videoStreamContentHeight;
    private int videoStreamContentWidth;

    public static VideoTileState copy$default(VideoTileState videoTileState, int i, String str, int i2, int i3, VideoPauseState videoPauseState, boolean z, int i4, Object obj) {
        if ((i4 & 1) != 0) {
            i = videoTileState.tileId;
        }
        if ((i4 & 2) != 0) {
            str = videoTileState.attendeeId;
        }
        String str2 = str;
        if ((i4 & 4) != 0) {
            i2 = videoTileState.videoStreamContentWidth;
        }
        int i5 = i2;
        if ((i4 & 8) != 0) {
            i3 = videoTileState.videoStreamContentHeight;
        }
        int i6 = i3;
        if ((i4 & 16) != 0) {
            videoPauseState = videoTileState.pauseState;
        }
        VideoPauseState videoPauseState2 = videoPauseState;
        if ((i4 & 32) != 0) {
            z = videoTileState.isLocalTile;
        }
        return videoTileState.copy(i, str2, i5, i6, videoPauseState2, z);
    }

    public final int getTileId() {
        return this.tileId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final int getVideoStreamContentWidth() {
        return this.videoStreamContentWidth;
    }

    public final int getVideoStreamContentHeight() {
        return this.videoStreamContentHeight;
    }

    public final VideoPauseState getPauseState() {
        return this.pauseState;
    }

    public final boolean getIsLocalTile() {
        return this.isLocalTile;
    }

    public final VideoTileState copy(int tileId, String attendeeId, int videoStreamContentWidth, int videoStreamContentHeight, VideoPauseState pauseState, boolean isLocalTile) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(pauseState, "pauseState");
        return new VideoTileState(tileId, attendeeId, videoStreamContentWidth, videoStreamContentHeight, pauseState, isLocalTile);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof VideoTileState)) {
            return false;
        }
        VideoTileState videoTileState = (VideoTileState) other;
        return this.tileId == videoTileState.tileId && Intrinsics.areEqual(this.attendeeId, videoTileState.attendeeId) && this.videoStreamContentWidth == videoTileState.videoStreamContentWidth && this.videoStreamContentHeight == videoTileState.videoStreamContentHeight && Intrinsics.areEqual(this.pauseState, videoTileState.pauseState) && this.isLocalTile == videoTileState.isLocalTile;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int i = this.tileId * 31;
        String str = this.attendeeId;
        int hashCode = (((((i + (str != null ? str.hashCode() : 0)) * 31) + this.videoStreamContentWidth) * 31) + this.videoStreamContentHeight) * 31;
        VideoPauseState videoPauseState = this.pauseState;
        int hashCode2 = (hashCode + (videoPauseState != null ? videoPauseState.hashCode() : 0)) * 31;
        boolean z = this.isLocalTile;
        int i2 = z;
        if (z != 0) {
            i2 = 1;
        }
        return hashCode2 + i2;
    }

    public String toString() {
        return "VideoTileState(tileId=" + this.tileId + ", attendeeId=" + this.attendeeId + ", videoStreamContentWidth=" + this.videoStreamContentWidth + ", videoStreamContentHeight=" + this.videoStreamContentHeight + ", pauseState=" + this.pauseState + ", isLocalTile=" + this.isLocalTile + ")";
    }

    public VideoTileState(int i, String attendeeId, int i2, int i3, VideoPauseState pauseState, boolean z) {
        Intrinsics.checkParameterIsNotNull(attendeeId, "attendeeId");
        Intrinsics.checkParameterIsNotNull(pauseState, "pauseState");
        this.tileId = i;
        this.attendeeId = attendeeId;
        this.videoStreamContentWidth = i2;
        this.videoStreamContentHeight = i3;
        this.pauseState = pauseState;
        this.isLocalTile = z;
        this.isContent = new DefaultModality(attendeeId).hasModality(ModalityType.Content);
    }

    public final int getTileId() {
        return this.tileId;
    }

    public final String getAttendeeId() {
        return this.attendeeId;
    }

    public final int getVideoStreamContentWidth() {
        return this.videoStreamContentWidth;
    }

    public final void setVideoStreamContentWidth(int i) {
        this.videoStreamContentWidth = i;
    }

    public final int getVideoStreamContentHeight() {
        return this.videoStreamContentHeight;
    }

    public final void setVideoStreamContentHeight(int i) {
        this.videoStreamContentHeight = i;
    }

    public final VideoPauseState getPauseState() {
        return this.pauseState;
    }

    public final void setPauseState(VideoPauseState videoPauseState) {
        Intrinsics.checkParameterIsNotNull(videoPauseState, "<set-?>");
        this.pauseState = videoPauseState;
    }

    public final boolean isLocalTile() {
        return this.isLocalTile;
    }

    public final boolean getIsContent() {
        return this.isContent;
    }
}
