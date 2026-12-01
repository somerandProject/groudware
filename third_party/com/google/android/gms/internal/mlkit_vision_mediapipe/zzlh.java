package com.google.android.gms.internal.mlkit_vision_mediapipe;

import sun.misc.Unsafe;

final class zzlh extends zzli {
    zzlh(Unsafe unsafe) {
        super(unsafe);
    }

    @Override
    public final double zza(Object obj, long j) {
        return Double.longBitsToDouble(zzk(obj, j));
    }

    @Override
    public final float zzb(Object obj, long j) {
        return Float.intBitsToFloat(zzj(obj, j));
    }

    @Override
    public final void zzc(Object obj, long j, boolean z) {
        if (zzlj.zzb) {
            zzlj.zzD(obj, j, r3 ? (byte) 1 : (byte) 0);
        } else {
            zzlj.zzE(obj, j, r3 ? (byte) 1 : (byte) 0);
        }
    }

    @Override
    public final void zzd(Object obj, long j, byte b) {
        if (zzlj.zzb) {
            zzlj.zzD(obj, j, b);
        } else {
            zzlj.zzE(obj, j, b);
        }
    }

    @Override
    public final void zze(Object obj, long j, double d) {
        zzo(obj, j, Double.doubleToLongBits(d));
    }

    @Override
    public final void zzf(Object obj, long j, float f) {
        zzn(obj, j, Float.floatToIntBits(f));
    }

    @Override
    public final boolean zzg(Object obj, long j) {
        return zzlj.zzb ? zzlj.zzt(obj, j) : zzlj.zzu(obj, j);
    }
}
