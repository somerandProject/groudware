package com.google.android.gms.internal.mlkit_vision_barcode;

import com.google.android.gms.common.internal.Objects;

public final class zzdy {
    private final zzkj zza;
    private final Boolean zzb;
    private final Boolean zzc;
    private final zzjy zzd;
    private final zzmy zze;
    private final zzcc zzf;
    private final zzcc zzg;

    zzdy(zzdw zzdwVar, zzdx zzdxVar) {
        zzkj zzkjVar;
        Boolean bool;
        zzmy zzmyVar;
        zzcc zzccVar;
        zzcc zzccVar2;
        zzkjVar = zzdwVar.zza;
        this.zza = zzkjVar;
        this.zzb = null;
        bool = zzdwVar.zzb;
        this.zzc = bool;
        this.zzd = null;
        zzmyVar = zzdwVar.zzc;
        this.zze = zzmyVar;
        zzccVar = zzdwVar.zzd;
        this.zzf = zzccVar;
        zzccVar2 = zzdwVar.zze;
        this.zzg = zzccVar2;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzdy)) {
            return false;
        }
        zzdy zzdyVar = (zzdy) obj;
        if (Objects.equal(this.zza, zzdyVar.zza)) {
            Boolean bool = zzdyVar.zzb;
            if (Objects.equal(null, null) && Objects.equal(this.zzc, zzdyVar.zzc)) {
                zzjy zzjyVar = zzdyVar.zzd;
                if (Objects.equal(null, null) && Objects.equal(this.zze, zzdyVar.zze) && Objects.equal(this.zzf, zzdyVar.zzf) && Objects.equal(this.zzg, zzdyVar.zzg)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, null, this.zzc, null, this.zze, this.zzf, this.zzg);
    }

    public final zzcc zza() {
        return this.zzf;
    }

    public final zzcc zzb() {
        return this.zzg;
    }

    public final zzkj zzc() {
        return this.zza;
    }

    public final zzmy zzd() {
        return this.zze;
    }

    public final Boolean zze() {
        return this.zzc;
    }
}
