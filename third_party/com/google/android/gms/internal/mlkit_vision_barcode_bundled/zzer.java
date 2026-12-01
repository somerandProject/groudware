package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;
import java.util.Map;

final class zzer implements Iterator, j$.util.Iterator {
    private final Iterator zza;

    public zzer(Iterator it) {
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
    public final boolean getHasNext() {
        return this.zza.hasNext();
    }

    @Override
    public final Object next() {
        Map.Entry entry = (Map.Entry) this.zza.next();
        return entry.getValue() instanceof zzes ? new zzeq(entry, null) : entry;
    }

    @Override
    public final void remove() {
        this.zza.remove();
    }
}
