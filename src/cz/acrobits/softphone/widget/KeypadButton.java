package cz.acrobits.softphone.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import cz.acrobits.ali.Log;
import cz.acrobits.util.Units;

public class KeypadButton extends ImageButton {
    private static final Log LOG = new Log(KeypadButton.class);

    public KeypadButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        if (getMaxRippleRadius() != -1) {
            LOG.warning("XML Attribute rippleMaxRadius set for Keypad Button. It will be ignored.");
        }
    }

    @Override
    protected void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        setMaxRippleRadius(Math.min(View.MeasureSpec.getSize(i) / 2, View.MeasureSpec.getSize(i2) / 2) - Units.dp(2.0f));
    }
}
