package com.google.android.gms.internal.measurement;

final class zzbd implements zzbf {
    private final zzg zza;
    private final String zzb;

    public zzbd(zzg zzgVar, String str) {
        this.zza = zzgVar;
        this.zzb = str;
    }

    @Override
    public final zzg zza(zzap zzapVar) {
        zzg zza = this.zza.zza();
        zza.zzf(this.zzb, zzapVar);
        return zza;
    }
}
