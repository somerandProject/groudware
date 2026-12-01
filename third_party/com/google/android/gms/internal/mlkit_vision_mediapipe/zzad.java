package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

final class zzad {
    private static final zzz zza = new zzab();
    private final AtomicLong zzb = new AtomicLong();
    private final AtomicLong zzc = new AtomicLong();
    private final AtomicInteger zzd = new AtomicInteger();

    zzad() {
    }

    static zzad zza(zzx zzxVar, zzax zzaxVar) {
        return (zzad) zza.zza(zzxVar, zzaxVar);
    }

    final boolean zzb(long j, zzac zzacVar) {
        this.zzc.get();
        throw null;
    }

    final boolean zzc(int i) {
        return this.zzb.getAndIncrement() % ((long) i) == 0;
    }
}
