package cz.acrobits.adc;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.DisposableHolder;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.Listeners;
import java.io.File;
import java.io.FileWriter;

public class SendSipLogToADCService extends ServiceManager.RuntimeService<Application.Service> implements Application.Service {
    private static final String FILE_PATH_EXTRA = "file_path";
    private static final Log LOG = new Log(SendSipLogToADCService.class);
    private final DisposableHolder mDisposableHolder = new DisposableHolder();
    private final BroadcastReceiver receiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            SendSipLogToADCService.this.processSipLogSendRequest(intent);
        }
    };
    private final Listeners.OnSettingsChanged mOnSettingsChangedListener = new Listeners.OnSettingsChanged() {
        @Override
        public final void onSettingsChanged() {
            SendSipLogToADCService.this.m260lambda$new$0$czacrobitsadcSendSipLogToADCService();
        }
    };
    private boolean mIsRegistered = false;

    @Override
    public void onServiceCreated() {
    }

    public void m260lambda$new$0$czacrobitsadcSendSipLogToADCService() {
        if (Instance.preferences.trafficLogging.hasChanged()) {
            startOrStopSharingFromPrefKeys();
        }
    }

    @Override
    public void onServiceStarted() {
        this.mDisposableHolder.add(Application.instance().registerOnContextCreatedListener(new Runnable() {
            @Override
            public final void run() {
                SendSipLogToADCService.this.m262lambda$onServiceStarted$2$czacrobitsadcSendSipLogToADCService();
            }
        }));
    }

    public void m262lambda$onServiceStarted$2$czacrobitsadcSendSipLogToADCService() {
        Application.listeners.register(this.mOnSettingsChangedListener);
        this.mDisposableHolder.add(Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                SendSipLogToADCService.this.m261lambda$onServiceStarted$1$czacrobitsadcSendSipLogToADCService();
            }
        }));
        startOrStopSharingFromPrefKeys();
    }

    public void m261lambda$onServiceStarted$1$czacrobitsadcSendSipLogToADCService() {
        Application.listeners.m652xc3ce5a81(this.mOnSettingsChangedListener);
    }

    @Override
    public void onServiceStopped() {
        this.mDisposableHolder.dispose();
    }

    private void startOrStopSharingFromPrefKeys() {
        if (Instance.preferences.trafficLogging.get().booleanValue()) {
            startServiceSharing();
        } else {
            stopServiceSharing();
        }
    }

    private void startServiceSharing() {
        if (this.mIsRegistered) {
            return;
        }
        ContextCompat.registerReceiver(this, this.receiver, new IntentFilter(getPackageName() + ".SEND_SIP_LOG_TO_ADC"), 2);
        this.mIsRegistered = true;
    }

    private void stopServiceSharing() {
        if (this.mIsRegistered) {
            unregisterReceiver(this.receiver);
            this.mIsRegistered = false;
        }
    }

    public void processSipLogSendRequest(Intent intent) {
        String string;
        String str;
        try {
            Bundle extras = intent.getExtras();
            if (extras == null || (string = extras.getString(FILE_PATH_EXTRA, null)) == null || (str = Instance.Log.get()) == null) {
                return;
            }
            File file = new File(string);
            if (file.exists() || file.createNewFile()) {
                FileWriter fileWriter = new FileWriter(file);
                try {
                    fileWriter.append((CharSequence) str);
                    fileWriter.close();
                } finally {
                }
            }
        } catch (Throwable th) {
            LOG.error(th);
        }
    }
}
