package com.google.android.gms.internal.mlkit_vision_barcode;

import com.google.android.gms.common.internal.Objects;

public final class zzmy {
    private final zzcc zza;

    zzmy(zzmw zzmwVar, zzmx zzmxVar) {
        zzcc zzccVar;
        zzccVar = zzmwVar.zza;
        this.zza = zzccVar;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof zzmy) {
            return Objects.equal(this.zza, ((zzmy) obj).zza);
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza);
    }

    public final zzcc zza() {
        return this.zza;
    }
}
