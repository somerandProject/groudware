package com.google.android.gms.internal.measurement;

public final class zznx implements zznw {
    public static final zzia zza;
    public static final zzia zzb;
    public static final zzia zzc;
    public static final zzia zzd;

    static {
        zzhx zza2 = new zzhx(zzhp.zza("com.google.android.gms.measurement")).zzb().zza();
        zza = zza2.zzf("measurement.enhanced_campaign.client", true);
        zzb = zza2.zzf("measurement.enhanced_campaign.service", true);
        zzc = zza2.zzf("measurement.enhanced_campaign.srsltid.client", true);
        zzd = zza2.zzf("measurement.enhanced_campaign.srsltid.service", true);
    }

    @Override
    public final boolean zza() {
        return true;
    }

    @Override
    public final boolean zzb() {
        return ((Boolean) zza.zzb()).booleanValue();
    }

    @Override
    public final boolean zzc() {
        return ((Boolean) zzb.zzb()).booleanValue();
    }

    @Override
    public final boolean zzd() {
        return ((Boolean) zzc.zzb()).booleanValue();
    }

    @Override
    public final boolean zze() {
        return ((Boolean) zzd.zzb()).booleanValue();
    }
}
