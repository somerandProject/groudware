package com.google.android.gms.measurement.internal;

final class zzfb implements Runnable {
    final boolean zza;
    final zzfc zzb;

    zzfb(zzfc zzfcVar, boolean z) {
        this.zzb = zzfcVar;
        this.zza = z;
    }

    @Override
    public final void run() {
        zzlf zzlfVar;
        zzlfVar = this.zzb.zzb;
        zzlfVar.zzJ(this.zza);
    }
}
