package com.google.android.gms.measurement.internal;

final class zzgq implements Runnable {
    final zzaw zza;
    final String zzb;
    final zzgw zzc;

    zzgq(zzgw zzgwVar, zzaw zzawVar, String str) {
        this.zzc = zzgwVar;
        this.zza = zzawVar;
        this.zzb = str;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlfVar = this.zzc.zza;
        zzlfVar.zzA();
        zzlfVar2 = this.zzc.zza;
        zzlfVar2.zzF(this.zza, this.zzb);
    }
}
