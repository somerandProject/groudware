package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;

final class zzbk implements Iterator, j$.util.Iterator {
    final zzbl zza;
    private int zzb = 0;

    zzbk(zzbl zzblVar) {
        this.zza = zzblVar;
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Iterator.CC.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(java.util.function.Consumer consumer) {
        forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public final boolean getHasNext() {
        int i;
        int i2 = this.zzb;
        i = this.zza.zza.zzd;
        return i2 < i;
    }

    @Override
    public final Object next() {
        int[] iArr;
        zzai zzi;
        zzbn zzbnVar = this.zza.zza;
        iArr = zzbnVar.zzc;
        int i = this.zzb;
        this.zzb = i + 1;
        zzi = zzbnVar.zzi(iArr[i] & 31);
        return zzi;
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
