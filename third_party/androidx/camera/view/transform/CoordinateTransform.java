package androidx.camera.view.transform;

import android.graphics.Matrix;
import androidx.camera.view.TransformUtils;
import androidx.core.util.Preconditions;

public class CoordinateTransform {
    private static final String MISMATCH_MSG = "The source viewport does not match the target viewport. Please make sure they are from the same UseCaseGroup.";
    private final Matrix mMatrix;

    public CoordinateTransform(OutputTransform source, OutputTransform target) {
        Preconditions.checkArgument(TransformUtils.isAspectRatioMatchingWithRoundingError(source.getViewPortSize(), false, target.getViewPortSize(), false), MISMATCH_MSG);
        Matrix matrix = new Matrix();
        this.mMatrix = matrix;
        source.getMatrix().invert(matrix);
        matrix.postConcat(target.getMatrix());
    }

    public void getTransform(Matrix matrix) {
        matrix.set(this.mMatrix);
    }

    public void mapPoints(float[] points) {
        this.mMatrix.mapPoints(points);
    }
}
