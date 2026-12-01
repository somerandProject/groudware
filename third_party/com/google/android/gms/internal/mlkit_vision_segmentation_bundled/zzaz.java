package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Set;
import javax.annotation.CheckForNull;

public abstract class zzaz extends zzar implements Set {

    @CheckForNull
    private transient zzaw zza;

    zzaz() {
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
        return zzbs.zza(this);
    }

    @Override
    public abstract zzbu iterator();

    public final zzaw zzf() {
        zzaw zzawVar = this.zza;
        if (zzawVar != null) {
            return zzawVar;
        }
        zzaw zzg = zzg();
        this.zza = zzg;
        return zzg;
    }

    zzaw zzg() {
        return zzaw.zzg(toArray());
    }
}
