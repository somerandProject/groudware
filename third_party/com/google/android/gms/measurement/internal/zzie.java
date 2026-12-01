package com.google.android.gms.measurement.internal;

import com.google.android.gms.internal.measurement.zzpi;

final class zzie implements Runnable {
    final zzai zza;
    final int zzb;
    final long zzc;
    final boolean zzd;
    final zzai zze;
    final zzij zzf;

    zzie(zzij zzijVar, zzai zzaiVar, int i, long j, boolean z, zzai zzaiVar2) {
        this.zzf = zzijVar;
        this.zza = zzaiVar;
        this.zzb = i;
        this.zzc = j;
        this.zzd = z;
        this.zze = zzaiVar2;
    }

    @Override
    public final void run() {
        this.zzf.zzV(this.zza);
        zzij.zzw(this.zzf, this.zza, this.zzb, this.zzc, false, this.zzd);
        zzpi.zzc();
        if (this.zzf.zzs.zzf().zzs(null, zzeh.zzaz)) {
            zzij.zzv(this.zzf, this.zza, this.zze);
        }
    }
}
