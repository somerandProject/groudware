package com.google.android.gms.measurement.internal;

final class zzgg implements Runnable {
    final zzac zza;
    final zzq zzb;
    final zzgw zzc;

    zzgg(zzgw zzgwVar, zzac zzacVar, zzq zzqVar) {
        this.zzc = zzgwVar;
        this.zza = zzacVar;
        this.zzb = zzqVar;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlf zzlfVar3;
        zzlfVar = this.zzc.zza;
        zzlfVar.zzA();
        if (this.zza.zzc.zza() == null) {
            zzlfVar3 = this.zzc.zza;
            zzlfVar3.zzO(this.zza, this.zzb);
        } else {
            zzlfVar2 = this.zzc.zza;
            zzlfVar2.zzU(this.zza, this.zzb);
        }
    }
}
