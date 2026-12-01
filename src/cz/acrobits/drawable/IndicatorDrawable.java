package cz.acrobits.drawable;

import android.R;
import android.content.res.ColorStateList;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.os.SystemClock;
import android.view.animation.AccelerateDecelerateInterpolator;
import android.view.animation.Interpolator;

public class IndicatorDrawable extends BaseDrawable {
    private float mAnimationValue;
    private float mCurrentScale;
    private int mDuration;
    private int mEndColor;
    private int mExternalOffset;
    private Interpolator mInterpolator;
    private Matrix mMatrix;
    private OnIndicatorTransitionListener mOnIndicatorTransitionListener;
    private Path mPath;
    private RectF mRect;
    private boolean mRunning;
    private float mSize;
    private int mStartColor;
    private long mStartTime;
    private int[] mStates;
    private boolean mStopped;
    private final Runnable mUpdater;

    public interface OnIndicatorTransitionListener {
        void onTransitionEnd();

        void onTransitionStart();
    }

    @Override
    public void start() {
    }

    public IndicatorDrawable(ColorStateList colorStateList, int i) {
        super(colorStateList);
        this.mCurrentScale = 0.0f;
        this.mPath = new Path();
        this.mRect = new RectF();
        this.mMatrix = new Matrix();
        this.mDuration = 250;
        this.mStates = new int[]{R.attr.state_enabled, R.attr.state_pressed};
        this.mUpdater = new Runnable() {
            @Override
            public void run() {
                long uptimeMillis = SystemClock.uptimeMillis();
                long j = uptimeMillis - IndicatorDrawable.this.mStartTime;
                if (j < IndicatorDrawable.this.mDuration) {
                    float interpolation = IndicatorDrawable.this.mInterpolator.getInterpolation(j / IndicatorDrawable.this.mDuration);
                    IndicatorDrawable indicatorDrawable = IndicatorDrawable.this;
                    indicatorDrawable.scheduleSelf(indicatorDrawable.mUpdater, uptimeMillis + 17);
                    IndicatorDrawable.this.updateAnimation(interpolation);
                    return;
                }
                IndicatorDrawable indicatorDrawable2 = IndicatorDrawable.this;
                indicatorDrawable2.unscheduleSelf(indicatorDrawable2.mUpdater);
                IndicatorDrawable.this.mRunning = false;
                IndicatorDrawable.this.updateAnimation(1.0f);
                IndicatorDrawable.this.notifyTransitionListener();
            }
        };
        this.mInterpolator = new AccelerateDecelerateInterpolator();
        this.mSize = i;
        this.mStartColor = colorStateList.getColorForState(this.mStates, colorStateList.getDefaultColor());
        this.mEndColor = colorStateList.getDefaultColor();
    }

    @Override
    protected void onDraw(Canvas canvas, Paint paint) {
        if (this.mPath.isEmpty()) {
            return;
        }
        paint.setStyle(Paint.Style.FILL);
        paint.setColor(blendColors(this.mStartColor, this.mEndColor, this.mCurrentScale));
        canvas.drawPath(this.mPath, paint);
    }

    @Override
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        calculatePath(rect);
    }

    public void setColors(int i, int i2) {
        this.mStartColor = i;
        this.mEndColor = i2;
    }

    private void calculatePath(Rect rect) {
        float f = this.mCurrentScale;
        Path path = this.mPath;
        RectF rectF = this.mRect;
        Matrix matrix = this.mMatrix;
        path.reset();
        int min = Math.min(rect.width(), rect.height());
        float f2 = this.mSize;
        float f3 = f2 + ((min - f2) * f);
        float f4 = f3 / 2.0f;
        float f5 = 1.0f - f;
        float f6 = f4 * f5;
        rectF.set(rect.left, rect.top, rect.left + f3, rect.top + f3);
        path.addRoundRect(rectF, new float[]{f4, f4, f4, f4, f4, f4, f6, f6}, Path.Direction.CCW);
        matrix.reset();
        matrix.postRotate(-45.0f, rect.left + f4, rect.top + f4);
        matrix.postTranslate((rect.width() - f3) / 2.0f, 0.0f);
        matrix.postTranslate(0.0f, ((rect.bottom - f3) - this.mExternalOffset) * f5);
        path.transform(matrix);
    }

    public void animateToPressedState() {
        unscheduleSelf(this.mUpdater);
        this.mStopped = false;
        float f = this.mCurrentScale;
        if (f < 1.0f) {
            this.mRunning = true;
            this.mAnimationValue = f;
            this.mDuration = (int) ((1.0f - f) * 250.0f);
            long uptimeMillis = SystemClock.uptimeMillis();
            this.mStartTime = uptimeMillis;
            scheduleSelf(this.mUpdater, uptimeMillis + 17);
            return;
        }
        notifyTransitionListener();
    }

    public void animateToNormalState() {
        this.mStopped = true;
        unscheduleSelf(this.mUpdater);
        float f = this.mCurrentScale;
        if (f > 0.0f) {
            this.mRunning = true;
            this.mAnimationValue = f;
            this.mDuration = 250 - ((int) ((1.0f - f) * 250.0f));
            long uptimeMillis = SystemClock.uptimeMillis();
            this.mStartTime = uptimeMillis;
            scheduleSelf(this.mUpdater, uptimeMillis + 17);
            return;
        }
        notifyTransitionListener();
    }

    private static int blendColors(int i, int i2, float f) {
        float f2 = 1.0f - f;
        return Color.argb((int) ((Color.alpha(i) * f) + (Color.alpha(i2) * f2)), (int) ((Color.red(i) * f) + (Color.red(i2) * f2)), (int) ((Color.green(i) * f) + (Color.green(i2) * f2)), (int) ((Color.blue(i) * f) + (Color.blue(i2) * f2)));
    }

    public void updateAnimation(float f) {
        float f2 = this.mStopped ? 0.0f : 1.0f;
        float f3 = this.mAnimationValue;
        this.mCurrentScale = f3 + ((f2 - f3) * f);
        calculatePath(getBounds());
        invalidateSelf();
    }

    public void notifyTransitionListener() {
        OnIndicatorTransitionListener onIndicatorTransitionListener = this.mOnIndicatorTransitionListener;
        if (onIndicatorTransitionListener != null) {
            if (this.mStopped) {
                onIndicatorTransitionListener.onTransitionEnd();
            } else {
                onIndicatorTransitionListener.onTransitionStart();
            }
        }
    }

    @Override
    public void stop() {
        unscheduleSelf(this.mUpdater);
    }

    @Override
    public boolean isRunning() {
        return this.mRunning;
    }

    public Path getPath() {
        return this.mPath;
    }

    public void setOnIndicatorTransitionListener(OnIndicatorTransitionListener onIndicatorTransitionListener) {
        this.mOnIndicatorTransitionListener = onIndicatorTransitionListener;
    }

    public void setExternalOffset(int i) {
        this.mExternalOffset = i;
    }
}
