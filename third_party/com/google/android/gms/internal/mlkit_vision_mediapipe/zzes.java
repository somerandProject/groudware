package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzes extends zzir implements zzka {
    private static final zzes zzb;
    private int zze;
    private String zzf = "";
    private boolean zzg;
    private zzeu zzh;

    static {
        zzes zzesVar = new zzes();
        zzb = zzesVar;
        zzir.zzA(zzes.class, zzesVar);
    }

    private zzes() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဇ\u0001\u0003ဉ\u0002", new Object[]{"zze", "zzf", "zzg", "zzh"});
        }
        if (i2 == 3) {
            return new zzes();
        }
        zzeo zzeoVar = null;
        if (i2 == 4) {
            return new zzer(zzeoVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
