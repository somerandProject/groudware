package com.google.android.gms.internal.mlkit_common;

import com.google.android.gms.common.internal.Objects;

public final class zziu {
    private final zziq zza;
    private final zzis zzb;
    private final zzis zzc;
    private final Boolean zzd;

    zziu(zzir zzirVar, zzit zzitVar) {
        zziq zziqVar;
        zziqVar = zzirVar.zza;
        this.zza = zziqVar;
        this.zzb = null;
        this.zzc = null;
        this.zzd = null;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zziu)) {
            return false;
        }
        zziu zziuVar = (zziu) obj;
        if (Objects.equal(this.zza, zziuVar.zza)) {
            zzis zzisVar = zziuVar.zzb;
            if (Objects.equal(null, null)) {
                zzis zzisVar2 = zziuVar.zzc;
                if (Objects.equal(null, null)) {
                    Boolean bool = zziuVar.zzd;
                    if (Objects.equal(null, null)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, null, null, null);
    }

    public final zziq zza() {
        return this.zza;
    }
}
