package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import android.graphics.Point;
import android.view.View;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoScalingType;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt;
import kotlin.ranges.RangesKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0007\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J(\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002J&\u0010\u0011\u001a\u00020\n2\u0006\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u000fR\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\b¨\u0006\u0016"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;", "", "()V", "scalingType", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;", "getScalingType", "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;", "setScalingType", "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V", "getDisplaySize", "Landroid/graphics/Point;", "minVisibleFraction", "", "videoAspectRatio", "maxDisplayWidth", "", "maxDisplayHeight", "measure", "widthSpec", "heightSpec", "frameWidth", "frameHeight", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class VideoLayoutMeasure {
    private VideoScalingType scalingType = VideoScalingType.AspectFill;

    public final VideoScalingType getScalingType() {
        return this.scalingType;
    }

    public final void setScalingType(VideoScalingType videoScalingType) {
        Intrinsics.checkParameterIsNotNull(videoScalingType, "<set-?>");
        this.scalingType = videoScalingType;
    }

    public final Point measure(int widthSpec, int heightSpec, int frameWidth, int frameHeight) {
        int defaultSize = View.getDefaultSize(Integer.MAX_VALUE, widthSpec);
        int defaultSize2 = View.getDefaultSize(Integer.MAX_VALUE, heightSpec);
        if (frameWidth == 0 || frameHeight == 0 || defaultSize == 0 || defaultSize2 == 0) {
            return new Point(defaultSize, defaultSize2);
        }
        Point displaySize = getDisplaySize(this.scalingType.getVisibleFraction(), frameWidth / frameHeight, defaultSize, defaultSize2);
        if (View.MeasureSpec.getMode(widthSpec) == 1073741824) {
            displaySize.x = defaultSize;
        }
        if (View.MeasureSpec.getMode(heightSpec) == 1073741824) {
            displaySize.y = defaultSize2;
        }
        return displaySize;
    }

    private final Point getDisplaySize(float minVisibleFraction, float videoAspectRatio, int maxDisplayWidth, int maxDisplayHeight) {
        if (minVisibleFraction == 0.0f || videoAspectRatio == 0.0f) {
            return new Point(maxDisplayWidth, maxDisplayHeight);
        }
        return new Point(RangesKt.coerceAtMost(maxDisplayWidth, MathKt.roundToInt((maxDisplayHeight / minVisibleFraction) * videoAspectRatio)), RangesKt.coerceAtMost(maxDisplayHeight, MathKt.roundToInt((maxDisplayWidth / minVisibleFraction) / videoAspectRatio)));
    }
}
