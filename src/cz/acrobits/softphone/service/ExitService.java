package cz.acrobits.softphone.service;

import android.app.ActivityManager;
import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import cz.acrobits.app.Application;
import java.util.List;

public class ExitService extends Service {
    @Override
    public IBinder onBind(Intent intent) {
        return null;
    }

    public int getTaskCount() {
        List<ActivityManager.AppTask> appTasks;
        ActivityManager activityManager = (ActivityManager) getSystemService("activity");
        if (activityManager == null || (appTasks = activityManager.getAppTasks()) == null) {
            return 0;
        }
        return appTasks.size();
    }

    @Override
    public void onTaskRemoved(Intent intent) {
        if (getTaskCount() <= 0) {
            Application.instance().onTaskRemoved();
        }
    }
}
