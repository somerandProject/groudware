package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Map;

final class zzal extends AbstractCollection {
    final zzam zza;

    zzal(zzam zzamVar) {
        this.zza = zzamVar;
    }

    @Override
    public final void clear() {
        this.zza.clear();
    }

    @Override
    public final Iterator iterator() {
        zzam zzamVar = this.zza;
        Map zzl = zzamVar.zzl();
        return zzl != null ? zzl.values().iterator() : new zzag(zzamVar);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }
}
