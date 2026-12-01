package com.google.android.gms.measurement.internal;

final class zzkl extends zzap {
    final zzkm zza;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzkl(zzkm zzkmVar, zzgz zzgzVar) {
        super(zzgzVar);
        this.zza = zzkmVar;
    }

    @Override
    public final void zzc() {
        zzkm zzkmVar = this.zza;
        zzkmVar.zzc.zzg();
        zzkmVar.zzd(false, false, zzkmVar.zzc.zzs.zzav().elapsedRealtime());
        zzkmVar.zzc.zzs.zzd().zzf(zzkmVar.zzc.zzs.zzav().elapsedRealtime());
    }
}
