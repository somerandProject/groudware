package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

public final class zzgu extends AbstractList implements RandomAccess, zzev {
    private final zzev zza;

    public zzgu(zzev zzevVar) {
        this.zza = zzevVar;
    }

    @Override
    public final Object get(int i) {
        return ((zzeu) this.zza).get(i);
    }

    @Override
    public final Iterator iterator() {
        return new zzgt(this);
    }

    @Override
    public final ListIterator listIterator(int i) {
        return new zzgs(this, i);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    public final zzev zze() {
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
}
