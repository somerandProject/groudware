package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.AbstractList;
import java.util.Collection;
import java.util.List;
import java.util.RandomAccess;

abstract class zzgy extends AbstractList implements zziy {
    private boolean zza = true;

    zzgy() {
    }

    @Override
    public void add(int i, Object obj) {
        zzF();
        super.add(i, obj);
    }

    @Override
    public boolean addAll(int i, Collection collection) {
        zzF();
        return super.addAll(i, collection);
    }

    @Override
    public void clear() {
        zzF();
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
        zzF();
        return super.remove(i);
    }

    @Override
    public final boolean removeAll(Collection collection) {
        zzF();
        return super.removeAll(collection);
    }

    @Override
    public final boolean retainAll(Collection collection) {
        zzF();
        return super.retainAll(collection);
    }

    @Override
    public Object set(int i, Object obj) {
        zzF();
        return super.set(i, obj);
    }

    protected final void zzF() {
        if (!this.zza) {
            throw new UnsupportedOperationException();
        }
    }

    @Override
    public final void zzb() {
        this.zza = false;
    }

    @Override
    public final boolean zzc() {
        return this.zza;
    }

    @Override
    public boolean add(Object obj) {
        zzF();
        return super.add(obj);
    }

    @Override
    public boolean addAll(Collection collection) {
        zzF();
        return super.addAll(collection);
    }

    @Override
    public final boolean remove(Object obj) {
        zzF();
        int indexOf = indexOf(obj);
        if (indexOf == -1) {
            return false;
        }
        remove(indexOf);
        return true;
    }
}
