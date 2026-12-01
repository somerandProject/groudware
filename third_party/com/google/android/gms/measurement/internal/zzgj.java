package com.google.android.gms.measurement.internal;

import java.util.concurrent.Callable;

final class zzgj implements Callable {
    final String zza;
    final String zzb;
    final String zzc;
    final zzgw zzd;

    zzgj(zzgw zzgwVar, String str, String str2, String str3) {
        this.zzd = zzgwVar;
        this.zza = str;
        this.zzb = str2;
        this.zzc = str3;
    }

    @Override
    public final Object call() throws Exception {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlfVar = this.zzd.zza;
        zzlfVar.zzA();
        zzlfVar2 = this.zzd.zza;
        return zzlfVar2.zzi().zzv(this.zza, this.zzb, this.zzc);
    }
}
