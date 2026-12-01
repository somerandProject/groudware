package com.google.android.gms.internal.mlkit_vision_mediapipe;

abstract class zzjn {
    private static final zzjn zza;
    private static final zzjn zzb;

    static {
        zzjk zzjkVar = null;
        zza = new zzjl(zzjkVar);
        zzb = new zzjm(zzjkVar);
    }

    zzjn(zzjk zzjkVar) {
    }

    static zzjn zzc() {
        return zza;
    }

    static zzjn zzd() {
        return zzb;
    }

    abstract void zza(Object obj, long j);

    abstract void zzb(Object obj, Object obj2, long j);
}
