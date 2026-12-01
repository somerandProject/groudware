package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.NoSuchElementException;

public final class zzgl {
    static final zzgo zza = new zzgo();

    public static zzgk zza(zzjz zzjzVar) {
        zzgk zzgkVar = new zzgk();
        zzgkVar.zza = zza.zza(zzjzVar.getClass());
        if (zzgkVar.zza != null) {
            zzgkVar.zzb = zzjzVar.zzl();
            return zzgkVar;
        }
        String valueOf = String.valueOf(zzjzVar.getClass());
        StringBuilder sb = new StringBuilder(String.valueOf(valueOf).length() + 96);
        sb.append("Cannot determine the protobuf type name for class: ");
        sb.append(valueOf);
        sb.append(". Have you called ProtoUtil.registerTypeName?");
        throw new NoSuchElementException(sb.toString());
    }

    public static void zzb(Class cls, String str) {
        zza.zzb(cls, "drishti.InferenceCalculatorOptions.Delegate");
    }
}
