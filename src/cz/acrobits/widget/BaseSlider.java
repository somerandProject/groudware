package cz.acrobits.widget;

import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewParent;
import androidx.core.graphics.drawable.DrawableCompat;
import androidx.core.view.ViewCompat;
import cz.acrobits.drawable.HandleDrawable;
import cz.acrobits.drawable.IndicatorDrawable;
import cz.acrobits.drawable.TrackSliderDrawable;
import cz.acrobits.gui.R;
import cz.acrobits.util.Units;

public abstract class BaseSlider extends View {
    public static final int DEFAULT_HANDLE_COLOR = -16738680;
    public static final int DEFAULT_RIPPLE_COLOR = 2007212963;
    private static final int FOCUSED_STATE = 16842908;
    private static final int PRESSED_STATE = 16842919;
    private static final int PROGRESS_ANIMATION_DURATION = 250;
    private static final int SLIDER_MAX_VAL = 100;
    private static final int SLIDER_MIN_VAL = 0;
    private static final int TAP_INDICATOR_DELAY = 150;
    private int mAddedTouchBounds;
    private boolean mAllowTrackClick;
    private float mAnimationPosition;
    private float mAnimationTarget;
    private ValueAnimator mAnimator;
    private float mDownX;
    private int mDragOffset;
    private HandleDrawable mHandleDrawable;
    private TrackSliderDrawable mHeadDrawable;
    private int mHeadHeight;
    protected boolean mIndicatorEnabled;
    private IndicatorPopup mIndicatorPopup;
    private Rect mInvalidateRect;
    private boolean mIsDragging;
    private float mMax;
    private float mMin;
    private boolean mMirrorForRtl;
    private IndicatorDrawable.OnIndicatorTransitionListener mOnIndicatorTransitionListener;
    private OnProgressChangeListener mProgressChangeListener;
    private float mProgressIncrement;
    private Drawable mRippleDrawable;
    private Runnable mShowIndicatorRunnable;
    private Rect mTempRect;
    private float mTouchSlop;
    private TrackSliderDrawable mTrackDrawable;
    private int mTrackHeight;
    private float mValue;
    private static final int SLIDER_TRACK_HEIGHT = Units.dp(1.0f);
    private static final int SLIDER_HEAD_HEIGHT = Units.dp(4.0f);
    private static final int SLIDER_TOUCH_BOUNDS = Units.dp(32.0f);

    public interface OnProgressChangeListener {
        void onProgressChanged(BaseSlider baseSlider, float f, boolean z);

        void onStartTracking(BaseSlider baseSlider);

        void onStopTracking(BaseSlider baseSlider);
    }

    private void notifyBubble(boolean z) {
    }

    public abstract float getProgressIncrement();

    public abstract boolean isIndicatorEnabled();

