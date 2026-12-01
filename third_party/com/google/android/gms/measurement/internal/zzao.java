package com.google.android.gms.measurement.internal;

final class zzao implements Runnable {
    final zzgz zza;
    final zzap zzb;

    zzao(zzap zzapVar, zzgz zzgzVar) {
        this.zzb = zzapVar;
        this.zza = zzgzVar;
    }

    @Override
    public final void run() {
        this.zza.zzaw();
        if (zzab.zza()) {
            this.zza.zzaz().zzp(this);
            return;
        }
        boolean zze = this.zzb.zze();
        this.zzb.zzd = 0L;
        if (zze) {
            this.zzb.zzc();
        }
    }
}
