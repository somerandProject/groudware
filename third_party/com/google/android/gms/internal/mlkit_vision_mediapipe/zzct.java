package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;
import java.util.NoSuchElementException;

final class zzct implements Iterator, j$.util.Iterator {
    final zzcu zza;
    private int zzb = 0;

    zzct(zzcu zzcuVar) {
        this.zza = zzcuVar;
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
        int i = this.zzb;
        zzcu zzcuVar = this.zza;
        return i < zzcuVar.zza() - zzcuVar.zzb();
    }

    @Override
    public final Object next() {
        Object[] objArr;
        int i = this.zzb;
        zzcu zzcuVar = this.zza;
        if (i >= zzcuVar.zza() - zzcuVar.zzb()) {
            throw new NoSuchElementException();
        }
        zzcu zzcuVar2 = this.zza;
        objArr = zzcuVar2.zzb.zzb;
        Object obj = objArr[zzcuVar2.zzb() + i];
        this.zzb = i + 1;
        return obj;
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
