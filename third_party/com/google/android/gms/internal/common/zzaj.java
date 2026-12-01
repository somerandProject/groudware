package com.google.android.gms.internal.common;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;
import org.jspecify.nullness.NullMarked;

@NullMarked
public abstract class zzaj implements Iterator, j$.util.Iterator {
    protected zzaj() {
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
    @Deprecated
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