    public BaseSlider(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mAllowTrackClick = true;
        this.mInvalidateRect = new Rect();
        this.mTempRect = new Rect();
        this.mShowIndicatorRunnable = new Runnable() {
            @Override
            public final void run() {
                BaseSlider.this.showBubble();
            }
        };
        this.mOnIndicatorTransitionListener = new IndicatorDrawable.OnIndicatorTransitionListener() {
            @Override
            public void onTransitionStart() {
            }

            @Override
            public void onTransitionEnd() {
                BaseSlider.this.mHandleDrawable.animateToNormalState();
            }
        };
        setFocusable(true);
        setWillNotDraw(false);
        this.mProgressIncrement = getProgressIncrement();
        this.mTouchSlop = ViewConfiguration.get(context).getScaledTouchSlop();
        this.mTrackHeight = SLIDER_TRACK_HEIGHT;
        this.mHeadHeight = SLIDER_HEAD_HEIGHT;
        int i2 = HandleDrawable.DEFAULT_SIZE_IN_DP;
        this.mAddedTouchBounds = (SLIDER_TOUCH_BOUNDS - i2) / 2;
        TypedArray typedArray = null;
        try {
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.Slider);
            try {
                this.mMirrorForRtl = obtainStyledAttributes.getBoolean(R.styleable.Slider_s_mirrorForRtl, this.mMirrorForRtl);
                float f = obtainStyledAttributes.getFloat(R.styleable.Slider_s_max, 100.0f);
                float f2 = obtainStyledAttributes.getFloat(R.styleable.Slider_s_min, 0.0f);
                float f3 = obtainStyledAttributes.getFloat(R.styleable.Slider_s_value, 0.0f);
                this.mMin = f2;
                this.mMax = Math.max(1.0f + f2, f);
                this.mValue = Math.max(f2, Math.min(f, f3));
                updateKeyboardRange();
                ColorStateList colorStateList = obtainStyledAttributes.getColorStateList(R.styleable.Slider_s_trackColor);
                ColorStateList colorStateList2 = obtainStyledAttributes.getColorStateList(R.styleable.Slider_s_progressColor);
                ColorStateList colorStateList3 = obtainStyledAttributes.getColorStateList(R.styleable.Slider_s_rippleColor);
                boolean isInEditMode = isInEditMode();
                colorStateList3 = (isInEditMode || colorStateList3 == null) ? ColorStateList.valueOf(DEFAULT_RIPPLE_COLOR) : colorStateList3;
                colorStateList = (isInEditMode || colorStateList == null) ? ColorStateList.valueOf(-7829368) : colorStateList;
                colorStateList2 = (isInEditMode || colorStateList2 == null) ? ColorStateList.valueOf(DEFAULT_HANDLE_COLOR) : colorStateList2;
                RippleDrawable rippleDrawable = new RippleDrawable(colorStateList3, null, null);
                this.mRippleDrawable = rippleDrawable;
                setBackground(rippleDrawable);
                TrackSliderDrawable trackSliderDrawable = new TrackSliderDrawable(colorStateList);
                this.mTrackDrawable = trackSliderDrawable;
                trackSliderDrawable.setCallback(this);
                TrackSliderDrawable trackSliderDrawable2 = new TrackSliderDrawable(colorStateList2);
                this.mHeadDrawable = trackSliderDrawable2;
                trackSliderDrawable2.setCallback(this);
                HandleDrawable handleDrawable = new HandleDrawable(colorStateList2, i2);
                this.mHandleDrawable = handleDrawable;
                handleDrawable.setCallback(this);
                HandleDrawable handleDrawable2 = this.mHandleDrawable;
                handleDrawable2.setBounds(0, 0, handleDrawable2.getIntrinsicWidth(), this.mHandleDrawable.getIntrinsicHeight());
                if (!isInEditMode) {
                    IndicatorPopup indicatorPopup = new IndicatorPopup(context, attributeSet, i, String.valueOf(this.mMax));
                    this.mIndicatorPopup = indicatorPopup;
                    indicatorPopup.setOnIndicatorTransitionListener(this.mOnIndicatorTransitionListener);
                }
                if (!isInEditMode()) {
                    this.mIndicatorPopup.updateSizes(String.valueOf(this.mMax));
                }
                updateProgressMessage(this.mValue);
                if (obtainStyledAttributes != null) {
                    obtainStyledAttributes.recycle();
                }
            } catch (Throwable th) {
                th = th;
                typedArray = obtainStyledAttributes;
                if (typedArray != null) {
                    typedArray.recycle();
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public void setMax(float f) {
        this.mMax = f;
        if (f < this.mMin) {
            setMin(f - 1.0f);
        }
        updateKeyboardRange();
        float f2 = this.mValue;
        float f3 = this.mMin;
        if (f2 < f3 || f2 > this.mMax) {
            setProgress(f3);
        }
    }

    public float getMax() {
        return this.mMax;
    }

    public void setMin(float f) {
        this.mMin = f;
        if (f > this.mMax) {
            setMax(f + 1.0f);
        }
        updateKeyboardRange();
        float f2 = this.mValue;
        float f3 = this.mMin;
        if (f2 < f3 || f2 > this.mMax) {
            setProgress(f3);
        }
    }

    public float getMin() {
        return this.mMin;
    }

    public void setProgress(float f) {
        setProgress(f, false);
    }

    private void setProgress(float f, boolean z) {
        float max = Math.max(this.mMin, Math.min(this.mMax, f));
        if (isAnimationRunning()) {
            this.mAnimator.cancel();
        }
        if (this.mValue != max) {
            this.mValue = max;
            notifyProgress(max, z);
            updateProgressMessage(max);
            updateHandlePosition();
        }
    }

    public float getProgress() {
        return this.mValue;
    }

    public void setOnProgressChangeListener(OnProgressChangeListener onProgressChangeListener) {
        this.mProgressChangeListener = onProgressChangeListener;
    }

    public void setColors(int i, int i2) {
        ColorStateList valueOf = ColorStateList.valueOf(i);
        this.mHandleDrawable.setColorStateList(valueOf);
        this.mHeadDrawable.setColorStateList(valueOf);
        this.mIndicatorPopup.setColors(i2, i);
    }

    public void setColors(ColorStateList colorStateList, int i) {
        this.mHandleDrawable.setColorStateList(colorStateList);
        this.mHeadDrawable.setColorStateList(colorStateList);
        this.mIndicatorPopup.setColors(i, colorStateList.getColorForState(new int[]{16842919}, colorStateList.getDefaultColor()));
    }

    public void setSliderHeadColor(int i) {
        this.mHeadDrawable.setColorStateList(ColorStateList.valueOf(i));
    }

    public void setSliderHeadColor(ColorStateList colorStateList) {
        this.mHeadDrawable.setColorStateList(colorStateList);
    }

    public void setTrackColor(int i) {
        this.mTrackDrawable.setColorStateList(ColorStateList.valueOf(i));
    }

    public void setTrackColor(ColorStateList colorStateList) {
        this.mTrackDrawable.setColorStateList(colorStateList);
    }

    private void notifyProgress(float f, boolean z) {
        OnProgressChangeListener onProgressChangeListener = this.mProgressChangeListener;
        if (onProgressChangeListener != null) {
            onProgressChangeListener.onProgressChanged(this, f, z);
        }
    }

    private void updateKeyboardRange() {
        float f = this.mMax - this.mMin;
        float f2 = this.mProgressIncrement;
        if (f2 == 0.0f || f / f2 > 20.0f) {
            this.mProgressIncrement = Math.max(1, Math.round(f / 20.0f));
        }
    }

    @Override
    protected void onMeasure(int i, int i2) {
        setMeasuredDimension(View.MeasureSpec.getSize(i), this.mHandleDrawable.getIntrinsicHeight() + getPaddingTop() + getPaddingBottom() + (this.mAddedTouchBounds * 2));
    }

    @Override
    protected void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (z) {
            removeCallbacks(this.mShowIndicatorRunnable);
            if (!isInEditMode()) {
                this.mIndicatorPopup.dismissComplete();
            }
            updateFromDrawableState();
        }
    }

    @Override
    public void scheduleDrawable(Drawable drawable, Runnable runnable, long j) {
        super.scheduleDrawable(drawable, runnable, j);
    }

    @Override
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        int intrinsicWidth = this.mHandleDrawable.getIntrinsicWidth();
        int intrinsicHeight = this.mHandleDrawable.getIntrinsicHeight();
        int i5 = this.mAddedTouchBounds;
        int i6 = intrinsicWidth / 2;
        int paddingLeft = getPaddingLeft() + i5;
        int paddingRight = getPaddingRight();
        int height = (getHeight() - getPaddingBottom()) - i5;
        this.mHandleDrawable.setBounds(paddingLeft, height - intrinsicHeight, intrinsicWidth + paddingLeft, height);
        int max = Math.max(this.mTrackHeight / 2, 1);
        int i7 = paddingLeft + i6;
        int i8 = height - i6;
        this.mTrackDrawable.setBounds(i7, i8 - max, ((getWidth() - i6) - paddingRight) - i5, max + i8);
        int max2 = Math.max(this.mHeadHeight / 2, 2);
        this.mHeadDrawable.setBounds(i7, i8 - max2, i7, i8 + max2);
        updateHandlePosition();
    }

    @Override
    protected synchronized void onDraw(Canvas canvas) {
        this.mRippleDrawable.draw(canvas);
        super.onDraw(canvas);
        this.mTrackDrawable.draw(canvas);
        this.mHeadDrawable.draw(canvas);
        this.mHandleDrawable.draw(canvas);
    }

    @Override
    protected void drawableStateChanged() {
        super.drawableStateChanged();
        updateFromDrawableState();
    }

    private void updateFromDrawableState() {
        int[] drawableState = getDrawableState();
        boolean z = false;
        boolean z2 = false;
        for (int i : drawableState) {
            if (i == 16842908) {
                z = true;
            } else if (i == 16842919) {
                z2 = true;
            }
        }
        if (isEnabled() && ((z || z2) && isIndicatorEnabled())) {
            removeCallbacks(this.mShowIndicatorRunnable);
            postDelayed(this.mShowIndicatorRunnable, 150L);
        } else {
            hideBubble();
        }
        this.mHandleDrawable.setState(drawableState);
        this.mTrackDrawable.setState(drawableState);
        this.mHeadDrawable.setState(drawableState);
        this.mRippleDrawable.setState(drawableState);
    }

    private void updateProgressMessage(float f) {
        String valueOf;
        if (isInEditMode()) {
            return;
        }
        IndicatorPopup indicatorPopup = this.mIndicatorPopup;
        if (this.mProgressIncrement % 1.0f == 0.0f) {
            valueOf = String.valueOf((int) f);
        } else {
            valueOf = String.valueOf(f);
        }
        indicatorPopup.setValue(valueOf);
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0015, code lost:
    
        if (r0 != 3) goto L21;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (!isEnabled()) {
            return false;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 0) {
            this.mDownX = motionEvent.getX();
            startDragging(motionEvent, isInScrollingContainer());
        } else {
            if (actionMasked != 1) {
                if (actionMasked == 2) {
                    if (isDragging()) {
                        updateDragging(motionEvent);
                    } else if (Math.abs(motionEvent.getX() - this.mDownX) > this.mTouchSlop) {
                        startDragging(motionEvent, false);
                    }
                }
            }
            stopDragging();
        }
        return true;
    }

    private boolean isInScrollingContainer() {
        for (ViewParent parent = getParent(); parent instanceof ViewGroup; parent = parent.getParent()) {
            if (((ViewGroup) parent).shouldDelayChildPressedState()) {
                return true;
            }
        }
        return false;
    }

    private boolean startDragging(MotionEvent motionEvent, boolean z) {
        Rect rect = this.mTempRect;
        this.mHandleDrawable.copyBounds(rect);
        int i = this.mAddedTouchBounds;
        rect.inset(-i, -i);
        boolean contains = rect.contains((int) motionEvent.getX(), (int) motionEvent.getY());
        this.mIsDragging = contains;
        if (!contains && this.mAllowTrackClick && z) {
            this.mIsDragging = true;
            this.mDragOffset = (rect.width() / 2) - this.mAddedTouchBounds;
            updateDragging(motionEvent);
            this.mHandleDrawable.copyBounds(rect);
            int i2 = this.mAddedTouchBounds;
            rect.inset(-i2, -i2);
        }
        if (this.mIsDragging) {
            setPressed(true);
            claimDrag();
            setHotspot(motionEvent.getX(), motionEvent.getY());
            this.mDragOffset = (int) ((motionEvent.getX() - rect.left) - this.mAddedTouchBounds);
            OnProgressChangeListener onProgressChangeListener = this.mProgressChangeListener;
            if (onProgressChangeListener != null) {
                onProgressChangeListener.onStartTracking(this);
            }
        }
        return this.mIsDragging;
    }

    private boolean isDragging() {
        return this.mIsDragging;
    }

    private void stopDragging() {
        OnProgressChangeListener onProgressChangeListener = this.mProgressChangeListener;
        if (onProgressChangeListener != null) {
            onProgressChangeListener.onStopTracking(this);
        }
        this.mIsDragging = false;
        setPressed(false);
    }

    @Override
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        boolean z;
        if (isEnabled()) {
            float animatedProgress = getAnimatedProgress();
            if (i != 21) {
                if (i == 22) {
                    if (animatedProgress < this.mMax) {
                        animateSetProgress(animatedProgress + this.mProgressIncrement);
                    }
                }
            } else if (animatedProgress > this.mMin) {
                animateSetProgress(animatedProgress - this.mProgressIncrement);
            }
            z = true;
            return !z || super.onKeyDown(i, keyEvent);
        }
        z = false;
        if (z) {
        }
    }

