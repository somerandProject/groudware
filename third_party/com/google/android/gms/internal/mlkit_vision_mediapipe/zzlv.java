package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzlv extends zzin implements zzka {
    private static final zzlv zze;
    private byte zzf = 2;

    static {
        zzlv zzlvVar = new zzlv();
        zze = zzlvVar;
        zzir.zzA(zzlv.class, zzlvVar);
    }

    private zzlv() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzf);
        }
        zzlr zzlrVar = null;
        if (i2 == 2) {
            return zzz(zze, "\u0001\u0000", null);
        }
        if (i2 == 3) {
            return new zzlv();
        }
        if (i2 == 4) {
            return new zzlu(zzlrVar);
        }
        if (i2 == 5) {
            return zze;
        }
        this.zzf = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
