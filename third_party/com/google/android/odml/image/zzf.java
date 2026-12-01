package com.google.android.odml.image;

import java.nio.ByteBuffer;

final class zzf implements zzg {
    private final ByteBuffer zza;
    private final ImageProperties zzb;

    public zzf(ByteBuffer byteBuffer, int i) {
        this.zza = byteBuffer;
        zzb zzbVar = new zzb();
        zzbVar.zzb(2);
        zzbVar.zza(i);
        this.zzb = zzbVar.zzc();
    }

    public final ByteBuffer zza() {
        return this.zza;
    }

    @Override
    public final ImageProperties zzb() {
        return this.zzb;
    }

    @Override
    public final void zzc() {
    }
}
