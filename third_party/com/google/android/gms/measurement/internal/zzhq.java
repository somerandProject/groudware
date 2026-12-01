package com.google.android.gms.measurement.internal;

import java.util.concurrent.atomic.AtomicReference;

final class zzhq implements Runnable {
    final AtomicReference zza;
    final boolean zzb;
    final zzij zzc;

    zzhq(zzij zzijVar, AtomicReference atomicReference, boolean z) {
        this.zzc = zzijVar;
        this.zza = atomicReference;
        this.zzb = z;
    }

    @Override
    public final void run() {
        this.zzc.zzs.zzt().zzx(this.zza, this.zzb);
    }
}
