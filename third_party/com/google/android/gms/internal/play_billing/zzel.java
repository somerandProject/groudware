package com.google.android.gms.internal.play_billing;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

@Deprecated
public final class zzel extends AbstractList implements RandomAccess, zzcn {
    private final zzcn zza;

    public zzel(zzcn zzcnVar) {
        this.zza = zzcnVar;
    }

    @Override
    public final Object get(int i) {
        return ((zzcm) this.zza).get(i);
    }

    @Override
    public final Iterator iterator() {
        return new zzek(this);
    }

    @Override
    public final ListIterator listIterator(int i) {
        return new zzej(this, i);
    }

    @Override
    public final int size() {
        return this.zza.size();
    }

    @Override
    public final zzcn zze() {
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
