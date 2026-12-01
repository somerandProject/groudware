package com.google.android.gms.internal.common;

import j$.util.Iterator;
import java.util.ListIterator;
import org.jspecify.nullness.NullMarked;

@NullMarked
public abstract class zzak extends zzaj implements ListIterator, Iterator {
    protected zzak() {
    }

    @Override
    @Deprecated
    public final void add(Object obj) {
        throw new UnsupportedOperationException();
    }

    @Override
    @Deprecated
    public final void set(Object obj) {
        throw new UnsupportedOperationException();
    }
}
