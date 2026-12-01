package com.google.android.gms.internal.measurement;

import java.util.NoSuchElementException;

final class zziu extends zziw {
    final zzjd zza;
    private int zzb = 0;
    private final int zzc;

    zziu(zzjd zzjdVar) {
        this.zza = zzjdVar;
        this.zzc = zzjdVar.zzd();
    }

    @Override
    public final boolean getHasNext() {
        return this.zzb < this.zzc;
    }

    @Override
    public final byte zza() {
        int i = this.zzb;
        if (i >= this.zzc) {
            throw new NoSuchElementException();
        }
        this.zzb = i + 1;
        return this.zza.zzb(i);
    }
}
