package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzaj extends AbstractSet {
    final zzam zza;

    zzaj(zzam zzamVar) {
        this.zza = zzamVar;
    }

    @Override
    public final void clear() {
        this.zza.clear();
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        return this.zza.containsKey(obj);
    }

    @Override
    public final Iterator iterator() {
        zzam zzamVar = this.zza;
        Map zzl = zzamVar.zzl();
        return zzl != null ? zzl.keySet().iterator() : new zzae(zzamVar);
    }

    @Override
    public final boolean remove(@CheckForNull Object obj) {
        Object zzx;
        Object obj2;
        Map zzl = this.zza.zzl();
        if (zzl != null) {
            return zzl.keySet().remove(obj);
        }
        zzx = this.zza.zzx(obj);
        obj2 = zzam.zzd;
        return zzx != obj2;
    }

    @Override
    public final int size() {
        return this.zza.size();
    }
}
