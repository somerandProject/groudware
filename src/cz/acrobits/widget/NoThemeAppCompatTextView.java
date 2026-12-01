package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;
import androidx.appcompat.widget.AppCompatTextView;
import cz.acrobits.theme.OnThemeListener;
import cz.acrobits.theme.rule.Rule;

public class NoThemeAppCompatTextView extends AppCompatTextView implements OnThemeListener {
    @Override
    public boolean onTheme(Rule rule) {
        return true;
    }

    public NoThemeAppCompatTextView(Context context) {
        super(context);
    }

    public NoThemeAppCompatTextView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public NoThemeAppCompatTextView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }
}
