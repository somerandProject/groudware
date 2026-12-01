package com.google.android.gms.measurement.internal;

import com.google.android.gms.common.internal.Preconditions;

final class zzgn implements Runnable {
    final zzq zza;
    final zzgw zzb;

    zzgn(zzgw zzgwVar, zzq zzqVar) {
        this.zzb = zzgwVar;
        this.zza = zzqVar;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlfVar = this.zzb.zza;
        zzlfVar.zzA();
        zzlfVar2 = this.zzb.zza;
        zzq zzqVar = this.zza;
        zzlfVar2.zzaz().zzg();
        zzlfVar2.zzB();
        Preconditions.checkNotEmpty(zzqVar.zza);
        zzlfVar2.zzd(zzqVar);
    }
}
