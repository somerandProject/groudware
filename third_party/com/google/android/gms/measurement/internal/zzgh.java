package com.google.android.gms.measurement.internal;

final class zzgh implements Runnable {
    final zzac zza;
    final zzgw zzb;

    zzgh(zzgw zzgwVar, zzac zzacVar) {
        this.zzb = zzgwVar;
        this.zza = zzacVar;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlf zzlfVar3;
        zzlfVar = this.zzb.zza;
        zzlfVar.zzA();
        if (this.zza.zzc.zza() == null) {
            zzlfVar3 = this.zzb.zza;
            zzlfVar3.zzN(this.zza);
        } else {
            zzlfVar2 = this.zzb.zza;
            zzlfVar2.zzT(this.zza);
        }
    }
}
