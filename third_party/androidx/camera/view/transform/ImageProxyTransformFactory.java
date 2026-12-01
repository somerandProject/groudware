package androidx.camera.view.transform;

import android.graphics.Matrix;
import android.graphics.RectF;
import androidx.camera.core.ImageProxy;
import androidx.camera.view.TransformUtils;

public class ImageProxyTransformFactory {
    private final boolean mUseCropRect;
    private final boolean mUseRotationDegrees;

    ImageProxyTransformFactory(boolean useCropRect, boolean useRotationDegrees) {
        this.mUseCropRect = useCropRect;
        this.mUseRotationDegrees = useRotationDegrees;
    }

    public OutputTransform getOutputTransform(ImageProxy imageProxy) {
        Matrix matrix = new Matrix();
        float[] rectToVertices = TransformUtils.rectToVertices(getCropRect(imageProxy));
        matrix.setPolyToPoly(rectToVertices, 0, getRotatedVertices(rectToVertices, getRotationDegrees(imageProxy)), 0, 4);
        matrix.preConcat(OutputTransform.getNormalizedToBuffer(imageProxy.getCropRect()));
        return new OutputTransform(matrix, TransformUtils.rectToSize(imageProxy.getCropRect()));
    }

    private RectF getCropRect(ImageProxy imageProxy) {
        if (this.mUseCropRect) {
            return new RectF(imageProxy.getCropRect());
        }
        return new RectF(0.0f, 0.0f, imageProxy.getWidth(), imageProxy.getHeight());
    }

    private int getRotationDegrees(ImageProxy imageProxy) {
        if (this.mUseRotationDegrees) {
            return imageProxy.getImageInfo().getRotationDegrees();
        }
        return 0;
    }

    static float[] getRotatedVertices(float[] cropRectVertices, int rotationDegrees) {
        float[] fArr = (float[]) cropRectVertices.clone();
        Matrix matrix = new Matrix();
        matrix.setRotate(rotationDegrees);
        matrix.mapPoints(fArr);
        float min = TransformUtils.min(fArr[0], fArr[2], fArr[4], fArr[6]);
        float min2 = TransformUtils.min(fArr[1], fArr[3], fArr[5], fArr[7]);
        for (int i = 0; i < fArr.length; i += 2) {
            fArr[i] = fArr[i] - min;
            int i2 = i + 1;
            fArr[i2] = fArr[i2] - min2;
        }
        return fArr;
    }

    public static class Builder {
        private boolean mUseCropRect = false;
        private boolean mUseRotationDegrees = false;

        public Builder setUseCropRect(boolean useCropRect) {
            this.mUseCropRect = useCropRect;
            return this;
        }

        public Builder setUseRotationDegrees(boolean useRotationDegrees) {
            this.mUseRotationDegrees = useRotationDegrees;
            return this;
        }

        public ImageProxyTransformFactory build() {
            return new ImageProxyTransformFactory(this.mUseCropRect, this.mUseRotationDegrees);
        }
    }
}
