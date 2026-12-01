package androidx.camera.view.transform;

import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.util.Size;

public class OutputTransform {
    private static final RectF NORMALIZED_RECT = new RectF(0.0f, 0.0f, 1.0f, 1.0f);
    final Matrix mMatrix;
    final Size mViewPortSize;

    public OutputTransform(Matrix matrix, Size viewPortSize) {
        this.mMatrix = matrix;
        this.mViewPortSize = viewPortSize;
    }

    Matrix getMatrix() {
        return this.mMatrix;
    }

    Size getViewPortSize() {
        return this.mViewPortSize;
    }

    public static Matrix getNormalizedToBuffer(Rect viewPortRect) {
        return getNormalizedToBuffer(new RectF(viewPortRect));
    }

    static Matrix getNormalizedToBuffer(RectF viewPortRect) {
        Matrix matrix = new Matrix();
        matrix.setRectToRect(NORMALIZED_RECT, viewPortRect, Matrix.ScaleToFit.FILL);
        return matrix;
    }
}
