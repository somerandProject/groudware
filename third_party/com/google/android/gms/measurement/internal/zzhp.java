package com.google.android.gms.measurement.internal;

final class zzhp implements Runnable {
    final String zza;
    final String zzb;
    final Object zzc;
    final long zzd;
    final zzij zze;

    zzhp(zzij zzijVar, String str, String str2, Object obj, long j) {
        this.zze = zzijVar;
        this.zza = str;
        this.zzb = str2;
        this.zzc = obj;
        this.zzd = j;
    }

    @Override
    public final void run() {
        this.zze.zzY(this.zza, this.zzb, this.zzc, this.zzd);
    }
}
