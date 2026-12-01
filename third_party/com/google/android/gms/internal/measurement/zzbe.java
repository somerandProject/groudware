package com.google.android.gms.internal.measurement;

final class zzbe implements zzbf {
    private final zzg zza;
    private final String zzb;

    public zzbe(zzg zzgVar, String str) {
        this.zza = zzgVar;
        this.zzb = str;
    }

    @Override
    public final zzg zza(zzap zzapVar) {
        zzg zza = this.zza.zza();
        zza.zze(this.zzb, zzapVar);
        return zza;
    }
}
