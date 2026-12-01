package cz.acrobits.softphone.widget;

import android.content.Context;
import android.graphics.Matrix;
import android.graphics.PointF;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.ScaleGestureDetector;
import android.view.View;
import android.widget.ImageView;
import androidx.appcompat.widget.AppCompatImageView;

public class CropableImageView extends AppCompatImageView {
    private Context mContext;
    private int mHeight;
    private float mLastScale;
    private final PointF mLastTouchPoint;
    private int mOldMeasuredHeight;
    private int mOldMeasuredWidth;
    private float mOrigHeight;
    private float mOrigWidth;
    private ScaleGestureDetector mScaleDetector;
    private final PointF mStartTouchPoint;
    private TouchModes mTouchMode;
    private float[] mTransformationInVector;
    private Matrix mTransformationMatrix;
    private int mWidth;
    private float maxScale;
    private float minScale;

    private enum TouchModes {
        NONE,
        DRAG,
        ZOOM
    }

    private float getFixTranslation(float f, float f2, float f3) {
        float f4;
        float f5;
        if (f3 <= f2) {
            f5 = f2 - f3;
            f4 = 0.0f;
        } else {
            f4 = f2 - f3;
            f5 = 0.0f;
        }
        if (f < f4) {
            return (-f) + f4;
        }
        if (f > f5) {
            return (-f) + f5;
        }
        return 0.0f;
    }

    public CropableImageView(Context context) {
        super(context);
        this.mTouchMode = TouchModes.NONE;
        this.mLastTouchPoint = new PointF();
        this.mStartTouchPoint = new PointF();
        this.minScale = 0.1f;
        this.maxScale = 10.0f;
        this.mLastScale = 1.0f;
        init(context);
    }

