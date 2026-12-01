package com.google.android.gms.internal.measurement;

import sun.misc.Unsafe;

final class zzmu extends zzmw {
    zzmu(Unsafe unsafe) {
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
        if (zzmx.zzb) {
            zzmx.zzD(obj, j, r3 ? (byte) 1 : (byte) 0);
        } else {
            zzmx.zzE(obj, j, r3 ? (byte) 1 : (byte) 0);
        }
    }

    @Override
    public final void zzd(Object obj, long j, byte b) {
        if (zzmx.zzb) {
            zzmx.zzD(obj, j, b);
        } else {
            zzmx.zzE(obj, j, b);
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
        return zzmx.zzb ? zzmx.zzt(obj, j) : zzmx.zzu(obj, j);
    }
}
