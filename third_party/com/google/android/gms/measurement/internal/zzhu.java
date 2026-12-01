package com.google.android.gms.measurement.internal;

import java.util.concurrent.atomic.AtomicReference;

final class zzhu implements Runnable {
    final AtomicReference zza;
    final String zzb;
    final String zzc;
    final zzij zzd;

    zzhu(zzij zzijVar, AtomicReference atomicReference, String str, String str2, String str3) {
        this.zzd = zzijVar;
        this.zza = atomicReference;
        this.zzb = str2;
        this.zzc = str3;
    }

    @Override
    public final void run() {
        this.zzd.zzs.zzt().zzw(this.zza, null, this.zzb, this.zzc);
    }
}