    private float getAnimatedProgress() {
        return isAnimationRunning() ? getAnimationTarget() : this.mValue;
    }

    boolean isAnimationRunning() {
        ValueAnimator valueAnimator = this.mAnimator;
        return valueAnimator != null && valueAnimator.isRunning();
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x001b, code lost:
    
        if (r4 > r1) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    void animateSetProgress(float f) {
        float animationPosition = isAnimationRunning() ? getAnimationPosition() : getProgress();
        float f2 = this.mMin;
        if (f >= f2) {
            f2 = this.mMax;
        }
        f = f2;
        ValueAnimator valueAnimator = this.mAnimator;
        if (valueAnimator != null) {
            valueAnimator.cancel();
        }
        this.mAnimationTarget = f;
        ValueAnimator ofFloat = ValueAnimator.ofFloat(animationPosition, f);
        this.mAnimator = ofFloat;
        ofFloat.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() {
            @Override
            public final void onAnimationUpdate(ValueAnimator valueAnimator2) {
                BaseSlider.this.m1359lambda$animateSetProgress$0$czacrobitswidgetBaseSlider(valueAnimator2);
            }
        });
        this.mAnimator.setDuration(250L);
        this.mAnimator.start();
    }

    public void m1359lambda$animateSetProgress$0$czacrobitswidgetBaseSlider(ValueAnimator valueAnimator) {
        setAnimationPosition(((Float) valueAnimator.getAnimatedValue()).floatValue());
    }

