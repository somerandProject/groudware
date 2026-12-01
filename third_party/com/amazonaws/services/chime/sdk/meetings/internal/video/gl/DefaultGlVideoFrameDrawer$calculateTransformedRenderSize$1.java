package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import kotlin.Metadata;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.internal.Lambda;
import kotlin.math.MathKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0004\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0007"}, d2 = {"distance", "", "x0", "", "y0", "x1", "y1", "invoke"}, k = 3, mv = {1, 1, 16})
final class DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1 extends Lambda implements Function4<Float, Float, Float, Float, Integer> {
    public static final DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1 INSTANCE = new DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1();

    DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1() {
        super(4);
    }

    @Override
    public Integer invoke(Float f, Float f2, Float f3, Float f4) {
        return Integer.valueOf(invoke(f.floatValue(), f2.floatValue(), f3.floatValue(), f4.floatValue()));
    }

    public final int invoke(float f, float f2, float f3, float f4) {
        return MathKt.roundToInt(Math.hypot(f3 - f, f4 - f2));
    }
}
