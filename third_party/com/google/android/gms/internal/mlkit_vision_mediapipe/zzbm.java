package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.Iterator;

final class zzbm implements Iterator, j$.util.Iterator {
    final zzbn zza;
    private final zzai zzb;
    private int zzc;
    private int zzd;

    zzbm(zzbn zzbnVar, zzai zzaiVar, int i, zzbj zzbjVar) {
        this.zza = zzbnVar;
        this.zzb = zzaiVar;
        int i2 = i & 31;
        this.zzc = i2;
        this.zzd = i >>> (i2 + 5);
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
        Object zzj;
        zzai zzaiVar = this.zzb;
        zzj = this.zza.zzj(this.zzc);
        Object zze = zzaiVar.zze(zzj);
        int i = this.zzd;
        if (i != 0) {
            int numberOfTrailingZeros = Integer.numberOfTrailingZeros(i) + 1;
            this.zzd >>>= numberOfTrailingZeros;
            this.zzc += numberOfTrailingZeros;
        } else {
            this.zzc = -1;
        }
        return zze;
    }

    @Override
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
