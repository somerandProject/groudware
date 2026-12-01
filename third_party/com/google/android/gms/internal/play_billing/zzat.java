package com.google.android.gms.internal.play_billing;

import j$.util.Iterator;
import j$.util.function.Consumer;

abstract class zzat implements zzav, Iterator {
    zzat() {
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
