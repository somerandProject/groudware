package com.google.android.gms.internal.mlkit_vision_common;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;

public abstract class zzaa implements Iterator, j$.util.Iterator {
    protected zzaa() {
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
