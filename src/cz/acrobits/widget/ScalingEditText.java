package cz.acrobits.widget;

import android.content.Context;
import android.text.Editable;
import android.util.AttributeSet;
import androidx.appcompat.widget.AppCompatEditText;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.internal.util.TextChangedListener;

public class ScalingEditText extends AppCompatEditText {
    private float mMinTextSize;
    private float mOriginalTextSize;

    public ScalingEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mOriginalTextSize = (int) getTextSize();
        this.mMinTextSize = (int) (12.0f / AndroidUtil.getAndroidMetrics().getScreenDensity());
        addTextChangedListener(new TextChangedListener() {
            @Override
            public void afterTextChanged(Editable editable) {
                onChanged(r1 == null ? "" : editable.toString());
            }

            @Override
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$beforeTextChanged(this, charSequence, i, i2, i3);
            }

            @Override
            public final void onChanged(String str) {
                ScalingEditText.this.m1381lambda$new$0$czacrobitswidgetScalingEditText(str);
            }

            @Override
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$onTextChanged(this, charSequence, i, i2, i3);
            }
        });
    }

    public void m1381lambda$new$0$czacrobitswidgetScalingEditText(String str) {
        ScalingTextView.resizeText(this, this.mOriginalTextSize, this.mMinTextSize);
    }

    @Override
    public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        super.onTextChanged(charSequence, i, i2, i3);
        ScalingTextView.resizeText(this, this.mOriginalTextSize, this.mMinTextSize);
    }

    @Override
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        ScalingTextView.resizeText(this, this.mOriginalTextSize, this.mMinTextSize);
    }

    public void setMinTextSize(float f) {
        this.mMinTextSize = f;
        ScalingTextView.resizeText(this, this.mOriginalTextSize, f);
    }

    public float getMinTextSize() {
        return this.mMinTextSize;
    }
}
