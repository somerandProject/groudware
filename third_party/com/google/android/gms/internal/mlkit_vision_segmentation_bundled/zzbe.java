package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Collection;
import java.util.HashSet;
import java.util.Map;
import java.util.Objects;
import javax.annotation.CheckForNull;

abstract class zzbe extends zzbr {
    zzbe() {
    }

    @Override
    public final void clear() {
        zza().clear();
    }

    @Override
    public boolean contains(@CheckForNull Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        Object zza = zzbi.zza(zza(), key);
        if (zzg.zza(zza, entry.getValue())) {
            return zza != null || zzbi.zzb(((zzq) zza()).zza, key);
        }
        return false;
    }

    @Override
    public final boolean isEmpty() {
        return zza().isEmpty();
    }

    @Override
    public boolean remove(@CheckForNull Object obj) {
        if (contains(obj) && (obj instanceof Map.Entry)) {
            return ((zzq) zza()).zzb.zzq().remove(((Map.Entry) obj).getKey());
        }
        return false;
    }

    @Override
    public final int size() {
        return zza().size();
    }

    abstract Map zza();

    @Override
    public final boolean removeAll(Collection collection) {
        Objects.requireNonNull(collection);
        try {
            return zzbs.zzb(this, collection);
        } catch (UnsupportedOperationException unused) {
            return zzbs.zzc(this, collection.iterator());
        }
    }

    @Override
    public final boolean retainAll(Collection collection) {
        int i;
        Objects.requireNonNull(collection);
        try {
            return super.retainAll(collection);
        } catch (UnsupportedOperationException unused) {
            int size = collection.size();
            if (size < 3) {
                zzad.zza(size, "expectedSize");
                i = size + 1;
            } else {
                i = size < 1073741824 ? (int) ((size / 0.75f) + 1.0f) : Integer.MAX_VALUE;
            }
            HashSet hashSet = new HashSet(i);
            for (Object obj : collection) {
                if (contains(obj) && (obj instanceof Map.Entry)) {
                    hashSet.add(((Map.Entry) obj).getKey());
                }
            }
            return ((zzq) zza()).zzb.zzq().retainAll(hashSet);
        }
    }
}
