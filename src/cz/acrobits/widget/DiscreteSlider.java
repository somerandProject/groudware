package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;

public class DiscreteSlider extends BaseSlider {
    @Override
    public float getProgressIncrement() {
        return 1.0f;
    }

    public DiscreteSlider(Context context) {
        this(context, null);
    }

    public DiscreteSlider(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, -1);
    }

    public DiscreteSlider(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override
    public boolean isIndicatorEnabled() {
        return this.mIndicatorEnabled;
    }
}
