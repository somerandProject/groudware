package com.google.android.gms.internal.mlkit_vision_mediapipe;

public class zzge {
    private long zza;

    private zzge(long j) {
        this.zza = j;
    }

    public static zzge zzd(long j) {
        return new zzge(j);
    }

    private final native long zzf(long j);

    private final native long zzg(long j);

    private final native void zzh(long j);

    public long zza() {
        return this.zza;
    }

    public final long zzb() {
        return zzg(this.zza);
    }

    public final zzge zzc() {
        return new zzge(zzf(this.zza));
    }

    public void zze() {
        long j = this.zza;
        if (j != 0) {
            zzh(j);
            this.zza = 0L;
        }
    }
}
