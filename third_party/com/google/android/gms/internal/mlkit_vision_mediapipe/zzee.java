package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzee extends zzir implements zzka {
    private static final zzee zzb;
    private int zze;
    private int zzf = -1;

    static {
        zzee zzeeVar = new zzee();
        zzb = zzeeVar;
        zzir.zzA(zzee.class, zzeeVar);
    }

    private zzee() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0001\u0000\u0001\u0001\u0001\u0001\u0000\u0000\u0000\u0001င\u0000", new Object[]{"zze", "zzf"});
        }
        if (i2 == 3) {
            return new zzee();
        }
        zzdr zzdrVar = null;
        if (i2 == 4) {
            return new zzed(zzdrVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
