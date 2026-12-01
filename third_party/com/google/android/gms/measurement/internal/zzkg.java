package com.google.android.gms.measurement.internal;

final class zzkg implements Runnable {
    final long zza;
    final zzko zzb;

    zzkg(zzko zzkoVar, long j) {
        this.zzb = zzkoVar;
        this.zza = j;
    }

    @Override
    public final void run() {
        zzko.zzl(this.zzb, this.zza);
    }
}
