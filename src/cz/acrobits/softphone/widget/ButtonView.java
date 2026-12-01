package cz.acrobits.softphone.widget;

import android.content.Context;
import android.graphics.Color;
import android.util.AttributeSet;
import android.widget.RelativeLayout;
import cz.acrobits.util.Units;

public class ButtonView extends RelativeLayout {
    private int mBackgroundColor;
    protected int mMinHeight;
    protected int mMinWidth;
    private int mRippleColor;

    public ButtonView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setClickable(true);
        setDefaultProperties();
    }

    protected void setDefaultProperties() {
        setMinimumHeight(Units.dp(this.mMinHeight));
        setMinimumWidth(Units.dp(this.mMinWidth));
    }

    public int makePressedColor() {
        int argb = Color.argb(Color.alpha(getBackgroundColor()), Math.max(Color.red(getBackgroundColor()) - 30, 0), Math.max(Color.green(getBackgroundColor()) - 30, 0), Math.max(Color.blue(getBackgroundColor()) - 30, 0));
        if (argb == 0) {
            return 1073741824;
        }
        return argb;
    }

    public int getBackgroundColor() {
        return this.mBackgroundColor;
    }

    public int getRippleColor() {
        return this.mRippleColor;
    }

    @Override
    public void setBackgroundColor(int i) {
        this.mBackgroundColor = i;
    }

    public void setRippleColor(int i) {
        this.mRippleColor = i;
    }
}
