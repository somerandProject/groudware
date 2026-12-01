package com.google.android.gms.measurement;

import android.app.Service;
import android.app.job.JobParameters;
import android.content.Intent;
import android.os.IBinder;
import com.google.android.gms.measurement.internal.zzke;
import com.google.android.gms.measurement.internal.zzkf;

public final class AppMeasurementService extends Service implements zzke {
    private zzkf zza;

    private final zzkf zzd() {
        if (this.zza == null) {
            this.zza = new zzkf(this);
        }
        return this.zza;
    }

    @Override
    public IBinder onBind(Intent intent) {
        return zzd().zzb(intent);
    }

    @Override
    public void onCreate() {
        super.onCreate();
        zzd().zze();
    }

    @Override
    public void onDestroy() {
        zzd().zzf();
        super.onDestroy();
    }

    @Override
    public void onRebind(Intent intent) {
        zzd().zzg(intent);
    }

    @Override
    public int onStartCommand(Intent intent, int i, int i2) {
        zzd().zza(intent, i, i2);
        return 2;
    }

    @Override
    public boolean onUnbind(Intent intent) {
        zzd().zzj(intent);
        return true;
    }

    @Override
    public final void zza(Intent intent) {
        AppMeasurementReceiver.completeWakefulIntent(intent);
    }

    @Override
    public final void zzb(JobParameters jobParameters, boolean z) {
        throw new UnsupportedOperationException();
    }

    @Override
    public final boolean zzc(int i) {
        return stopSelfResult(i);
    }
}
