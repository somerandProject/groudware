package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Iterator;
import javax.annotation.CheckForNull;

final class zzcu extends zzcf {
    private final transient zzce zza;
    private final transient zzcc zzb;

    zzcu(zzce zzceVar, zzcc zzccVar) {
        this.zza = zzceVar;
        this.zzb = zzccVar;
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        return this.zza.get(obj) != null;
    }

    @Override
    public final Iterator iterator() {
        return this.zzb.listIterator(0);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    final int zza(Object[] objArr, int i) {
        return this.zzb.zza(objArr, i);
    }

    @Override
    public final zzda iterator() {
        return this.zzb.listIterator(0);
    }
}
