package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import java.nio.ByteBuffer;

final class zzj implements MediaPipeInput {
    private final ByteBuffer zza;
    private final int zzb;
    private final int zzc;
    private final long zzd;

    zzj(ByteBuffer byteBuffer, int i, int i2, long j) {
        this.zza = byteBuffer;
        this.zzb = i;
        this.zzc = i2;
        this.zzd = j;
    }

    @Override
    public final long zza() {
        return this.zzd;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zzf(this.zza, this.zzb, this.zzc);
    }
}
