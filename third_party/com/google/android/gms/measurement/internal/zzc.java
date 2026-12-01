package com.google.android.gms.measurement.internal;

final class zzc implements Runnable {
    final long zza;
    final zzd zzb;

    zzc(zzd zzdVar, long j) {
        this.zzb = zzdVar;
        this.zza = j;
    }

    @Override
    public final void run() {
        this.zzb.zzj(this.zza);
    }
}
