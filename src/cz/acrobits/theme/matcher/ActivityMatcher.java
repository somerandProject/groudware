package cz.acrobits.theme.matcher;

import android.text.TextUtils;
import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.theme.Theme;

public final class ActivityMatcher implements Matcher {
    private static final Log LOG = Theme.createLog(ActivityMatcher.class);
    private final Class<? extends Activity> mClass;

    public ActivityMatcher(Json json) {
        String asString = json.asString();
        Class<? extends Activity> cls = null;
        if (TextUtils.isEmpty(asString)) {
            LOG.error("Invalid string value");
            this.mClass = null;
        } else {
            try {
                cls = Class.forName(asString).asSubclass(Activity.class);
            } catch (ClassCastException unused) {
                LOG.fail("Not an activity: %s", asString);
            } catch (ClassNotFoundException unused2) {
                LOG.fail("Unknown activity: %s", asString);
            }
            this.mClass = cls;
        }
    }

    @Override
    public boolean match(View view) {
        Class<? extends Activity> cls = this.mClass;
        return cls != null && cls.isInstance(view.getContext());
    }
}
