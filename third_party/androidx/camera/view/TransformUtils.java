package androidx.camera.view;

import android.graphics.Rect;
import android.graphics.RectF;
import android.util.Size;

public class TransformUtils {
    private static final int FLOAT_NUMBER_PER_VERTEX = 2;

    private TransformUtils() {
    }

    public static float[] createRotatedVertices(float[] original, int rotationDegrees) {
        float[] fArr = new float[original.length];
        int i = ((-rotationDegrees) / 90) * 2;
        for (int i2 = 0; i2 < original.length; i2++) {
            int length = (i2 + i) % original.length;
            if (length < 0) {
                length += original.length;
            }
            fArr[length] = original[i2];
        }
        return fArr;
    }

    public static Size rectToSize(Rect rect) {
        return new Size(rect.width(), rect.height());
    }

    public static RectF verticesToRect(float[] vertices) {
        return new RectF(min(vertices[0], vertices[2], vertices[4], vertices[6]), min(vertices[1], vertices[3], vertices[5], vertices[7]), max(vertices[0], vertices[2], vertices[4], vertices[6]), max(vertices[1], vertices[3], vertices[5], vertices[7]));
    }

    public static float max(float value1, float value2, float value3, float value4) {
        return Math.max(Math.max(value1, value2), Math.max(value3, value4));
    }

    public static float min(float value1, float value2, float value3, float value4) {
        return Math.min(Math.min(value1, value2), Math.min(value3, value4));
    }

    public static int surfaceRotationToRotationDegrees(int rotationValue) {
        if (rotationValue == 0) {
            return 0;
        }
        if (rotationValue == 1) {
            return 90;
        }
        if (rotationValue == 2) {
            return 180;
        }
        if (rotationValue == 3) {
            return 270;
        }
        throw new IllegalStateException("Unexpected rotation value " + rotationValue);
    }

    public static boolean is90or270(int rotationDegrees) {
        if (rotationDegrees == 90 || rotationDegrees == 270) {
            return true;
        }
        if (rotationDegrees == 0 || rotationDegrees == 180) {
            return false;
        }
        throw new IllegalArgumentException("Invalid rotation degrees: " + rotationDegrees);
    }

    public static float[] sizeToVertices(Size size) {
        return new float[]{0.0f, 0.0f, size.getWidth(), 0.0f, size.getWidth(), size.getHeight(), 0.0f, size.getHeight()};
    }

    public static float[] rectToVertices(RectF rectF) {
        return new float[]{rectF.left, rectF.top, rectF.right, rectF.top, rectF.right, rectF.bottom, rectF.left, rectF.bottom};
    }

    public static boolean isAspectRatioMatchingWithRoundingError(Size size1, boolean isAccurate1, Size size2, boolean isAccurate2) {
        float width;
        float width2;
        float width3;
        float width4;
        if (isAccurate1) {
            width = size1.getWidth() / size1.getHeight();
            width2 = width;
        } else {
            width = (size1.getWidth() + 0.5f) / (size1.getHeight() - 0.5f);
            width2 = (size1.getWidth() - 0.5f) / (size1.getHeight() + 0.5f);
        }
        if (isAccurate2) {
            width3 = size2.getWidth() / size2.getHeight();
            width4 = width3;
        } else {
            width3 = (size2.getWidth() - 0.5f) / (size2.getHeight() + 0.5f);
            width4 = (size2.getWidth() + 0.5f) / (size2.getHeight() - 0.5f);
        }
        return width >= width3 && width4 >= width2;
    }
}
