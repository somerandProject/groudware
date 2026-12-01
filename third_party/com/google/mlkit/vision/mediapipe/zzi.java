package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;

final class zzi implements MediaPipeInput {
    private final boolean zza;
    private final long zzb;

    zzi(boolean z, long j) {
        this.zza = z;
        this.zzb = j;
    }

    @Override
    public final long zza() {
        return this.zzb;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zzb(this.zza);
    }
}
