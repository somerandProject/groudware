package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Collection;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;

class zzu implements Iterator, j$.util.Iterator {
    final Iterator zza;
    final Collection zzb;
    final zzv zzc;

    zzu(zzv zzvVar) {
        this.zzc = zzvVar;
        this.zzb = zzvVar.zzb;
        Collection collection = zzvVar.zzb;
        this.zza = collection instanceof List ? ((List) collection).listIterator() : collection.iterator();
    }

    zzu(zzv zzvVar, Iterator it) {
        this.zzc = zzvVar;
        this.zzb = zzvVar.zzb;
        this.zza = it;
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Iterator.CC.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(java.util.function.Consumer consumer) {
        forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public final boolean getHasMore() {
        zza();
        return this.zza.hasNext();
    }

    @Override
    public final Object next() {
        zza();
        return this.zza.next();
    }

    @Override
    public final void remove() {
        this.zza.remove();
        zzy.zze(this.zzc.zze);
        this.zzc.zzc();
    }

    final void zza() {
        this.zzc.zzb();
        if (this.zzc.zzb != this.zzb) {
            throw new ConcurrentModificationException();
        }
    }
}
