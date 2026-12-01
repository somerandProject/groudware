package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfi extends zzin implements zzka {
    private static final zzfi zze;
    private byte zzf = 2;

    static {
        zzfi zzfiVar = new zzfi();
        zze = zzfiVar;
        zzir.zzA(zzfi.class, zzfiVar);
    }

    private zzfi() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzf);
        }
        zzfg zzfgVar = null;
        if (i2 == 2) {
            return zzz(zze, "\u0001\u0000", null);
        }
        if (i2 == 3) {
            return new zzfi();
        }
        if (i2 == 4) {
            return new zzfh(zzfgVar);
        }
        if (i2 == 5) {
            return zze;
        }
        this.zzf = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
