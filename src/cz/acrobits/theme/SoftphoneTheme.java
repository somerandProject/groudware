package cz.acrobits.theme;

import cz.acrobits.ali.Log;
import cz.acrobits.softphone.tracking.firebase.FirebaseTracking;
import java.util.Locale;

public class SoftphoneTheme extends Theme {
    private static final Log LOG = Theme.createLog(SoftphoneTheme.class);

    @Override
    protected synchronized void load() {
        super.load();
        ThemeUtil.getThemePath();
    }

    @Override
    public void logException(String str, Object... objArr) {
        super.logException(str, objArr);
        new FirebaseTracking().recordException(new Throwable(LOG.tag + String.format(Locale.ROOT, str, objArr)));
    }
}