    private float getAnimationTarget() {
        return this.mAnimationTarget;
    }

    void setAnimationPosition(float f) {
        this.mAnimationPosition = f;
        float f2 = this.mMin;
        updateProgressFromAnimation((f - f2) / (this.mMax - f2));
    }

    float getAnimationPosition() {
        return this.mAnimationPosition;
    }

    private void updateDragging(MotionEvent motionEvent) {
        setHotspot(motionEvent.getX(), motionEvent.getY());
        int x = (int) motionEvent.getX();
        int width = this.mHandleDrawable.getBounds().width() / 2;
        int i = this.mAddedTouchBounds;
        int paddingLeft = getPaddingLeft() + width + i;
        int width2 = getWidth() - ((getPaddingRight() + width) + i);
        int i2 = (x - this.mDragOffset) + width;
        if (i2 < paddingLeft) {
            i2 = paddingLeft;
        } else if (i2 > width2) {
            i2 = width2;
        }
        float f = (i2 - paddingLeft) / (width2 - paddingLeft);
        if (isRtl()) {
            f = 1.0f - f;
        }
        float f2 = isIndicatorEnabled() ? 1.0f : 100.0f;
        float f3 = this.mMax;
        float f4 = this.mMin;
        setProgress(Math.round(((f * (f3 - f4)) + f4) * f2) / f2, true);
    }

