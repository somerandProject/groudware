package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;
import java.util.Objects;

abstract class zzbt implements Iterator, j$.util.Iterator {
    final Iterator zza;

    zzbt(Iterator it) {
        Objects.requireNonNull(it);
        this.zza = it;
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
        return zza(this.zza.next());
    }

    @Override
    public final void remove() {
        this.zza.remove();
    }

    abstract Object zza(Object obj);
}
