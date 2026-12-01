package com.google.android.gms.internal.play_billing;

import java.util.NoSuchElementException;

final class zzar extends zzat {
    final zzba zza;
    private int zzb = 0;
    private final int zzc;

    zzar(zzba zzbaVar) {
        this.zza = zzbaVar;
        this.zzc = zzbaVar.zzd();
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
