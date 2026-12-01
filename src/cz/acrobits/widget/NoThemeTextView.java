package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;
import cz.acrobits.theme.OnThemeListener;
import cz.acrobits.theme.rule.Rule;

public class NoThemeTextView extends AutoAdjustFontTextView implements OnThemeListener {
    @Override
    public boolean onTheme(Rule rule) {
        return true;
    }

    public NoThemeTextView(Context context) {
        super(context);
    }

    public NoThemeTextView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public NoThemeTextView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }
}
