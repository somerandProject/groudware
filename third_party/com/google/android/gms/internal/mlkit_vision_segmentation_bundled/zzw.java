package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import j$.util.Iterator;
import java.util.List;
import java.util.ListIterator;

final class zzw extends zzu implements ListIterator, Iterator {
    final zzx zzd;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzw(zzx zzxVar) {
        super(zzxVar);
        this.zzd = zzxVar;
    }

    @Override
    public final void add(Object obj) {
        boolean isEmpty = this.zzd.isEmpty();
        zza();
        ((ListIterator) this.zza).add(obj);
        zzy.zzd(this.zzd.zzf);
        if (isEmpty) {
            this.zzd.zza();
        }
    }

    @Override
    public final boolean hasPrevious() {
        zza();
        return ((ListIterator) this.zza).hasPrevious();
    }

    @Override
    public final int nextIndex() {
        zza();
        return ((ListIterator) this.zza).nextIndex();
    }

    @Override
    public final Object previous() {
        zza();
        return ((ListIterator) this.zza).previous();
    }

    @Override
    public final int previousIndex() {
        zza();
        return ((ListIterator) this.zza).previousIndex();
    }

    @Override
    public final void set(Object obj) {
        zza();
        ((ListIterator) this.zza).set(obj);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public zzw(zzx zzxVar, int i) {
        super(zzxVar, ((List) zzxVar.zzb).listIterator(i));
        this.zzd = zzxVar;
    }
}
