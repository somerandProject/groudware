package cz.acrobits.theme;

import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.support.lifecycle.list.ActivityList;
import cz.acrobits.util.UnzipUtil;
import java.io.File;

public final class ThemeUtil {
    public static final String THEME_PATH_PROPERTY = "theme_path";
    public static final String TRANSLATIONS_HOT_RELOAD = "cz.acrobits.translations.hot_reload";

    private ThemeUtil() {
    }

    public static File getThemePath() {
        String property = Application.PROPERTIES.getProperty(THEME_PATH_PROPERTY);
        if (property == null) {
            return null;
        }
        return new File(property);
    }

    public static boolean extract(File file) {
        File themePath = getThemePath();
        if (themePath == null) {
            return true;
        }
        return UnzipUtil.unzip(file, themePath);
    }

    public static void apply() {
        Theme.instance().reload();
        Activity.forEach(new ActivityList.Action() {
            @Override
            public final void run(android.app.Activity activity) {
                ThemeUtil.lambda$apply$0(activity);
            }
        });
    }

    static void lambda$apply$0(android.app.Activity activity) {
        if (activity instanceof Activity) {
            ((Activity) activity).applyTheme();
        }
    }

    public static void reloadAndRefresh() {
        Theme.instance().reload();
        Activity.forEach(new ActivityList.Action() {
            @Override
            public final void run(android.app.Activity activity) {
                activity.recreate();
            }
        });
    }

    public static void translationsHotReload() {
        Theme.instance().reload();
        Activity.forEach(new ActivityList.Action() {
            @Override
            public final void run(android.app.Activity activity) {
                ThemeUtil.lambda$translationsHotReload$1(activity);
            }
        });
    }

    static void lambda$translationsHotReload$1(android.app.Activity activity) {
        if ((activity instanceof Activity) && ((Activity) activity).getMetaData().getBoolean(TRANSLATIONS_HOT_RELOAD, true)) {
            activity.recreate();
        }
    }
}
