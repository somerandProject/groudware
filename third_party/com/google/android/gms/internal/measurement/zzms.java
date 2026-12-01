package com.google.android.gms.internal.measurement;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

public final class zzms extends AbstractList implements RandomAccess, zzkt {
    private final zzkt zza;

    public zzms(zzkt zzktVar) {
        this.zza = zzktVar;
    }

    @Override
    public final Object get(int i) {
        return ((zzks) this.zza).get(i);
    }

    @Override
    public final Iterator iterator() {
        return new zzmr(this);
    }

    @Override
    public final ListIterator listIterator(int i) {
        return new zzmq(this, i);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    public final zzkt zze() {
        return this;
    }

    @Override
    public final Object zzf(int i) {
        return this.zza.zzf(i);
    }

    @Override
    public final List zzh() {
        return this.zza.zzh();
    }

    @Override
    public final void zzi(zzjd zzjdVar) {
        throw new UnsupportedOperationException();
    }
}
