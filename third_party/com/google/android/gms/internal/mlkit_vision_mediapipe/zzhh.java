package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.NoSuchElementException;

final class zzhh extends zzhk {
    final zzhq zza;
    private int zzb = 0;
    private final int zzc;

    zzhh(zzhq zzhqVar) {
        this.zza = zzhqVar;
        this.zzc = zzhqVar.zzd();
    }

    @Override
    public final boolean hasNext() {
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
