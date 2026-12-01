package com.google.android.gms.internal.mlkit_vision_mediapipe;

public enum zzap {
    GENERAL(false, true),
    BOOLEAN(false, false),
    CHARACTER(false, false),
    INTEGRAL(true, false),
    FLOAT(true, true);

    private final boolean zzg;

    zzap(boolean z, boolean z2) {
        this.zzg = z2;
    }

    final boolean zza() {
        return this.zzg;
    }
}
