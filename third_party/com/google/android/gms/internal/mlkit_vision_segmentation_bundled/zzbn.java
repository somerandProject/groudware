package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzbn extends zzaz {
    private final transient zzay zza;
    private final transient Object[] zzb;
    private final transient int zzc;

    zzbn(zzay zzayVar, Object[] objArr, int i, int i2) {
        this.zza = zzayVar;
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
    public final zzbu iterator() {
        return zzf().listIterator(0);
    }

    @Override
    final zzaw zzg() {
        return new zzbm(this);
    }
}
