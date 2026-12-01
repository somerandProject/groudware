package cz.acrobits.libsoftphone.internal;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Binder;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.SystemClock;
import androidx.core.app.NotificationCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.internal.Alarm;
import cz.acrobits.libsoftphone.internal.service.ElevationStateManager;
import cz.acrobits.libsoftphone.internal.util.StandbyBucketUtil;

public final class Alarm extends BroadcastReceiver {
    private static final Log LOG = new Log(Alarm.class);
    private static AlarmManager sAlarmManager = null;
    private static PowerManager sPowerManager = null;
    private static Intent sServiceIntent = null;
    private static BroadcastReceiver sRescheduleReceiver = null;

    public static final class Service extends android.app.Service {
        public final Binder mBinder = new Binder();

        public static final class Connection implements android.content.ServiceConnection {
            @Override
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            }

            @Override
            public void onServiceDisconnected(ComponentName componentName) {
            }
        }

        @Override
        public IBinder onBind(Intent intent) {
            return this.mBinder;
        }
    }

    public static abstract class PeriodicTask {
        private final android.content.ServiceConnection sServiceConnection = new Service.Connection();
        protected long mNextTriggerTime = 0;
        protected boolean sServiceBound = false;
        private boolean mCancelPlanned = false;
        protected PendingIntent mIntent = buildPendingIntent();

        protected abstract PendingIntent buildPendingIntent();

        protected abstract void doSchedule(long j);

        protected abstract int getPeriod();

        protected abstract void handleAlarm();

        public void schedule() {
            if (isScheduled()) {
                return;
            }
            long period = getPeriod() * 1000;
            if (period == 0) {
                return;
            }
            bindService();
            this.mNextTriggerTime = SystemClock.elapsedRealtime() + period;
            this.mCancelPlanned = false;
            StandbyBucketUtil.logCurrentStandbyBucket(AndroidUtil.getContext(), true);
            doSchedule(period);
        }

        public void reschedule() {
            if (isScheduled()) {
                Alarm.sAlarmManager.cancel(this.mIntent);
                long j = this.mNextTriggerTime;
                if (j > 0 && j < SystemClock.elapsedRealtime()) {
                    Alarm.LOG.warning("A missed alarm? Starting from scratch...");
                    cancel(false);
                    schedule();
                } else {
                    this.mCancelPlanned = false;
                    StandbyBucketUtil.logCurrentStandbyBucket(AndroidUtil.getContext(), true);
                    doSchedule(this.mNextTriggerTime - SystemClock.elapsedRealtime());
                }
            }
        }

        @JNI
        public boolean isScheduled() {
            return this.mNextTriggerTime > 0;
        }

        public void cancel(boolean z) {
            if (this.mNextTriggerTime == 0) {
                return;
            }
            Runnable runnable = new Runnable() {
                @Override
                public final void run() {
                    Alarm.PeriodicTask.this.m554x38ddf828();
                }
            };
            this.mCancelPlanned = true;
            if (z) {
                ElevationStateManager.getInstance().runWhenElevated(runnable);
            } else {
                runnable.run();
            }
        }

        public void m554x38ddf828() {
            if (this.mCancelPlanned) {
                this.mCancelPlanned = false;
                Alarm.sAlarmManager.cancel(this.mIntent);
                unbindService();
                this.mNextTriggerTime = 0L;
            }
        }

        public void onAlarm() {
            if (this.mNextTriggerTime == 0) {
                return;
            }
            this.mNextTriggerTime = 0L;
            schedule();
            handleAlarm();
        }

        private void bindService() {
            if (this.sServiceBound) {
                return;
            }
            AndroidUtil.getApplicationContext().bindService(Alarm.sServiceIntent, this.sServiceConnection, 1);
            this.sServiceBound = true;
        }

        private void unbindService() {
            AndroidUtil.getApplicationContext().unbindService(this.sServiceConnection);
            this.sServiceBound = false;
        }
    }

    private static class KeepAlive extends PeriodicTask {
        private static final String ACTION = "KeepAlive";
        private static final double INEXACT = 0.1d;
        private static final int REQUEST_ID = 1097623926;
        private static KeepAlive sInstance;

        @Override
        @JNI
        protected native int getPeriod();

        @Override
        @JNI
        protected native void handleAlarm();

        private KeepAlive() {
        }

        public static KeepAlive getInstance() {
            if (sInstance == null) {
                sInstance = new KeepAlive();
            }
            return sInstance;
        }

        @Override
        public void doSchedule(long j) {
            long currentTimeMillis = System.currentTimeMillis() + j;
            if (Instance.preferences.useReliableAlarms.get().booleanValue() && Alarm.isDeviceIdle() && Alarm.canScheduleExactAlarms()) {
                Alarm.sAlarmManager.setAlarmClock(new AlarmManager.AlarmClockInfo(currentTimeMillis, null), this.mIntent);
            } else {
                long j2 = (long) (j * INEXACT);
                Alarm.sAlarmManager.setWindow(2, this.mNextTriggerTime - j2, 2 * j2, this.mIntent);
            }
        }

        @Override
        protected PendingIntent buildPendingIntent() {
            Context applicationContext = AndroidUtil.getApplicationContext();
            return PendingIntent.getBroadcast(applicationContext, REQUEST_ID, new Intent(ACTION, null, applicationContext, Alarm.class), Build.VERSION.SDK_INT >= 23 ? 67108864 : 134217728);
        }
    }

    private static class Reregistration extends PeriodicTask {
        private static final String ACTION = "Reregistration";
        public static final int MINIMUM = 20000;
        private static final int REQUEST_ID = 1383228775;
        private static Reregistration sInstance;
        public static final int MARGIN = 30000;
        public static final int[] WINDOWS = {MARGIN, 300000, 60000};

        @Override
        @JNI
        protected native int getPeriod();

        @Override
        @JNI
        protected native void handleAlarm();

        private Reregistration() {
        }

        public static Reregistration getInstance() {
            if (sInstance == null) {
                sInstance = new Reregistration();
            }
            return sInstance;
        }

        public static long getWindow(long j) {
            int i;
            int i2 = 0;
            while (true) {
                int[] iArr = WINDOWS;
                i = iArr[i2];
                int i3 = i2 + 1;
                if (i3 >= iArr.length || iArr[i3] > j) {
                    break;
                }
                i2 = i3 + 1;
            }
            return i;
        }

        @Override
        protected void doSchedule(long j) {
            long currentTimeMillis = System.currentTimeMillis() + j;
            if (Instance.preferences.useReliableAlarms.get().booleanValue() && Alarm.isDeviceIdle() && Alarm.canScheduleExactAlarms()) {
                Alarm.sAlarmManager.setAlarmClock(new AlarmManager.AlarmClockInfo(currentTimeMillis, null), this.mIntent);
                return;
            }
            long j2 = j - 30000;
            if (j2 < 20000) {
                j2 = 20000;
            }
            long window = getWindow(j2);
            Alarm.sAlarmManager.setWindow(2, this.mNextTriggerTime - window, window, this.mIntent);
        }

        @Override
        protected PendingIntent buildPendingIntent() {
            Context applicationContext = AndroidUtil.getApplicationContext();
            return PendingIntent.getBroadcast(applicationContext, REQUEST_ID, new Intent(ACTION, null, applicationContext, Alarm.class), Build.VERSION.SDK_INT >= 23 ? 67108864 : 134217728);
        }
    }

    @JNI
    public static void schedule() {
        if (sAlarmManager == null) {
            create();
        }
        KeepAlive.getInstance().schedule();
        Reregistration.getInstance().schedule();
    }

    public static boolean canScheduleExactAlarms() {
        if (Build.VERSION.SDK_INT < 31) {
            return true;
        }
        return sAlarmManager.canScheduleExactAlarms();
    }

    @JNI
    public static void useReliableAlarmsChanged() {
        manageRescheduleReceiverState();
        KeepAlive.getInstance().reschedule();
        Reregistration.getInstance().reschedule();
    }

    private static void manageRescheduleReceiverState() {
        if (Instance.preferences.useReliableAlarms.get().booleanValue()) {
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.SCREEN_ON");
            intentFilter.addAction("android.intent.action.SCREEN_OFF");
            intentFilter.addAction("android.intent.action.TIMEZONE_CHANGED");
            sRescheduleReceiver = new BroadcastReceiver() {
                @Override
                public void onReceive(Context context, Intent intent) {
                    String action = intent.getAction();
                    if ("android.intent.action.SCREEN_OFF".equals(action) || "android.intent.action.SCREEN_ON".equals(action) || "android.intent.action.TIMEZONE_CHANGED".equals(action)) {
                        KeepAlive.getInstance().reschedule();
                        Reregistration.getInstance().reschedule();
                    }
                }
            };
            if (Build.VERSION.SDK_INT >= 33) {
                AndroidUtil.getApplicationContext().registerReceiver(sRescheduleReceiver, intentFilter, 2);
                return;
            } else {
                AndroidUtil.getApplicationContext().registerReceiver(sRescheduleReceiver, intentFilter);
                return;
            }
        }
        if (sRescheduleReceiver != null) {
            AndroidUtil.getApplicationContext().unregisterReceiver(sRescheduleReceiver);
        }
        sRescheduleReceiver = null;
    }

    @JNI
    public static void cancel(boolean z) {
        if (sAlarmManager == null) {
            return;
        }
        KeepAlive.getInstance().cancel(z);
        Reregistration.getInstance().cancel(z);
    }

    private static void create() {
        Context applicationContext = AndroidUtil.getApplicationContext();
        sAlarmManager = (AlarmManager) applicationContext.getSystemService(NotificationCompat.CATEGORY_ALARM);
        sPowerManager = (PowerManager) applicationContext.getSystemService("power");
        sServiceIntent = new Intent(applicationContext, (Class<?>) Service.class);
        manageRescheduleReceiverState();
    }

    public static boolean isDeviceIdle() {
        PowerManager powerManager = sPowerManager;
        return (powerManager == null || powerManager.isInteractive()) ? false : true;
    }

    @Override
    public void onReceive(Context context, Intent intent) {
        boolean hasContext = AndroidUtil.hasContext();
        if (hasContext) {
            AndroidUtil.setContext(context);
        }
        String action = intent.getAction();
        if ("KeepAlive".equals(action)) {
            KeepAlive.getInstance().onAlarm();
        } else if ("Reregistration".equals(action)) {
            Reregistration.getInstance().onAlarm();
        }
        if (hasContext) {
            AndroidUtil.setContext(context.getApplicationContext());
        }
    }
}
