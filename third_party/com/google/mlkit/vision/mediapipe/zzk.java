package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;

final class zzk implements MediaPipeInput {
    private final float zza;
    private final long zzb;

    zzk(float f, long j) {
        this.zza = f;
        this.zzb = j;
    }

    @Override
    public final long zza() {
        return this.zzb;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zzc(this.zza);
    }
}
