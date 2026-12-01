package com.google.android.gms.measurement.internal;

final class zzgs implements Runnable {
    final zzli zza;
    final zzq zzb;
    final zzgw zzc;

    zzgs(zzgw zzgwVar, zzli zzliVar, zzq zzqVar) {
        this.zzc = zzgwVar;
        this.zza = zzliVar;
        this.zzb = zzqVar;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlf zzlfVar3;
        zzlfVar = this.zzc.zza;
        zzlfVar.zzA();
        if (this.zza.zza() == null) {
            zzlfVar3 = this.zzc.zza;
            zzlfVar3.zzP(this.zza, this.zzb);
        } else {
            zzlfVar2 = this.zzc.zza;
            zzlfVar2.zzW(this.zza, this.zzb);
        }
    }
}
