package com.google.android.gms.measurement.internal;

import com.google.android.gms.common.internal.Preconditions;

final class zzgo implements Runnable {
    final zzq zza;
    final zzgw zzb;

    zzgo(zzgw zzgwVar, zzq zzqVar) {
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
        zzai zzb = zzai.zzb(zzqVar.zzv);
        zzai zzh = zzlfVar2.zzh(zzqVar.zza);
        zzlfVar2.zzay().zzj().zzc("Setting consent, package, consent", zzqVar.zza, zzb);
        zzlfVar2.zzV(zzqVar.zza, zzb);
        if (zzb.zzk(zzh)) {
            zzlfVar2.zzQ(zzqVar);
        }
    }
}
