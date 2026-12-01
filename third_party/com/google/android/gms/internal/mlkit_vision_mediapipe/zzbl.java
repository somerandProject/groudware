package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.AbstractSet;
import java.util.Iterator;

final class zzbl extends AbstractSet {
    final zzbn zza;

    zzbl(zzbn zzbnVar) {
        this.zza = zzbnVar;
    }

    @Override
    public final Iterator iterator() {
        return new zzbk(this);
    }

    @Override
    public final int size() {
        int i;
        i = this.zza.zzd;
        return i;
    }
}
