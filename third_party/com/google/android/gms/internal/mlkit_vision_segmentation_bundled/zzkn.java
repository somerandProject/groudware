package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.android.gms.common.internal.Objects;

public final class zzkn {
    private final zzkl zza;
    private final Float zzb;
    private final Boolean zzc;

    zzkn(zzkk zzkkVar, zzkm zzkmVar) {
        zzkl zzklVar;
        Float f;
        Boolean bool;
        zzklVar = zzkkVar.zza;
        this.zza = zzklVar;
        f = zzkkVar.zzb;
        this.zzb = f;
        bool = zzkkVar.zzc;
        this.zzc = bool;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzkn)) {
            return false;
        }
        zzkn zzknVar = (zzkn) obj;
        return Objects.equal(this.zza, zzknVar.zza) && Objects.equal(this.zzb, zzknVar.zzb) && Objects.equal(this.zzc, zzknVar.zzc);
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, this.zzb, this.zzc);
    }

    public final zzkl zza() {
        return this.zza;
    }

    public final Boolean zzb() {
        return this.zzc;
    }

    public final Float zzc() {
        return this.zzb;
    }
}
