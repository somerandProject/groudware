package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.NoSuchElementException;

final class zzfx extends zzcv {
    final zzfz zza;
    zzcx zzb = zzb();
    final zzga zzc;

    zzfx(zzga zzgaVar) {
        this.zzc = zzgaVar;
        this.zza = new zzfz(zzgaVar, null);
    }

    private final zzcx zzb() {
        zzfz zzfzVar = this.zza;
        if (zzfzVar.getHasNext()) {
            return zzfzVar.next().iterator();
        }
        return null;
    }

    @Override
    public final boolean getHasNext() {
        return this.zzb != null;
    }

    @Override
    public final byte zza() {
        zzcx zzcxVar = this.zzb;
        if (zzcxVar == null) {
            throw new NoSuchElementException();
        }
        byte zza = zzcxVar.zza();
        if (!this.zzb.hasNext()) {
            this.zzb = zzb();
        }
        return zza;
    }
}
