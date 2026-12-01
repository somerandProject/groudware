package com.google.android.gms.internal.mlkit_common;

import java.util.Set;
import javax.annotation.CheckForNull;

public abstract class zzap extends zzai implements Set {

    @CheckForNull
    private transient zzam zza;

    zzap() {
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
        return zzax.zza(this);
    }

    @Override
    public abstract zzay iterator();

    public final zzam zzf() {
        zzam zzamVar = this.zza;
        if (zzamVar != null) {
            return zzamVar;
        }
        zzam zzg = zzg();
        this.zza = zzg;
        return zzg;
    }

    zzam zzg() {
        return zzam.zzh(toArray());
    }
}
