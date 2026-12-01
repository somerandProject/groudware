package com.google.android.gms.internal.play_billing;

import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzac extends zzy {
    private final transient zzx zza;
    private final transient Object[] zzb;
    private final transient int zzc;

    zzac(zzx zzxVar, Object[] objArr, int i, int i2) {
        this.zza = zzxVar;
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
        return zzd().listIterator(0);
    }

    @Override
    public final int size() {
        return this.zzc;
    }

    @Override
    final int zza(Object[] objArr, int i) {
        return zzd().zza(objArr, 0);
    }

    @Override
    public final zzah iterator() {
        return zzd().listIterator(0);
    }

    @Override
    final boolean zzf() {
        throw null;
    }

    @Override
    final zzu zzh() {
        return new zzab(this);
    }
}
