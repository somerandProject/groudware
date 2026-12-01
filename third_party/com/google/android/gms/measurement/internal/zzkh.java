package com.google.android.gms.measurement.internal;

final class zzkh implements Runnable {
    final long zza;
    final zzko zzb;

    zzkh(zzko zzkoVar, long j) {
        this.zzb = zzkoVar;
        this.zza = j;
    }

    @Override
    public final void run() {
        zzko.zzj(this.zzb, this.zza);
    }
}
