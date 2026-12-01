package com.google.android.gms.measurement.internal;

final class zziw implements Runnable {
    final zziq zza;
    final long zzb;
    final zziy zzc;

    zziw(zziy zziyVar, zziq zziqVar, long j) {
        this.zzc = zziyVar;
        this.zza = zziqVar;
        this.zzb = j;
    }

    @Override
    public final void run() {
        this.zzc.zzC(this.zza, false, this.zzb);
        zziy zziyVar = this.zzc;
        zziyVar.zza = null;
        zziyVar.zzs.zzt().zzG(null);
    }
}
