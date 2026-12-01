package com.google.android.gms.measurement.internal;

import java.util.concurrent.Callable;

final class zzgt implements Callable {
    final String zza;
    final zzgw zzb;

    zzgt(zzgw zzgwVar, String str) {
        this.zzb = zzgwVar;
        this.zza = str;
    }

    @Override
    public final Object call() throws Exception {
        zzlf zzlfVar;
        zzlf zzlfVar2;
        zzlfVar = this.zzb.zza;
        zzlfVar.zzA();
        zzlfVar2 = this.zzb.zza;
        return zzlfVar2.zzi().zzu(this.zza);
    }
}
