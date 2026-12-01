package cz.acrobits.theme.rule;

import android.content.res.ColorStateList;
import android.graphics.drawable.ColorDrawable;
import android.view.View;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.ali.Json;
import cz.acrobits.theme.loader.DrawableLoader;

public final class BackgroundRule extends DrawableLoader implements Rule {
    public BackgroundRule(Json json) {
        super(json);
    }

    @Override
    public void apply(View view) {
        if ((view instanceof FloatingActionButton) && (get() instanceof ColorDrawable)) {
            view.setBackgroundTintList(ColorStateList.valueOf(((ColorDrawable) get()).getColor()));
        } else {
            view.setBackground(get());
        }
    }
}
