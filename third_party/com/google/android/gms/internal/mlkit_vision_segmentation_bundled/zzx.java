package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Collection;
import java.util.List;
import java.util.ListIterator;
import javax.annotation.CheckForNull;

class zzx extends zzv implements List {
    final zzy zzf;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzx(zzy zzyVar, Object obj, @CheckForNull List list, zzv zzvVar) {
        super(zzyVar, obj, list, zzvVar);
        this.zzf = zzyVar;
    }

    @Override
    public final void add(int i, Object obj) {
        zzb();
        boolean isEmpty = this.zzb.isEmpty();
        ((List) this.zzb).add(i, obj);
        zzy.zzd(this.zzf);
        if (isEmpty) {
            zza();
        }
    }

    @Override
    public final boolean addAll(int i, Collection collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean addAll = ((List) this.zzb).addAll(i, collection);
        if (!addAll) {
            return addAll;
        }
        zzy.zzf(this.zzf, this.zzb.size() - size);
        if (size != 0) {
            return addAll;
        }
        zza();
        return true;
    }

    @Override
    public final Object get(int i) {
        zzb();
        return ((List) this.zzb).get(i);
    }

    @Override
    public final int indexOf(@CheckForNull Object obj) {
        zzb();
        return ((List) this.zzb).indexOf(obj);
    }

    @Override
    public final int lastIndexOf(@CheckForNull Object obj) {
        zzb();
        return ((List) this.zzb).lastIndexOf(obj);
    }

    @Override
    public final ListIterator listIterator() {
        zzb();
        return new zzw(this);
    }

    @Override
    public final Object remove(int i) {
        zzb();
        Object remove = ((List) this.zzb).remove(i);
        zzy.zze(this.zzf);
        zzc();
        return remove;
    }

    @Override
    public final Object set(int i, Object obj) {
        zzb();
        return ((List) this.zzb).set(i, obj);
    }

    @Override
    public final List subList(int i, int i2) {
        zzb();
        zzy zzyVar = this.zzf;
        Object obj = this.zza;
        List subList = ((List) this.zzb).subList(i, i2);
        zzv zzvVar = this.zzc;
        if (zzvVar == null) {
            zzvVar = this;
        }
        return zzyVar.zzi(obj, subList, zzvVar);
    }

    @Override
    public final ListIterator listIterator(int i) {
        zzb();
        return new zzw(this, i);
    }
}
