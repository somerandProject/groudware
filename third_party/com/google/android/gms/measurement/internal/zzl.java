package com.google.android.gms.measurement.internal;

final class zzl implements Runnable {
    final zzo zza;
    final AppMeasurementDynamiteService zzb;

    zzl(AppMeasurementDynamiteService appMeasurementDynamiteService, zzo zzoVar) {
        this.zzb = appMeasurementDynamiteService;
        this.zza = zzoVar;
    }

    @Override
    public final void run() {
        this.zzb.zza.zzq().zzT(this.zza);
    }
}
