package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

abstract class zzai implements Iterator, j$.util.Iterator {
    int zzb;
    int zzc;
    int zzd;
    final zzam zze;

    zzai(zzam zzamVar, zzae zzaeVar) {
        int i;
        this.zze = zzamVar;
        i = zzamVar.zzf;
        this.zzb = i;
        this.zzc = zzamVar.zze();
        this.zzd = -1;
    }

    private final void zzb() {
        int i;
        i = this.zze.zzf;
        if (i != this.zzb) {
            throw new ConcurrentModificationException();
        }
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
    public final boolean getHasNext() {
        return this.zzc >= 0;
    }

    @Override
    public final Object next() {
        zzb();
        if (!getHasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.zzc;
        this.zzd = i;
        Object zza = zza(i);
        this.zzc = this.zze.zzf(this.zzc);
        return zza;
    }

    @Override
    public final void remove() {
        zzb();
        zzk.zzd(this.zzd >= 0, "no calls to next() since the last call to remove()");
        this.zzb += 32;
        zzam zzamVar = this.zze;
        zzamVar.remove(zzam.zzg(zzamVar, this.zzd));
        this.zzc--;
        this.zzd = -1;
    }

    abstract Object zza(int i);
}
