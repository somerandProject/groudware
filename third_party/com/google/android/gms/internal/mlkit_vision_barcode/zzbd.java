package com.google.android.gms.internal.mlkit_vision_barcode;

import java.util.Collection;
import java.util.List;
import java.util.ListIterator;
import javax.annotation.CheckForNull;

class zzbd extends zzbb implements List {
    final zzbe zzf;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzbd(zzbe zzbeVar, Object obj, @CheckForNull List list, zzbb zzbbVar) {
        super(zzbeVar, obj, list, zzbbVar);
        this.zzf = zzbeVar;
    }

    @Override
    public final void add(int i, Object obj) {
        zzb();
        boolean isEmpty = this.zzb.isEmpty();
        ((List) this.zzb).add(i, obj);
        zzbe.zzd(this.zzf);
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
        zzbe.zzf(this.zzf, this.zzb.size() - size);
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
        return new zzbc(this);
    }

    @Override
    public final Object remove(int i) {
        zzb();
        Object remove = ((List) this.zzb).remove(i);
        zzbe.zze(this.zzf);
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
        zzbe zzbeVar = this.zzf;
        Object obj = this.zza;
        List subList = ((List) this.zzb).subList(i, i2);
        zzbb zzbbVar = this.zzc;
        if (zzbbVar == null) {
            zzbbVar = this;
        }
        return zzbeVar.zzi(obj, subList, zzbbVar);
    }

    @Override
    public final ListIterator listIterator(int i) {
        zzb();
        return new zzbc(this, i);
    }
}
