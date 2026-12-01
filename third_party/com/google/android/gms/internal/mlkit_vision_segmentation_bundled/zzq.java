package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Collection;
import java.util.Map;
import java.util.Set;
import javax.annotation.CheckForNull;

final class zzq extends zzbh {
    final transient Map zza;
    final zzy zzb;

    zzq(zzy zzyVar, Map map) {
        this.zzb = zzyVar;
        this.zza = map;
    }

    @Override
    public final void clear() {
        Map map;
        Map map2 = this.zza;
        zzy zzyVar = this.zzb;
        map = zzyVar.zza;
        if (map2 == map) {
            zzyVar.zzn();
        } else {
            zzba.zza(new zzp(this));
        }
    }

    @Override
    public final boolean containsKey(@CheckForNull Object obj) {
        return zzbi.zzb(this.zza, obj);
    }

    @Override
    public final boolean equals(@CheckForNull Object obj) {
        return this == obj || this.zza.equals(obj);
    }

    @Override
    @CheckForNull
    public final Object get(@CheckForNull Object obj) {
        Collection collection = (Collection) zzbi.zza(this.zza, obj);
        if (collection == null) {
            return null;
        }
        return this.zzb.zzb(obj, collection);
    }

    @Override
    public final int hashCode() {
        return this.zza.hashCode();
    }

    @Override
    public final Set keySet() {
        return this.zzb.zzq();
    }

    @Override
    @CheckForNull
    public final Object remove(@CheckForNull Object obj) {
        Collection collection = (Collection) this.zza.remove(obj);
        if (collection == null) {
            return null;
        }
        Collection zza = this.zzb.zza();
        zza.addAll(collection);
        zzy.zzg(this.zzb, collection.size());
        collection.clear();
        return zza;
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    public final String toString() {
        return this.zza.toString();
    }

    @Override
    protected final Set zza() {
        return new zzo(this);
    }
}
