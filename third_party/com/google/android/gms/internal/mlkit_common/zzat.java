package com.google.android.gms.internal.mlkit_common;

import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzat extends zzap {
    private final transient zzao zza;
    private final transient Object[] zzb;
    private final transient int zzc;

    zzat(zzao zzaoVar, Object[] objArr, int i, int i2) {
        this.zza = zzaoVar;
        this.zzb = objArr;
        this.zzc = i2;
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        if (obj instanceof Map.Entry) {
            Map.Entry entry = (Map.Entry) obj;
            Object key = entry.getKey();
            Object value = entry.getValue();
            if (value != null && value.equals(this.zza.get(key))) {
                return true;
            }
        }
        return false;
    }

    @Override
    public final Iterator iterator() {
        return zzf().listIterator(0);
    }

    @Override
    public final int size() {
        return this.zzc;
    }

    @Override
    final int zza(Object[] objArr, int i) {
        return zzf().zza(objArr, 0);
    }

    @Override
    public final zzay iterator() {
        return zzf().listIterator(0);
    }

    @Override
    final zzam zzg() {
        return new zzas(this);
    }
}
