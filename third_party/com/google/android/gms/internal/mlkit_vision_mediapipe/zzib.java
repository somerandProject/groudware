package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzib {
    private final Object zza;
    private final int zzb;

    zzib(Object obj, int i) {
        this.zza = obj;
        this.zzb = i;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof zzib)) {
            return false;
        }
        zzib zzibVar = (zzib) obj;
        return this.zza == zzibVar.zza && this.zzb == zzibVar.zzb;
    }

    public final int hashCode() {
        return (System.identityHashCode(this.zza) * 65535) + this.zzb;
    }
}
