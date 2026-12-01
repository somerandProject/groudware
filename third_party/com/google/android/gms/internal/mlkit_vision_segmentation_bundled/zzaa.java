package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Map;
import java.util.Set;
import javax.annotation.CheckForNull;

abstract class zzaa implements zzbj {

    @CheckForNull
    private transient Set zza;

    @CheckForNull
    private transient Map zzb;

    zzaa() {
    }

    public final boolean equals(@CheckForNull Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof zzbj) {
            return zzp().equals(((zzbj) obj).zzp());
        }
        return false;
    }

    public final int hashCode() {
        return zzp().hashCode();
    }

    public final String toString() {
        return ((zzq) zzp()).zza.toString();
    }

    abstract Map zzk();

    abstract Set zzl();

    @Override
    public boolean zzo(Object obj, Object obj2) {
        throw null;
    }

    @Override
    public final Map zzp() {
        Map map = this.zzb;
        if (map != null) {
            return map;
        }
        Map zzk = zzk();
        this.zzb = zzk;
        return zzk;
    }

    @Override
    public final Set zzq() {
        Set set = this.zza;
        if (set != null) {
            return set;
        }
        Set zzl = zzl();
        this.zza = zzl;
        return zzl;
    }
}
