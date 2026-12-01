package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzec extends zzir implements zzka {
    private static final zzec zzb;

    static {
        zzec zzecVar = new zzec();
        zzb = zzecVar;
        zzir.zzA(zzec.class, zzecVar);
    }

    private zzec() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        zzdr zzdrVar = null;
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0000", null);
        }
        if (i2 == 3) {
            return new zzec();
        }
        if (i2 == 4) {
            return new zzeb(zzdrVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