    private void updateProgressFromAnimation(float f) {
        int width = this.mHandleDrawable.getBounds().width() / 2;
        int i = this.mAddedTouchBounds;
        int width2 = (getWidth() - ((getPaddingRight() + width) + i)) - ((getPaddingLeft() + width) + i);
        float f2 = isIndicatorEnabled() ? 1.0f : 100.0f;
        float f3 = this.mMax;
        float f4 = this.mMin;
        float round = Math.round((((f3 - f4) * f) + f4) * f2) / f2;
        if (round != getProgress()) {
            this.mValue = round;
            notifyProgress(round, true);
            updateProgressMessage(round);
        }
        updateHandlePosition((int) ((f * width2) + 0.5f));
    }

    private void updateHandlePosition() {
        int intrinsicWidth = this.mHandleDrawable.getIntrinsicWidth();
        int i = this.mAddedTouchBounds;
        int i2 = intrinsicWidth / 2;
        float f = this.mValue;
        float f2 = this.mMin;
        updateHandlePosition((int) ((((f - f2) / (this.mMax - f2)) * ((getWidth() - ((getPaddingRight() + i2) + i)) - ((getPaddingLeft() + i2) + i))) + 0.5f));
    }

    private void updateHandlePosition(int i) {
        int paddingLeft;
        int i2;
        int intrinsicWidth = this.mHandleDrawable.getIntrinsicWidth();
        int i3 = intrinsicWidth / 2;
        if (isRtl()) {
            paddingLeft = (getWidth() - getPaddingRight()) - this.mAddedTouchBounds;
            i2 = (paddingLeft - i) - intrinsicWidth;
        } else {
            paddingLeft = getPaddingLeft() + this.mAddedTouchBounds;
            i2 = i + paddingLeft;
        }
        this.mHandleDrawable.copyBounds(this.mInvalidateRect);
        this.mHandleDrawable.setBounds(i2, this.mInvalidateRect.top, intrinsicWidth + i2, this.mInvalidateRect.bottom);
        if (isRtl()) {
            this.mHeadDrawable.getBounds().right = paddingLeft - i3;
            this.mHeadDrawable.getBounds().left = i2 + i3;
        } else {
            this.mHeadDrawable.getBounds().left = paddingLeft + i3;
            this.mHeadDrawable.getBounds().right = i2 + i3;
        }
        Rect rect = this.mTempRect;
        this.mHandleDrawable.copyBounds(rect);
        if (!isInEditMode()) {
            this.mIndicatorPopup.move(rect.centerX());
        }
        Rect rect2 = this.mInvalidateRect;
        int i4 = this.mAddedTouchBounds;
        rect2.inset(-i4, -i4);
        int i5 = this.mAddedTouchBounds;
        rect.inset(-i5, -i5);
        this.mInvalidateRect.union(rect);
        this.mRippleDrawable.setHotspotBounds(rect.left, rect.top, rect.right, rect.bottom);
        invalidate(this.mInvalidateRect);
    }

