package com.google.android.gms.measurement.internal;

final class zzkd implements Runnable {
    final zzlf zza;
    final Runnable zzb;

    zzkd(zzkf zzkfVar, zzlf zzlfVar, Runnable runnable) {
        this.zza = zzlfVar;
        this.zzb = runnable;
    }

    @Override
    public final void run() {
        this.zza.zzA();
        this.zza.zzz(this.zzb);
        this.zza.zzX();
    }
}
