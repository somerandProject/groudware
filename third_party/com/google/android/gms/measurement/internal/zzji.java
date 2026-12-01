package com.google.android.gms.measurement.internal;

final class zzji extends zzap {
    final zzjy zza;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzji(zzjy zzjyVar, zzgz zzgzVar) {
        super(zzgzVar);
        this.zza = zzjyVar;
    }

    @Override
    public final void zzc() {
        zzjy zzjyVar = this.zza;
        zzjyVar.zzg();
        if (zzjyVar.zzL()) {
            zzjyVar.zzs.zzay().zzj().zza("Inactivity, disconnecting from the service");
            zzjyVar.zzs();
        }
    }
}
