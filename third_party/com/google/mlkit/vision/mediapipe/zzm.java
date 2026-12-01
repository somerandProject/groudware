package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;

final class zzm implements MediaPipeInput {
    private final String zza;
    private final long zzb;

    zzm(String str, long j) {
        this.zza = str;
        this.zzb = j;
    }

    @Override
    public final long zza() {
        return this.zzb;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zzg(this.zza);
    }
}
