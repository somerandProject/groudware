package com.google.android.gms.measurement.internal;

final class zzkv implements Runnable {
    final zzlg zza;
    final zzlf zzb;

    zzkv(zzlf zzlfVar, zzlg zzlgVar) {
        this.zzb = zzlfVar;
        this.zza = zzlgVar;
    }

    @Override
    public final void run() {
        zzlf.zzy(this.zzb, this.zza);
        this.zzb.zzS();
    }
}
