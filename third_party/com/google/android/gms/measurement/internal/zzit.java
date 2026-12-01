package com.google.android.gms.measurement.internal;

final class zzit implements Runnable {
    final zziq zza;
    final zziq zzb;
    final long zzc;
    final boolean zzd;
    final zziy zze;

    zzit(zziy zziyVar, zziq zziqVar, zziq zziqVar2, long j, boolean z) {
        this.zze = zziyVar;
        this.zza = zziqVar;
        this.zzb = zziqVar2;
        this.zzc = j;
        this.zzd = z;
    }

    @Override
    public final void run() {
        this.zze.zzB(this.zza, this.zzb, this.zzc, this.zzd, null);
    }
}
