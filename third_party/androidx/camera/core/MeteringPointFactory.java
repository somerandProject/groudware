package androidx.camera.core;

import android.graphics.PointF;
import android.util.Rational;

public abstract class MeteringPointFactory {
    private Rational mSurfaceAspectRatio;

    public static float getDefaultPointSize() {
        return 0.15f;
    }

    protected abstract PointF convertPoint(float x, float y);

    public MeteringPointFactory() {
        this(null);
    }

    public MeteringPointFactory(Rational surfaceAspectRatio) {
        this.mSurfaceAspectRatio = surfaceAspectRatio;
    }

    public final MeteringPoint createPoint(float x, float y) {
        return createPoint(x, y, getDefaultPointSize());
    }

    public final MeteringPoint createPoint(float x, float y, float size) {
        PointF convertPoint = convertPoint(x, y);
        return new MeteringPoint(convertPoint.x, convertPoint.y, size, this.mSurfaceAspectRatio);
    }
}
