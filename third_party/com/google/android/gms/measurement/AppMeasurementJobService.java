package com.google.android.gms.measurement;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import com.google.android.gms.measurement.internal.zzke;
import com.google.android.gms.measurement.internal.zzkf;

public final class AppMeasurementJobService extends JobService implements zzke {
    private zzkf zza;

    private final zzkf zzd() {
        if (this.zza == null) {
            this.zza = new zzkf(this);
        }
        return this.zza;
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
    public boolean onStartJob(JobParameters jobParameters) {
        zzd().zzi(jobParameters);
        return true;
    }

    @Override
    public boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override
    public boolean onUnbind(Intent intent) {
        zzd().zzj(intent);
        return true;
    }

    @Override
    public final void zza(Intent intent) {
    }

    @Override
    public final void zzb(JobParameters jobParameters, boolean z) {
        jobFinished(jobParameters, false);
    }

    @Override
    public final boolean zzc(int i) {
        throw new UnsupportedOperationException();
    }
}