    private void setHotspot(float f, float f2) {
        DrawableCompat.setHotspot(this.mRippleDrawable, f, f2);
    }

    @Override
    protected boolean verifyDrawable(Drawable drawable) {
        return drawable == this.mHandleDrawable || drawable == this.mTrackDrawable || drawable == this.mHeadDrawable || drawable == this.mRippleDrawable || super.verifyDrawable(drawable);
    }

    private void claimDrag() {
        ViewParent parent = getParent();
        if (parent != null) {
            parent.requestDisallowInterceptTouchEvent(true);
        }
    }

    public void showBubble() {
        if (isInEditMode()) {
            return;
        }
        this.mHandleDrawable.animateToPressedState();
        this.mIndicatorPopup.showIndicator(this, this.mHandleDrawable.getBounds());
        notifyBubble(true);
    }

    private void hideBubble() {
        removeCallbacks(this.mShowIndicatorRunnable);
        if (isInEditMode()) {
            return;
        }
        this.mIndicatorPopup.dismiss();
        notifyBubble(false);
    }

    @Override
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        removeCallbacks(this.mShowIndicatorRunnable);
        if (isInEditMode()) {
            return;
        }
        this.mIndicatorPopup.dismissComplete();
    }

    public boolean isRtl() {
        return ViewCompat.getLayoutDirection(this) == 1;
    }

    public void setProgressIncrement(float f) {
        this.mProgressIncrement = f;
    }

    public void setIndicatorEnabled(boolean z) {
        this.mIndicatorEnabled = z;
    }
}
