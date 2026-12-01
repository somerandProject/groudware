package com.google.android.gms.measurement.internal;

final class zzgd implements Runnable {
    final zzhh zza;
    final zzge zzb;

    zzgd(zzge zzgeVar, zzhh zzhhVar) {
        this.zzb = zzgeVar;
        this.zza = zzhhVar;
    }

    @Override
    public final void run() {
        zzge.zzA(this.zzb, this.zza);
        this.zzb.zzH(this.zza.zzg);
    }
}
