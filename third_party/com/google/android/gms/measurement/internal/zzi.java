package com.google.android.gms.measurement.internal;

final class zzi implements Runnable {
    final com.google.android.gms.internal.measurement.zzcf zza;
    final AppMeasurementDynamiteService zzb;

    zzi(AppMeasurementDynamiteService appMeasurementDynamiteService, com.google.android.gms.internal.measurement.zzcf zzcfVar) {
        this.zzb = appMeasurementDynamiteService;
        this.zza = zzcfVar;
    }

    @Override
    public final void run() {
        this.zzb.zza.zzt().zzt(this.zza);
    }
}
