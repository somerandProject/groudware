package com.google.android.gms.internal.play_billing;

import sun.misc.Unsafe;

final class zzeo extends zzep {
    zzeo(Unsafe unsafe) {
        super(unsafe);
    }

    @Override
    public final double zza(Object obj, long j) {
        return Double.longBitsToDouble(this.zza.getLong(obj, j));
    }

    @Override
    public final float zzb(Object obj, long j) {
        return Float.intBitsToFloat(this.zza.getInt(obj, j));
    }

    @Override
    public final void zzc(Object obj, long j, boolean z) {
        if (zzeq.zzb) {
            zzeq.zzD(obj, j, r3 ? (byte) 1 : (byte) 0);
        } else {
            zzeq.zzE(obj, j, r3 ? (byte) 1 : (byte) 0);
        }
    }

    @Override
    public final void zzd(Object obj, long j, byte b) {
        if (zzeq.zzb) {
            zzeq.zzD(obj, j, b);
        } else {
            zzeq.zzE(obj, j, b);
        }
    }

    @Override
    public final void zze(Object obj, long j, double d) {
        this.zza.putLong(obj, j, Double.doubleToLongBits(d));
    }

    @Override
    public final void zzf(Object obj, long j, float f) {
        this.zza.putInt(obj, j, Float.floatToIntBits(f));
    }

    @Override
    public final boolean zzg(Object obj, long j) {
        return zzeq.zzb ? zzeq.zzt(obj, j) : zzeq.zzu(obj, j);
    }
}
