package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.nio.ByteBuffer;

public final class zzgh {
    private static final zzm zza = zzm.zzh("com/google/mediapipe/framework/PacketGetter");

    public static int zza(zzge zzgeVar) {
        return zze(zzgeVar.zza());
    }

    public static int zzb(zzge zzgeVar) {
        return zzf(zzgeVar.zza());
    }

    public static boolean zzc(zzge zzgeVar, ByteBuffer byteBuffer) {
        return zzg(zzgeVar.zza(), byteBuffer);
    }

    public static byte[] zzd(zzge zzgeVar) {
        return zzh(zzgeVar.zza());
    }

    private static native int zze(long j);

    private static native int zzf(long j);

    private static native boolean zzg(long j, ByteBuffer byteBuffer);

    private static native byte[] zzh(long j);
}
