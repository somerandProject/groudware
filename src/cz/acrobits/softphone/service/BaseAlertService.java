package cz.acrobits.softphone.service;

import android.app.Service;
import android.content.Intent;
import android.os.Build;
import android.os.IBinder;
import android.provider.Settings;
import android.view.LayoutInflater;
import android.view.WindowManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.app.CallOverlayPermissionActivity;

public class BaseAlertService extends Service {
    protected static final Api23 API;
    protected LayoutInflater mInflater;
    protected WindowManager mWindowManager;
    protected WindowManager.LayoutParams mWindowParams;

    protected int getAlertFlag() {
        return 8;
    }

    protected int getAlertWidth() {
        return -2;
    }

    @Override
    public IBinder onBind(Intent intent) {
        return null;
    }

    static {
        Api23 api23;
        if (Build.VERSION.SDK_INT >= 26) {
            api23 = new Api26();
        } else {
            api23 = new Api23();
        }
        API = api23;
    }

    public static class Api23 {
        public void setWindowType(WindowManager.LayoutParams layoutParams) {
            layoutParams.type = Instance.Events.PostResult.INVALID_STREAM;
        }

        public boolean hasOverlayPermission() {
            return Settings.canDrawOverlays(AndroidUtil.getContext());
        }

        public void showOverlayPermissionDialog(BaseAlertService baseAlertService) {
            if (CallOverlayPermissionActivity.shouldShowOverlayDialog()) {
                Intent intent = new Intent(AndroidUtil.getContext(), (Class<?>) CallOverlayPermissionActivity.class);
                intent.addFlags(268435456);
                baseAlertService.startActivity(intent);
            }
        }
    }

    public static class Api26 extends Api23 {
        @Override
        public void setWindowType(WindowManager.LayoutParams layoutParams) {
            layoutParams.type = 2038;
        }
    }

    @Override
    public void onCreate() {
        super.onCreate();
        this.mInflater = LayoutInflater.from(this);
        this.mWindowManager = (WindowManager) getSystemService("window");
        WindowManager.LayoutParams layoutParams = new WindowManager.LayoutParams(getAlertWidth(), -2, Instance.Events.PostResult.UNSUPPORTED_FEATURE, getAlertFlag(), -3);
        this.mWindowParams = layoutParams;
        API.setWindowType(layoutParams);
    }

    public static boolean hasOverlayPermission() {
        return API.hasOverlayPermission();
    }

    public static void showOverlayPermissionDialog(BaseAlertService baseAlertService) {
        API.showOverlayPermissionDialog(baseAlertService);
    }
}
