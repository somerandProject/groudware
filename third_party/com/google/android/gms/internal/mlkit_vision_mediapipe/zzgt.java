package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzgt {
    private static zzgt zza;

    private zzgt() {
    }

    public static synchronized zzgt zza() {
        zzgt zzgtVar;
        synchronized (zzgt.class) {
            if (zza == null) {
                zza = new zzgt();
            }
            zzgtVar = zza;
        }
        return zzgtVar;
    }

    public static final boolean zzb() {
        return zzgs.zza("mlkit-dev-profiling");
    }
}
