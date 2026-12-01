package com.google.android.gms.measurement.internal;

final class zzb implements Runnable {
    final String zza;
    final long zzb;
    final zzd zzc;

    zzb(zzd zzdVar, String str, long j) {
        this.zzc = zzdVar;
        this.zza = str;
        this.zzb = j;
    }

    @Override
    public final void run() {
        zzd.zzb(this.zzc, this.zza, this.zzb);
    }
}
