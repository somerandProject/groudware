package com.google.android.gms.measurement.internal;

final class zzic implements Runnable {
    final Boolean zza;
    final zzij zzb;

    zzic(zzij zzijVar, Boolean bool) {
        this.zzb = zzijVar;
        this.zza = bool;
    }

    @Override
    public final void run() {
        this.zzb.zzaa(this.zza, true);
    }
}
