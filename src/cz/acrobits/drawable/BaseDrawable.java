package cz.acrobits.drawable;

import android.content.res.ColorStateList;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;

public abstract class BaseDrawable extends Drawable implements Animatable {
    public static final float ACTIVE_SCALE = 1.0f;
    public static final int ANIMATION_DURATION = 250;
    public static final long FRAME_DURATION = 17;
    public static final float INACTIVE_SCALE = 0.0f;
    private int mAlpha = 255;
    private int mColor;
    private ColorStateList mColorStateList;
    private final Paint mDrawablePaint;

    @Override
    public int getOpacity() {
        return -3;
    }

    protected abstract void onDraw(Canvas canvas, Paint paint);

    public BaseDrawable(ColorStateList colorStateList) {
        setColorStateList(colorStateList);
        this.mDrawablePaint = new Paint(1);
    }

    @Override
    public boolean setState(int[] iArr) {
        return updateState(iArr) || super.setState(iArr);
    }

    @Override
    public boolean isStateful() {
        return this.mColorStateList.isStateful() || super.isStateful();
    }

    @Override
    public void draw(Canvas canvas) {
        this.mDrawablePaint.setColor(this.mColor);
        this.mDrawablePaint.setAlpha(adjustAlpha(Color.alpha(this.mColor)));
        onDraw(canvas, this.mDrawablePaint);
    }

    public void setColorStateList(ColorStateList colorStateList) {
        this.mColorStateList = colorStateList;
        this.mColor = colorStateList.getDefaultColor();
    }

    @Override
    public void setAlpha(int i) {
        this.mAlpha = i;
        invalidateSelf();
    }

    @Override
    public void setColorFilter(ColorFilter colorFilter) {
        this.mDrawablePaint.setColorFilter(colorFilter);
    }

    private boolean updateState(int[] iArr) {
        int colorForState = this.mColorStateList.getColorForState(iArr, this.mColor);
        if (colorForState == this.mColor) {
            return false;
        }
        this.mColor = colorForState;
        invalidateSelf();
        return true;
    }

    protected int adjustAlpha(int i) {
        int i2 = this.mAlpha;
        return (i * (i2 + (i2 >> 7))) >> 8;
    }

    public int getColor() {
        return this.mColor;
    }

    @Override
    public int getAlpha() {
        return this.mAlpha;
    }
}
