package com.google.android.gms.measurement.internal;

import com.google.android.gms.common.internal.Preconditions;

final class zzja implements Runnable {
    final zzq zza;
    final boolean zzb;
    final zzli zzc;
    final zzjy zzd;

    zzja(zzjy zzjyVar, zzq zzqVar, boolean z, zzli zzliVar) {
        this.zzd = zzjyVar;
        this.zza = zzqVar;
        this.zzb = z;
        this.zzc = zzliVar;
    }

    @Override
    public final void run() {
        zzek zzekVar;
        zzjy zzjyVar = this.zzd;
        zzekVar = zzjyVar.zzb;
        if (zzekVar == null) {
            zzjyVar.zzs.zzay().zzd().zza("Discarding data. Failed to set user property");
            return;
        }
        Preconditions.checkNotNull(this.zza);
        this.zzd.zzD(zzekVar, this.zzb ? null : this.zzc, this.zza);
        this.zzd.zzQ();
    }
}
