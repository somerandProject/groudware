package com.amazonaws.services.chime.sdk.meetings.audiovideo.video;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\t¨\u0006\n"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;", "", "visibleFraction", "", "(Ljava/lang/String;IF)V", "getVisibleFraction", "()F", "AspectFit", "AspectBalanced", "AspectFill", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum VideoScalingType {
    AspectFit(1.0f),
    AspectBalanced(0.5625f),
    AspectFill(0.0f);

    private final float visibleFraction;

    VideoScalingType(float f) {
        this.visibleFraction = f;
    }

    public final float getVisibleFraction() {
        return this.visibleFraction;
    }
}
