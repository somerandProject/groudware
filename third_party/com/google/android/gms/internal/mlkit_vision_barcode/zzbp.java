package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.CheckForNull;

final class zzbp extends AbstractSet {
    final zzbs zza;

    zzbp(zzbs zzbsVar) {
        this.zza = zzbsVar;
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
        zzbs zzbsVar = this.zza;
        Map zzl = zzbsVar.zzl();
        return zzl != null ? zzl.keySet().iterator() : new zzbk(zzbsVar);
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
        obj2 = zzbs.zzd;
        return zzx != obj2;
    }

    @Override
    public final int size() {
        return this.zza.size();
    }
}
