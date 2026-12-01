package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.ArrayDeque;
import java.util.Iterator;
import java.util.NoSuchElementException;

final class zzfz implements Iterator, j$.util.Iterator {
    private final ArrayDeque zza;
    private zzcy zzb;

    zzfz(zzdb zzdbVar, zzfx zzfxVar) {
        if (!(zzdbVar instanceof zzga)) {
            this.zza = null;
            this.zzb = (zzcy) zzdbVar;
            return;
        }
        zzga zzgaVar = (zzga) zzdbVar;
        ArrayDeque arrayDeque = new ArrayDeque(zzgaVar.zzf());
        this.zza = arrayDeque;
        arrayDeque.push(zzgaVar);
        this.zzb = zzb(zzgaVar.zzd);
    }

    private final zzcy zzb(zzdb zzdbVar) {
        while (zzdbVar instanceof zzga) {
            zzga zzgaVar = (zzga) zzdbVar;
            this.zza.push(zzgaVar);
            zzdbVar = zzgaVar.zzd;
        }
        return (zzcy) zzdbVar;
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
        return this.zzb != null;
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }

    @Override
    public final zzcy next() {
        zzcy zzcyVar;
        zzcy zzcyVar2 = this.zzb;
        if (zzcyVar2 == null) {
            throw new NoSuchElementException();
        }
        do {
            ArrayDeque arrayDeque = this.zza;
            zzcyVar = null;
            if (arrayDeque == null || arrayDeque.isEmpty()) {
                break;
            }
            zzcyVar = zzb(((zzga) this.zza.pop()).zze);
        } while (zzcyVar.zzd() == 0);
        this.zzb = zzcyVar;
        return zzcyVar2;
    }
}
