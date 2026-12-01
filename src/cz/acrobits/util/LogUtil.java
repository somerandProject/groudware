package cz.acrobits.util;

import android.content.Context;
import android.content.res.Configuration;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Location;
import cz.acrobits.ali.Log;
import java.util.Locale;

public class LogUtil {
    private static final Api API = new Api();

    private static class Api {
        protected Context mContext;

        public String getRootString(int i) {
            return this.mContext.getString(i);
        }

        public Api() {
            this.mContext = AndroidUtil.getApplicationContext();
            Configuration configuration = new Configuration(this.mContext.getResources().getConfiguration());
            configuration.setLocale(Locale.ROOT);
            this.mContext = this.mContext.createConfigurationContext(configuration);
        }
    }

    public static void error(Log log, int i, Object... objArr) {
        error(new Location().up(), log, i, objArr);
    }

    public static void error(Location location, Log log, int i, Object... objArr) {
        log.error(location.up(), API.getRootString(i), objArr);
        ToastUtil.shortToast(i, objArr);
    }
}
