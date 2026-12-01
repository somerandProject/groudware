package com.google.android.gms.measurement.internal;

final class zziv implements Runnable {
    final long zza;
    final zziy zzb;

    zziv(zziy zziyVar, long j) {
        this.zzb = zziyVar;
        this.zza = j;
    }

    @Override
    public final void run() {
        this.zzb.zzs.zzd().zzf(this.zza);
        this.zzb.zza = null;
    }
}