    public CropableImageView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTouchMode = TouchModes.NONE;
        this.mLastTouchPoint = new PointF();
        this.mStartTouchPoint = new PointF();
        this.minScale = 0.1f;
        this.maxScale = 10.0f;
        this.mLastScale = 1.0f;
        init(context);
    }

    public CropableImageView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTouchMode = TouchModes.NONE;
        this.mLastTouchPoint = new PointF();
        this.mStartTouchPoint = new PointF();
        this.minScale = 0.1f;
        this.maxScale = 10.0f;
        this.mLastScale = 1.0f;
        init(context);
    }

    private void init(Context context) {
        this.mContext = context;
        this.mScaleDetector = new ScaleGestureDetector(context, new ScaleListener());
        Matrix matrix = new Matrix();
        this.mTransformationMatrix = matrix;
        this.mTransformationInVector = new float[9];
        setImageMatrix(matrix);
        setScaleType(ImageView.ScaleType.MATRIX);
        setDrawingCacheEnabled(true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x001f, code lost:
    
        if (r5 != 6) goto L15;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean onTouchEvent(MotionEvent motionEvent) {
        this.mScaleDetector.onTouchEvent(motionEvent);
        PointF pointF = new PointF(motionEvent.getX(), motionEvent.getY());
        int action = motionEvent.getAction();
        if (action == 0) {
            this.mLastTouchPoint.set(pointF);
            this.mStartTouchPoint.set(this.mLastTouchPoint);
            this.mTouchMode = TouchModes.DRAG;
        } else {
            if (action != 1) {
                if (action == 2) {
                    if (this.mTouchMode == TouchModes.DRAG) {
                        this.mTransformationMatrix.postTranslate(pointF.x - this.mLastTouchPoint.x, pointF.y - this.mLastTouchPoint.y);
                        fixTranslation();
                        this.mLastTouchPoint.set(pointF.x, pointF.y);
                    }
                }
            }
            this.mTouchMode = TouchModes.NONE;
        }
        setImageMatrix(this.mTransformationMatrix);
        invalidate();
        return true;
    }

    public void setMaxZoom(float f) {
        this.maxScale = f;
    }

    public void setMinZoom(float f) {
        this.minScale = f;
    }

    private class ScaleListener extends ScaleGestureDetector.SimpleOnScaleGestureListener {
        private ScaleListener() {
        }

        @Override
        public boolean onScaleBegin(ScaleGestureDetector scaleGestureDetector) {
            CropableImageView.this.mTouchMode = TouchModes.ZOOM;
            return true;
        }

        @Override
        public boolean onScale(ScaleGestureDetector scaleGestureDetector) {
            float f;
            float scaleFactor = scaleGestureDetector.getScaleFactor();
            float f2 = CropableImageView.this.mLastScale;
            CropableImageView.this.mLastScale *= scaleFactor;
            if (CropableImageView.this.mLastScale > CropableImageView.this.maxScale) {
                CropableImageView cropableImageView = CropableImageView.this;
                cropableImageView.mLastScale = cropableImageView.maxScale;
                f = CropableImageView.this.maxScale;
            } else {
                if (CropableImageView.this.mLastScale < CropableImageView.this.minScale) {
                    CropableImageView cropableImageView2 = CropableImageView.this;
                    cropableImageView2.mLastScale = cropableImageView2.minScale;
                    f = CropableImageView.this.minScale;
                }
                if (CropableImageView.this.mOrigWidth * CropableImageView.this.mLastScale > CropableImageView.this.mWidth || CropableImageView.this.mOrigHeight * CropableImageView.this.mLastScale <= CropableImageView.this.mHeight) {
                    CropableImageView.this.mTransformationMatrix.postScale(scaleFactor, scaleFactor, CropableImageView.this.mWidth / 2.0f, CropableImageView.this.mHeight / 2.0f);
                } else {
                    CropableImageView.this.mTransformationMatrix.postScale(scaleFactor, scaleFactor, scaleGestureDetector.getFocusX(), scaleGestureDetector.getFocusY());
                }
                CropableImageView.this.fixTranslation();
                return true;
            }
            scaleFactor = f / f2;
            if (CropableImageView.this.mOrigWidth * CropableImageView.this.mLastScale > CropableImageView.this.mWidth) {
            }
            CropableImageView.this.mTransformationMatrix.postScale(scaleFactor, scaleFactor, CropableImageView.this.mWidth / 2.0f, CropableImageView.this.mHeight / 2.0f);
            CropableImageView.this.fixTranslation();
            return true;
        }
    }

    public void fixTranslation() {
        this.mTransformationMatrix.getValues(this.mTransformationInVector);
        float[] fArr = this.mTransformationInVector;
        float f = fArr[2];
        float f2 = fArr[5];
        float fixTranslation = getFixTranslation(f, this.mWidth, this.mOrigWidth * this.mLastScale);
        float fixTranslation2 = getFixTranslation(f2, this.mHeight, this.mOrigHeight * this.mLastScale);
        if (fixTranslation == 0.0f && fixTranslation2 == 0.0f) {
            return;
        }
        this.mTransformationMatrix.postTranslate(fixTranslation, fixTranslation2);
    }

    @Override
    protected void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        this.mWidth = View.MeasureSpec.getSize(i);
        int size = View.MeasureSpec.getSize(i2);
        this.mHeight = size;
        int i3 = this.mOldMeasuredWidth;
        int i4 = this.mWidth;
        if ((i3 == i4 && this.mOldMeasuredHeight == size) || i4 == 0 || size == 0) {
            return;
        }
        this.mOldMeasuredHeight = size;
        this.mOldMeasuredWidth = i4;
        if (this.mLastScale == 1.0f) {
            Drawable drawable = getDrawable();
            if (drawable == null || drawable.getIntrinsicWidth() == 0 || drawable.getIntrinsicHeight() == 0) {
                return;
            }
            float intrinsicWidth = drawable.getIntrinsicWidth();
            float intrinsicHeight = drawable.getIntrinsicHeight();
            float min = Math.min(this.mWidth / intrinsicWidth, this.mHeight / intrinsicHeight);
            this.mTransformationMatrix.setScale(min, min);
            float f = (this.mHeight - (intrinsicHeight * min)) / 2.0f;
            float f2 = (this.mWidth - (min * intrinsicWidth)) / 2.0f;
            this.mTransformationMatrix.postTranslate(f2, f);
            this.mOrigWidth = this.mWidth - (f2 * 2.0f);
            this.mOrigHeight = this.mHeight - (f * 2.0f);
            setImageMatrix(this.mTransformationMatrix);
        }
        fixTranslation();
    }
}
