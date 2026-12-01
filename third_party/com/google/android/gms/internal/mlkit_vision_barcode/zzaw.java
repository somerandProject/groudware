package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Collection;
import java.util.Map;
import java.util.Set;
import javax.annotation.CheckForNull;

final class zzaw extends zzcn {
    final transient Map zza;
    final zzbe zzb;

    zzaw(zzbe zzbeVar, Map map) {
        this.zzb = zzbeVar;
        this.zza = map;
    }

    @Override
    public final void clear() {
        Map map;
        Map map2 = this.zza;
        zzbe zzbeVar = this.zzb;
        map = zzbeVar.zza;
        if (map2 == map) {
            zzbeVar.zzn();
        } else {
            zzcg.zza(new zzav(this));
        }
    }

    @Override
    public final boolean containsKey(@CheckForNull Object obj) {
        return zzco.zzb(this.zza, obj);
    }

    @Override
    public final boolean equals(@CheckForNull Object obj) {
        return this == obj || this.zza.equals(obj);
    }

    @Override
    @CheckForNull
    public final Object get(@CheckForNull Object obj) {
        Collection collection = (Collection) zzco.zza(this.zza, obj);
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
        zzbe.zzg(this.zzb, collection.size());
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
        return new zzau(this);
    }
}
