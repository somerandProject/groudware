package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;

final class zzgt implements Iterator, j$.util.Iterator {
    final Iterator zza;
    final zzgu zzb;

    zzgt(zzgu zzguVar) {
        zzev zzevVar;
        this.zzb = zzguVar;
        zzevVar = zzguVar.zza;
        this.zza = zzevVar.iterator();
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
