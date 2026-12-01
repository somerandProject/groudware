package cz.acrobits.theme.matcher;

import android.text.TextUtils;
import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.reflect.Resourceflector;
import cz.acrobits.theme.Theme;

public final class IdMatcher implements Matcher {
    private static final Log LOG = Theme.createLog(IdMatcher.class);
    private final int mId;

    public IdMatcher(Json json) {
        String asString = json.asString();
        if (TextUtils.isEmpty(asString)) {
            LOG.error("Invalid string value");
            this.mId = 0;
            return;
        }
        Integer id = Resourceflector.getId(asString);
        if (id == null) {
            LOG.error("Unknown ID “%s”", asString);
            this.mId = 0;
        } else {
            this.mId = id.intValue();
        }
    }

    @Override
    public boolean match(View view) {
        return view.getId() == this.mId;
    }
}
