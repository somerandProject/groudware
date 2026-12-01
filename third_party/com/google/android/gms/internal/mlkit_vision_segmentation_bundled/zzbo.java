package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Iterator;
import javax.annotation.CheckForNull;

final class zzbo extends zzaz {
    private final transient zzay zza;
    private final transient zzaw zzb;

    zzbo(zzay zzayVar, zzaw zzawVar) {
        this.zza = zzayVar;
        this.zzb = zzawVar;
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
        return this.zzb.zza(objArr, 0);
    }

    @Override
    public final zzbu iterator() {
        return this.zzb.listIterator(0);
    }
}
