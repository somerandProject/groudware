package com.google.android.gms.internal.play_billing;

import java.util.Set;
import javax.annotation.CheckForNull;

public abstract class zzy extends zzr implements Set {

    @CheckForNull
    private transient zzu zza;

    zzy() {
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
        return zzag.zza(this);
    }

    @Override
    public zzu zzd() {
        zzu zzuVar = this.zza;
        if (zzuVar != null) {
            return zzuVar;
        }
        zzu zzh = zzh();
        this.zza = zzh;
        return zzh;
    }

    @Override
    public abstract zzah iterator();

    zzu zzh() {
        Object[] array = toArray();
        int i = zzu.zzd;
        return zzu.zzi(array, array.length);
    }
}
