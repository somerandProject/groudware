package cz.acrobits.widget;

import android.content.Context;
import android.text.TextPaint;
import android.util.AttributeSet;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatTextView;
import cz.acrobits.ali.AndroidUtil;

public class ScalingTextView extends AppCompatTextView {
    private float mMinTextSize;
    private float mOriginalTextSize;

    public ScalingTextView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mOriginalTextSize = (int) getTextSize();
        this.mMinTextSize = 12.0f / AndroidUtil.getAndroidMetrics().getScreenDensity();
    }

    public static void resizeText(TextView textView, float f, float f2) {
        TextPaint paint = textView.getPaint();
        int width = textView.getWidth();
        if (width == 0) {
            return;
        }
        textView.setTextSize(0, f);
        float measureText = width / paint.measureText(textView.getText().toString());
        if (measureText <= 1.0f) {
            textView.setTextSize(0, Math.max(f2, f * measureText));
        }
    }

    @Override
    protected void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        super.onTextChanged(charSequence, i, i2, i3);
        resizeText(this, this.mOriginalTextSize, this.mMinTextSize);
    }

    @Override
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        resizeText(this, this.mOriginalTextSize, this.mMinTextSize);
    }

    public void setMinTextSize(float f) {
        this.mMinTextSize = f;
    }

    public float getMinTextSize() {
        return this.mMinTextSize;
    }
}
