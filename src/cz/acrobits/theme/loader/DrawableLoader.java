package cz.acrobits.theme.loader;

import android.graphics.drawable.Drawable;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.theme.Theme;

public class DrawableLoader implements Loader<Drawable> {
    private static final Log LOG = Theme.createLog(DrawableLoader.class);
    protected Json mJson;

    public DrawableLoader(Json json) {
        this.mJson = json.m264clone();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public final Drawable get() {
        return Theme.getDrawable(this.mJson);
    }
}
