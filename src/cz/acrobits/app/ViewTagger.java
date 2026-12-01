package cz.acrobits.app;

import android.util.AttributeSet;
import android.view.View;

public abstract class ViewTagger {
    public abstract void tag(View view, AttributeSet attributeSet);

    public void tag(View view) {
        tag(view, null);
    }
}
