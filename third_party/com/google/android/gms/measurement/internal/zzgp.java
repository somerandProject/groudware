package com.google.android.gms.measurement.internal;

final class zzgp implements Runnable {
    final zzaw zza;
    final zzq zzb;
    final zzgw zzc;

    zzgp(zzgw zzgwVar, zzaw zzawVar, zzq zzqVar) {
        this.zzc = zzgwVar;
        this.zza = zzawVar;
        this.zzb = zzqVar;
    }

    @Override
    public final void run() {
        this.zzc.zzv(this.zzc.zzb(this.zza, this.zzb), this.zzb);
    }
}
