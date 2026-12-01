package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.Closeable;

public final class zzdm implements Closeable {
    private static final ThreadLocal zza = new zzdl();
    private int zzb = 0;

    public static int zza() {
        return ((zzdm) zza.get()).zzb;
    }

    public static zzdm zzc() {
        zzdm zzdmVar = (zzdm) zza.get();
        int i = zzdmVar.zzb + 1;
        zzdmVar.zzb = i;
        if (i != 0) {
            return zzdmVar;
        }
        throw new AssertionError("Overflow of RecursionDepth (possible error in core library)");
    }

    @Override
    public final void close() {
        int i = this.zzb;
        if (i <= 0) {
            throw new AssertionError("Mismatched calls to RecursionDepth (possible error in core library)");
        }
        this.zzb = i - 1;
    }

    public final int zzb() {
        return this.zzb;
    }
}
