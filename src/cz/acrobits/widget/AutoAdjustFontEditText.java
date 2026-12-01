package cz.acrobits.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.View;
import androidx.appcompat.widget.AppCompatEditText;
import cz.acrobits.gui.R;
import cz.acrobits.util.TextUtil;

public class AutoAdjustFontEditText extends AppCompatEditText {
    private boolean mLongPressed;
    private float mMaxTextSize;
    private float mMinTextSize;
    private float mTextHeightCoefficient;

    public AutoAdjustFontEditText(Context context) {
        super(context);
        this.mTextHeightCoefficient = 0.8f;
        this.mMinTextSize = 2.0f;
        this.mMaxTextSize = 200.0f;
        this.mLongPressed = false;
    }

    public AutoAdjustFontEditText(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public AutoAdjustFontEditText(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mTextHeightCoefficient = 0.8f;
        this.mMinTextSize = 2.0f;
        this.mMaxTextSize = 200.0f;
        this.mLongPressed = false;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.AutoAdjustFont, i, 0);
        this.mTextHeightCoefficient = obtainStyledAttributes.getFloat(R.styleable.AutoAdjustFont_heightCoefficient, this.mTextHeightCoefficient);
        this.mMinTextSize = obtainStyledAttributes.getDimension(R.styleable.AutoAdjustFont_minTextSize, this.mMinTextSize);
        setOnLongClickListener(new View.OnLongClickListener() {
            @Override
            public final boolean onLongClick(View view) {
                return AutoAdjustFontEditText.this.m1357lambda$new$0$czacrobitswidgetAutoAdjustFontEditText(view);
            }
        });
        obtainStyledAttributes.recycle();
    }

    public boolean m1357lambda$new$0$czacrobitswidgetAutoAdjustFontEditText(View view) {
        this.mLongPressed = true;
        return false;
    }

    public void setTextHeightCoefficient(float f) {
        this.mTextHeightCoefficient = f;
    }

    public float getTextHeightCoefficient() {
        return this.mTextHeightCoefficient;
    }

    public void setMinTextSize(float f) {
        this.mMinTextSize = f;
    }

    public float getMinTextSize() {
        return this.mMinTextSize;
    }

    public void setMaxTextSize(float f) {
        this.mMaxTextSize = f;
    }

    public float getMaxTextSize() {
        return this.mMaxTextSize;
    }

    public void setLongPressed(boolean z) {
        this.mLongPressed = z;
    }

    @Override
    protected void onMeasure(int i, int i2) {
        TextUtil.adjustTextViewFontSize(this, (View.MeasureSpec.getSize(i) - getPaddingLeft()) - getPaddingRight(), (int) (View.MeasureSpec.getSize(i2) * this.mTextHeightCoefficient), this.mMinTextSize, this.mMaxTextSize);
        super.onMeasure(i, i2);
    }
}
