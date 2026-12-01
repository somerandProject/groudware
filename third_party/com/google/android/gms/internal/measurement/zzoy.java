package com.google.android.gms.internal.measurement;

public final class zzoy implements zzox {
    public static final zzia zza;
    public static final zzia zzb;

    static {
        zzhx zza2 = new zzhx(zzhp.zza("com.google.android.gms.measurement")).zza();
        zza = zza2.zzf("measurement.module.pixie.ees", true);
        zzb = zza2.zzf("measurement.module.pixie.fix_array", true);
    }

    @Override
    public final boolean zza() {
        return true;
    }

    @Override
    public final boolean zzb() {
        return ((Boolean) zzb.zzb()).booleanValue();
    }
}
