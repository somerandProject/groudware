package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfz implements zzfv {
    private long zza;

    public zzfz(long j) {
        this.zza = j;
    }

    private static native void zzd(long j);

    private static native void zze(long j);

    private static native void zzf(long j);

    @Override
    public final void zza() {
        long j = this.zza;
        if (j != 0) {
            zzd(j);
            this.zza = 0L;
        }
    }

    @Override
    public final void zzb() {
        long j = this.zza;
        if (j != 0) {
            zze(j);
        }
    }

    @Override
    public final void zzc() {
        long j = this.zza;
        if (j != 0) {
            zzf(j);
        }
    }
}
