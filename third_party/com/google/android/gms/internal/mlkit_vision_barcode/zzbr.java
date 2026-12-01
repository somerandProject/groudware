package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Map;

final class zzbr extends AbstractCollection {
    final zzbs zza;

    zzbr(zzbs zzbsVar) {
        this.zza = zzbsVar;
    }

    @Override
    public final void clear() {
        this.zza.clear();
    }

    @Override
    public final Iterator iterator() {
        zzbs zzbsVar = this.zza;
        Map zzl = zzbsVar.zzl();
        return zzl != null ? zzl.values().iterator() : new zzbm(zzbsVar);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }
}
