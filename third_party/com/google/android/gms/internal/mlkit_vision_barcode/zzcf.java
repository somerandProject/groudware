package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Set;
import javax.annotation.CheckForNull;

public abstract class zzcf extends zzbx implements Set {

    @CheckForNull
    private transient zzcc zza;

    zzcf() {
    }

    @Override
    public final boolean equals(@CheckForNull Object obj) {
        if (obj == this || obj == this) {
            return true;
        }
        if (obj instanceof Set) {
            Set set = (Set) obj;
            try {
                if (size() == set.size()) {
                    if (containsAll(set)) {
                        return true;
                    }
                }
            } catch (ClassCastException | NullPointerException unused) {
            }
        }
        return false;
    }

    @Override
    public final int hashCode() {
        return zzcy.zza(this);
    }

    @Override
    public abstract zzda iterator();

    public final zzcc zzf() {
        zzcc zzccVar = this.zza;
        if (zzccVar != null) {
            return zzccVar;
        }
        zzcc zzg = zzg();
        this.zza = zzg;
        return zzg;
    }

    zzcc zzg() {
        return zzcc.zzg(toArray());
    }
}
