package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzds;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzdv;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzdy;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzef;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgl;

final class zzb implements MediaPipeInput {
    private final zzef zza;

    static {
        zzgl.zzb(zzef.class, "drishti.InferenceCalculatorOptions.Delegate");
    }

    zzb(boolean z, boolean z2, String str, String str2) {
        zzdv zza = zzdy.zza();
        zza.zzd(true);
        if (z) {
            zza.zze(3);
            zza.zza(z2);
            zza.zzc(str);
            zza.zzb(str2);
        } else {
            zza.zze(2);
        }
        zzds zza2 = zzef.zza();
        zza2.zza(zza);
        this.zza = (zzef) zza2.zzm();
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
