package com.google.android.gms.measurement.internal;

import com.google.android.gms.internal.measurement.zzpi;

final class zzid implements Runnable {
    final zzai zza;
    final long zzb;
    final int zzc;
    final long zzd;
    final boolean zze;
    final zzai zzf;
    final zzij zzg;

    zzid(zzij zzijVar, zzai zzaiVar, long j, int i, long j2, boolean z, zzai zzaiVar2) {
        this.zzg = zzijVar;
        this.zza = zzaiVar;
        this.zzb = j;
        this.zzc = i;
        this.zzd = j2;
        this.zze = z;
        this.zzf = zzaiVar2;
    }

    @Override
    public final void run() {
        this.zzg.zzV(this.zza);
        this.zzg.zzL(this.zzb, false);
        zzij.zzw(this.zzg, this.zza, this.zzc, this.zzd, true, this.zze);
        zzpi.zzc();
        if (this.zzg.zzs.zzf().zzs(null, zzeh.zzaz)) {
            zzij.zzv(this.zzg, this.zza, this.zzf);
        }
    }
}
