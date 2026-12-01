package com.google.android.gms.measurement.internal;

final class zzkq extends zzap {
    final zzkr zza;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzkq(zzkr zzkrVar, zzgz zzgzVar) {
        super(zzgzVar);
        this.zza = zzkrVar;
    }

    @Override
    public final void zzc() {
        this.zza.zza();
        this.zza.zzs.zzay().zzj().zza("Starting upload from DelayedRunnable");
        this.zza.zzf.zzX();
    }
}
