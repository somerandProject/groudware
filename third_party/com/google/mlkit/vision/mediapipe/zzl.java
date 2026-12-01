package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;

final class zzl implements MediaPipeInput {
    private final int zza;
    private final long zzb;

    zzl(int i, long j) {
        this.zza = i;
        this.zzb = j;
    }

    @Override
    public final long zza() {
        return this.zzb;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zzd(this.zza);
    }
}
