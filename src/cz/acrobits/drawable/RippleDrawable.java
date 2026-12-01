package cz.acrobits.drawable;

import android.R;
import android.content.res.ColorStateList;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.SystemClock;
import android.view.animation.AccelerateDecelerateInterpolator;
import android.view.animation.Interpolator;

public class RippleDrawable extends BaseDrawable {
    private float mAnimationValue;
    private float mCurrentScale;
    private int mDisabledColor;
    private int mDuration;
    private int mFocusedColor;
    private Interpolator mInterpolator;
    private int mPressedColor;
    private int mRippleBgColor;
    private int mRippleColor;
    private boolean mRunning;
    private long mStartTime;
    private boolean mStopped;
    private final Runnable mUpdater;

    private int decreasedAlpha(int i) {
        return (i * 100) >> 8;
    }

    @Override
    public void start() {
    }

    @Override
    public void stop() {
    }

    public RippleDrawable(ColorStateList colorStateList) {
        super(colorStateList);
        this.mCurrentScale = 0.0f;
        this.mDuration = 250;
        this.mUpdater = new Runnable() {
            @Override
            public void run() {
                long uptimeMillis = SystemClock.uptimeMillis();
                long j = uptimeMillis - RippleDrawable.this.mStartTime;
                if (j < RippleDrawable.this.mDuration) {
                    float interpolation = RippleDrawable.this.mInterpolator.getInterpolation(j / RippleDrawable.this.mDuration);
                    RippleDrawable rippleDrawable = RippleDrawable.this;
                    rippleDrawable.scheduleSelf(rippleDrawable.mUpdater, uptimeMillis + 17);
                    RippleDrawable.this.updateAnimation(interpolation);
                    return;
                }
                RippleDrawable rippleDrawable2 = RippleDrawable.this;
                rippleDrawable2.unscheduleSelf(rippleDrawable2.mUpdater);
                RippleDrawable.this.mRunning = false;
                RippleDrawable.this.updateAnimation(1.0f);
            }
        };
        int defaultColor = colorStateList.getDefaultColor();
        this.mInterpolator = new AccelerateDecelerateInterpolator();
        this.mFocusedColor = colorStateList.getColorForState(new int[]{R.attr.state_enabled, R.attr.state_focused}, defaultColor);
        this.mPressedColor = colorStateList.getColorForState(new int[]{R.attr.state_enabled, R.attr.state_pressed}, defaultColor);
        this.mDisabledColor = colorStateList.getColorForState(new int[]{-16842910}, defaultColor);
        this.mFocusedColor = getModulatedAlphaColor(130, this.mFocusedColor);
        this.mPressedColor = getModulatedAlphaColor(130, this.mPressedColor);
        this.mDisabledColor = getModulatedAlphaColor(130, this.mDisabledColor);
    }

    @Override
    public void onDraw(Canvas canvas, Paint paint) {
        Rect bounds = getBounds();
        int min = Math.min(bounds.width(), bounds.height());
        float f = this.mCurrentScale;
        int i = this.mRippleColor;
        int i2 = this.mRippleBgColor;
        float f2 = min / 2.0f;
        float f3 = f2 * f;
        if (f > 0.0f) {
            if (i2 != 0) {
                paint.setColor(i2);
                paint.setAlpha(decreasedAlpha(Color.alpha(i2)));
                canvas.drawCircle(bounds.centerX(), bounds.centerY(), f2, paint);
            }
            if (i != 0) {
                paint.setColor(i);
                paint.setAlpha(adjustAlpha(Color.alpha(i)));
                canvas.drawCircle(bounds.centerX(), bounds.centerY(), f3, paint);
            }
        }
    }

    @Override
    public boolean setState(int[] iArr) {
        boolean z;
        int[] state = getState();
        int length = state.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                z = false;
                break;
            }
            if (state[i] == 16842919) {
                z = true;
                break;
            }
            i++;
        }
        super.setState(iArr);
        boolean z2 = false;
        boolean z3 = false;
        boolean z4 = true;
        for (int i2 : iArr) {
            if (i2 == 16842908) {
                z3 = true;
            } else if (i2 == 16842919) {
                z2 = true;
            } else if (i2 == 16842910) {
                z4 = false;
            }
        }
        if (z4) {
            unscheduleSelf(this.mUpdater);
            this.mRippleColor = this.mDisabledColor;
            this.mRippleBgColor = 0;
            this.mCurrentScale = 0.5f;
            invalidateSelf();
        } else if (z2) {
            animateToPressedState();
            int i3 = this.mPressedColor;
            this.mRippleBgColor = i3;
            this.mRippleColor = i3;
        } else if (z) {
            int i4 = this.mPressedColor;
            this.mRippleBgColor = i4;
            this.mRippleColor = i4;
            animateToNormalState();
        } else if (z3) {
            this.mRippleColor = this.mFocusedColor;
            this.mRippleBgColor = 0;
            this.mCurrentScale = 1.0f;
            invalidateSelf();
        } else {
            this.mRippleColor = 0;
            this.mRippleBgColor = 0;
            this.mCurrentScale = 0.0f;
            invalidateSelf();
        }
        return true;
    }

    private static int getModulatedAlphaColor(int i, int i2) {
        return Color.argb((Color.alpha(i2) * (i + (i >> 7))) >> 8, Color.red(i2), Color.green(i2), Color.blue(i2));
    }

    public void animateToPressedState() {
        unscheduleSelf(this.mUpdater);
        float f = this.mCurrentScale;
        if (f < 1.0f) {
            this.mRunning = true;
            this.mStopped = false;
            this.mAnimationValue = f;
            this.mDuration = (int) ((1.0f - (f / 1.0f)) * 250.0f);
            long uptimeMillis = SystemClock.uptimeMillis();
            this.mStartTime = uptimeMillis;
            scheduleSelf(this.mUpdater, uptimeMillis + 17);
        }
    }

    public void animateToNormalState() {
        unscheduleSelf(this.mUpdater);
        float f = this.mCurrentScale;
        if (f > 0.0f) {
            this.mRunning = false;
            this.mStopped = true;
            this.mAnimationValue = f;
            this.mDuration = (int) ((1.0f - ((f - 1.0f) / (-1.0f))) * 250.0f);
            long uptimeMillis = SystemClock.uptimeMillis();
            this.mStartTime = uptimeMillis;
            scheduleSelf(this.mUpdater, uptimeMillis + 17);
        }
    }

    public void updateAnimation(float f) {
        float f2 = this.mStopped ? 0.0f : 1.0f;
        float f3 = this.mAnimationValue;
        this.mCurrentScale = f3 + ((f2 - f3) * f);
        invalidateSelf();
    }

    @Override
    public boolean isRunning() {
        return this.mRunning;
    }
}
