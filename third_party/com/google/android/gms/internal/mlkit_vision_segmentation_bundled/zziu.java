package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

public final class zziu {
    private Long zza;
    private zzjd zzb;
    private Boolean zzc;
    private Boolean zzd;
    private Boolean zze;

    public final zziu zza(Boolean bool) {
        this.zzd = bool;
        return this;
    }

    public final zziu zzb(Boolean bool) {
        this.zze = bool;
        return this;
    }

    public final zziu zzc(Long l) {
        this.zza = Long.valueOf(l.longValue() & Long.MAX_VALUE);
        return this;
    }

    public final zziu zzd(zzjd zzjdVar) {
        this.zzb = zzjdVar;
        return this;
    }

    public final zziu zze(Boolean bool) {
        this.zzc = bool;
        return this;
    }

    public final zziw zzf() {
        return new zziw(this, null);
    }
}
