package com.amazonaws.services.chime.sdk.meetings.audiovideo.video.capture;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÖ\u0001J\b\u0010\u0013\u001a\u00020\u0014H\u0016R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;", "", "width", "", "height", "maxFps", "(III)V", "getHeight", "()I", "getMaxFps", "getWidth", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "toString", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoCaptureFormat {
    private final int height;
    private final int maxFps;
    private final int width;

    public static VideoCaptureFormat copy$default(VideoCaptureFormat videoCaptureFormat, int i, int i2, int i3, int i4, Object obj) {
        if ((i4 & 1) != 0) {
            i = videoCaptureFormat.width;
        }
        if ((i4 & 2) != 0) {
            i2 = videoCaptureFormat.height;
        }
        if ((i4 & 4) != 0) {
            i3 = videoCaptureFormat.maxFps;
        }
        return videoCaptureFormat.copy(i, i2, i3);
    }

    public final int getWidth() {
        return this.width;
    }

    public final int getHeight() {
        return this.height;
    }

    public final int getMaxFps() {
        return this.maxFps;
    }

    public final VideoCaptureFormat copy(int width, int height, int maxFps) {
        return new VideoCaptureFormat(width, height, maxFps);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof VideoCaptureFormat)) {
            return false;
        }
        VideoCaptureFormat videoCaptureFormat = (VideoCaptureFormat) other;
        return this.width == videoCaptureFormat.width && this.height == videoCaptureFormat.height && this.maxFps == videoCaptureFormat.maxFps;
    }

    public int hashCode() {
        return (((this.width * 31) + this.height) * 31) + this.maxFps;
    }

    public VideoCaptureFormat(int i, int i2, int i3) {
        this.width = i;
        this.height = i2;
        this.maxFps = i3;
        if (!(i >= 0 && i2 >= 0)) {
            throw new IllegalStateException("Width and height must be positive".toString());
        }
    }

    public final int getWidth() {
        return this.width;
    }

    public final int getHeight() {
        return this.height;
    }

    public final int getMaxFps() {
        return this.maxFps;
    }

    public String toString() {
        return this.width + " x " + this.height + " @ " + this.maxFps + " FPS";
    }
}
