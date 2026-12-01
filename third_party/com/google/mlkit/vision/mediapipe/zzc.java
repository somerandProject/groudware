package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzds;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzdz;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzea;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzef;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgl;

final class zzc implements MediaPipeInput {
    private final zzef zza;

    static {
        zzgl.zzb(zzef.class, "drishti.InferenceCalculatorOptions.Delegate");
    }

    zzc(String str, String str2) {
        zzds zza = zzef.zza();
        zzdz zza2 = zzea.zza();
        zza2.zza(str);
        zza2.zzb(str2);
        zza.zzb(zza2);
        this.zza = (zzef) zza.zzm();
    }

    @Override
    public final long zza() {
        return 0L;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        return zzfuVar.zze(this.zza);
    }
}
