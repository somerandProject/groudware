package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.AbstractCollection;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import javax.annotation.CheckForNull;

class zzv extends AbstractCollection {
    final Object zza;
    Collection zzb;

    @CheckForNull
    final zzv zzc;

    @CheckForNull
    final Collection zzd;
    final zzy zze;

    zzv(zzy zzyVar, Object obj, @CheckForNull Collection collection, zzv zzvVar) {
        this.zze = zzyVar;
        this.zza = obj;
        this.zzb = collection;
        this.zzc = zzvVar;
        this.zzd = zzvVar == null ? null : zzvVar.zzb;
    }

    @Override
    public final boolean add(Object obj) {
        zzb();
        boolean isEmpty = this.zzb.isEmpty();
        boolean add = this.zzb.add(obj);
        if (!add) {
            return add;
        }
        zzy.zzd(this.zze);
        if (!isEmpty) {
            return add;
        }
        zza();
        return true;
    }

    @Override
    public final boolean addAll(Collection collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean addAll = this.zzb.addAll(collection);
        if (!addAll) {
            return addAll;
        }
        zzy.zzf(this.zze, this.zzb.size() - size);
        if (size != 0) {
            return addAll;
        }
        zza();
        return true;
    }

    @Override
    public final void clear() {
        int size = size();
        if (size == 0) {
            return;
        }
        this.zzb.clear();
        zzy.zzg(this.zze, size);
        zzc();
    }

    @Override
    public final boolean contains(@CheckForNull Object obj) {
        zzb();
        return this.zzb.contains(obj);
    }

    @Override
    public final boolean containsAll(Collection collection) {
        zzb();
        return this.zzb.containsAll(collection);
    }

    @Override
    public final boolean equals(@CheckForNull Object obj) {
        if (obj == this) {
            return true;
        }
        zzb();
        return this.zzb.equals(obj);
    }

    @Override
    public final int hashCode() {
        zzb();
        return this.zzb.hashCode();
    }

    @Override
    public final Iterator iterator() {
        zzb();
        return new zzu(this);
    }

    @Override
    public final boolean remove(@CheckForNull Object obj) {
        zzb();
        boolean remove = this.zzb.remove(obj);
        if (remove) {
            zzy.zze(this.zze);
            zzc();
        }
        return remove;
    }

    @Override
    public final boolean removeAll(Collection collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean removeAll = this.zzb.removeAll(collection);
        if (removeAll) {
            zzy.zzf(this.zze, this.zzb.size() - size);
            zzc();
        }
        return removeAll;
    }

    @Override
    public final int size() {
        zzb();
        return this.zzb.size();
    }

    @Override
    public final String toString() {
        zzb();
        return this.zzb.toString();
    }

    final void zza() {
        Map map;
        zzv zzvVar = this.zzc;
        if (zzvVar != null) {
            zzvVar.zza();
        } else {
            map = this.zze.zza;
            map.put(this.zza, this.zzb);
        }
    }

    final void zzb() {
        Map map;
        zzv zzvVar = this.zzc;
        if (zzvVar != null) {
            zzvVar.zzb();
            if (this.zzc.zzb != this.zzd) {
                throw new ConcurrentModificationException();
            }
        } else if (this.zzb.isEmpty()) {
            map = this.zze.zza;
            Collection collection = (Collection) map.get(this.zza);
            if (collection != null) {
                this.zzb = collection;
            }
        }
    }

    final void zzc() {
        Map map;
        zzv zzvVar = this.zzc;
        if (zzvVar != null) {
            zzvVar.zzc();
        } else if (this.zzb.isEmpty()) {
            map = this.zze.zza;
            map.remove(this.zza);
        }
    }

    @Override
    public final boolean retainAll(Collection collection) {
        Objects.requireNonNull(collection);
        int size = size();
        boolean retainAll = this.zzb.retainAll(collection);
        if (retainAll) {
            zzy.zzf(this.zze, this.zzb.size() - size);
            zzc();
        }
        return retainAll;
    }
}
