package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;

final class zzld implements Iterator, j$.util.Iterator {
    final Iterator zza;
    final zzle zzb;

    zzld(zzle zzleVar) {
        zzjj zzjjVar;
        this.zzb = zzleVar;
        zzjjVar = zzleVar.zza;
        this.zza = zzjjVar.iterator();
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
    public final boolean hasNext() {
        return this.zza.hasNext();
    }

    @Override
    public final Object next() {
        return (String) this.zza.next();
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
