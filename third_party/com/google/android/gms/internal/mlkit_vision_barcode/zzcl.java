package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import javax.annotation.CheckForNull;

class zzcl extends zzcx {
    final Map zzb;

    zzcl(Map map) {
        Objects.requireNonNull(map);
        this.zzb = map;
    }

    @Override
    public void clear() {
        this.zzb.clear();
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        return this.zzb.containsKey(obj);
    }

    @Override
    public final boolean isEmpty() {
        return this.zzb.isEmpty();
    }

    @Override
    public Iterator iterator() {
        return new zzci(this.zzb.entrySet().iterator());
    }

    @Override
    public boolean remove(@CheckForNull Object obj) {
        if (!contains(obj)) {
            return false;
        }
        this.zzb.remove(obj);
        return true;
    }

    @Override
    public final int size() {
        return this.zzb.size();
    }
}
