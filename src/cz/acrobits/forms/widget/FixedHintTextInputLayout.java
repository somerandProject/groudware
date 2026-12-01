package cz.acrobits.forms.widget;

import android.content.Context;
import android.util.AttributeSet;
import com.google.android.material.textfield.TextInputLayout;

public class FixedHintTextInputLayout extends TextInputLayout {
    @Override
    public CharSequence getError() {
        return "  ";
    }

    public FixedHintTextInputLayout(Context context) {
        super(context);
    }

    public FixedHintTextInputLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public FixedHintTextInputLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }
}
