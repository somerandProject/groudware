package com.google.android.gms.measurement.internal;

final class zzgm implements Runnable {
    final zzq zza;
    final zzgw zzb;

    zzgm(zzgw zzgwVar, zzq zzqVar) {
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
        zzlfVar2.zzQ(this.zza);
    }
}
