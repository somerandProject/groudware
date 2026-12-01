package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

public final class zzcz {
    private zzdc zza;
    private Integer zzb;
    private zzim zzc;

    public final zzcz zza(Integer num) {
        this.zzb = Integer.valueOf(num.intValue() & Integer.MAX_VALUE);
        return this;
    }

    public final zzcz zzb(zzim zzimVar) {
        this.zzc = zzimVar;
        return this;
    }

    public final zzcz zzc(zzdc zzdcVar) {
        this.zza = zzdcVar;
        return this;
    }

    public final zzde zze() {
        return new zzde(this, null);
    }
}
