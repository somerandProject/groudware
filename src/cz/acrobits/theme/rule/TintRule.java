package cz.acrobits.theme.rule;

import android.view.View;
import android.widget.ImageView;
import cz.acrobits.ali.Json;
import cz.acrobits.theme.TintColorFilter;
import cz.acrobits.theme.loader.ColorLoader;

public final class TintRule extends ColorLoader implements Rule {
    public TintRule(Json json) {
        super(json);
    }

    @Override
    public void apply(View view) {
        if (view instanceof ImageView) {
            ((ImageView) view).setColorFilter(new TintColorFilter(get()));
        }
    }
}
