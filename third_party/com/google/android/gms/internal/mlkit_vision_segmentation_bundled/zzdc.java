package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.android.gms.common.internal.Objects;

public final class zzdc {
    private final zzjd zza;
    private final Boolean zzb;
    private final zzis zzc;
    private final zzkn zzd;

    zzdc(zzda zzdaVar, zzdb zzdbVar) {
        zzjd zzjdVar;
        Boolean bool;
        zzkn zzknVar;
        zzjdVar = zzdaVar.zza;
        this.zza = zzjdVar;
        bool = zzdaVar.zzb;
        this.zzb = bool;
        this.zzc = null;
        zzknVar = zzdaVar.zzc;
        this.zzd = zzknVar;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzdc)) {
            return false;
        }
        zzdc zzdcVar = (zzdc) obj;
        if (Objects.equal(this.zza, zzdcVar.zza) && Objects.equal(this.zzb, zzdcVar.zzb)) {
            zzis zzisVar = zzdcVar.zzc;
            if (Objects.equal(null, null) && Objects.equal(this.zzd, zzdcVar.zzd)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, this.zzb, null, this.zzd);
    }

    public final zzjd zza() {
        return this.zza;
    }

    public final zzkn zzb() {
        return this.zzd;
    }

    public final Boolean zzc() {
        return this.zzb;
    }
}
