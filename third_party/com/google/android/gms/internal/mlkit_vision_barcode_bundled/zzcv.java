package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;

abstract class zzcv implements zzcx, Iterator {
    zzcv() {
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
    public final Object next() {
        return Byte.valueOf(zza());
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
