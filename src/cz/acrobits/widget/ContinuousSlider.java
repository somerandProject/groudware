package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;

public class ContinuousSlider extends BaseSlider {
    public static final float DEFAULT_PROGRESS_INCREMENT = 0.01f;
    private float mProgressIncrement;

    @Override
    public boolean isIndicatorEnabled() {
        return false;
    }

    public ContinuousSlider(Context context) {
        this(context, null);
    }

    public ContinuousSlider(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, -1);
    }

    public ContinuousSlider(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mProgressIncrement = 0.01f;
    }

    @Override
    public float getProgressIncrement() {
        return this.mProgressIncrement;
    }
}
