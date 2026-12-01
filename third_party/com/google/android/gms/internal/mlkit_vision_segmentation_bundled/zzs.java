package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzs extends zzbf {
    final zzy zza;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzs(zzy zzyVar, Map map) {
        super(map);
        this.zza = zzyVar;
    }

    @Override
    public final void clear() {
        zzba.zza(iterator());
    }

    @Override
    public final boolean containsAll(Collection collection) {
        return this.zzb.keySet().containsAll(collection);
    }

    @Override
    public final boolean equals(@CheckForNull Object obj) {
        return this == obj || this.zzb.keySet().equals(obj);
    }

    @Override
    public final int hashCode() {
        return this.zzb.keySet().hashCode();
    }

    @Override
    public final Iterator iterator() {
        return new zzr(this, this.zzb.entrySet().iterator());
    }

    @Override
    public final boolean remove(@CheckForNull Object obj) {
        Collection collection = (Collection) this.zzb.remove(obj);
        if (collection == null) {
            return false;
        }
        int size = collection.size();
        collection.clear();
        zzy.zzg(this.zza, size);
        return size > 0;
    }
}
