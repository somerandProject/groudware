package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzei extends zzir implements zzka {
    private static final zzei zzb;
    private int zze;
    private float zzf;
    private float zzg;
    private float zzh;
    private float zzi;
    private float zzj;

    static {
        zzei zzeiVar = new zzei();
        zzb = zzeiVar;
        zzir.zzA(zzei.class, zzeiVar);
    }

    private zzei() {
    }

    public final float zza() {
        return this.zzj;
    }

    public final float zzb() {
        return this.zzf;
    }

    public final float zzc() {
        return this.zzg;
    }

    public final float zzd() {
        return this.zzh;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0005\u0000\u0001\u0001\u0005\u0005\u0000\u0000\u0000\u0001ခ\u0000\u0002ခ\u0001\u0003ခ\u0002\u0004ခ\u0003\u0005ခ\u0004", new Object[]{"zze", "zzf", "zzg", "zzh", "zzi", "zzj"});
        }
        if (i2 == 3) {
            return new zzei();
        }
        zzeg zzegVar = null;
        if (i2 == 4) {
            return new zzeh(zzegVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
