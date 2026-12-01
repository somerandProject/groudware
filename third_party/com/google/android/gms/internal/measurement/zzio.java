package com.google.android.gms.internal.measurement;

import java.util.AbstractList;
import java.util.Collection;
import java.util.List;
import java.util.RandomAccess;

abstract class zzio extends AbstractList implements zzkl {
    private boolean zza = true;

    zzio() {
    }

    @Override
    public void add(int i, Object obj) {
        zzbP();
        super.add(i, obj);
    }

    @Override
    public boolean addAll(int i, Collection collection) {
        zzbP();
        return super.addAll(i, collection);
    }

    @Override
    public void clear() {
        zzbP();
        super.clear();
    }

    @Override
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof List)) {
            return false;
        }
        if (!(obj instanceof RandomAccess)) {
            return super.equals(obj);
        }
        List list = (List) obj;
        int size = size();
        if (size != list.size()) {
            return false;
        }
        for (int i = 0; i < size; i++) {
            if (!get(i).equals(list.get(i))) {
                return false;
            }
        }
        return true;
    }

    @Override
    public int hashCode() {
        int size = size();
        int i = 1;
        for (int i2 = 0; i2 < size; i2++) {
            i = (i * 31) + get(i2).hashCode();
        }
        return i;
    }

    @Override
    public Object remove(int i) {
        zzbP();
        return super.remove(i);
    }

    @Override
    public final boolean removeAll(Collection collection) {
        zzbP();
        return super.removeAll(collection);
    }

    @Override
    public final boolean retainAll(Collection collection) {
        zzbP();
        return super.retainAll(collection);
    }

    @Override
    public Object set(int i, Object obj) {
        zzbP();
        return super.set(i, obj);
    }

    @Override
    public final void zzb() {
        this.zza = false;
    }

    protected final void zzbP() {
        if (!this.zza) {
            throw new UnsupportedOperationException();
        }
    }

    @Override
    public final boolean zzc() {
        return this.zza;
    }

    @Override
    public boolean add(Object obj) {
        zzbP();
        return super.add(obj);
    }

    @Override
    public boolean addAll(Collection collection) {
        zzbP();
        return super.addAll(collection);
    }

    @Override
    public final boolean remove(Object obj) {
        zzbP();
        int indexOf = indexOf(obj);
        if (indexOf == -1) {
            return false;
        }
        remove(indexOf);
        return true;
    }
}
