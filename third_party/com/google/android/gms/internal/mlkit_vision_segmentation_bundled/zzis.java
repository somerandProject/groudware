package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.android.gms.common.internal.Objects;

public final class zzis {
    private final zziq zza;
    private final Integer zzb;
    private final Integer zzc;
    private final Boolean zzd;

    zzis(zzip zzipVar, zzir zzirVar) {
        zziq zziqVar;
        Integer num;
        zziqVar = zzipVar.zza;
        this.zza = zziqVar;
        num = zzipVar.zzb;
        this.zzb = num;
        this.zzc = null;
        this.zzd = null;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zzis)) {
            return false;
        }
        zzis zzisVar = (zzis) obj;
        if (Objects.equal(this.zza, zzisVar.zza) && Objects.equal(this.zzb, zzisVar.zzb)) {
            Integer num = zzisVar.zzc;
            if (Objects.equal(null, null)) {
                Boolean bool = zzisVar.zzd;
                if (Objects.equal(null, null)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, this.zzb, null, null);
    }

    public final zziq zza() {
        return this.zza;
    }

    public final Integer zzb() {
        return this.zzb;
    }
}
