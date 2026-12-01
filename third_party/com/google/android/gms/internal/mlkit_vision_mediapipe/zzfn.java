package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfn extends zzin implements zzka {
    private static final zzfn zze;
    private int zzf;
    private byte zzh = 2;
    private boolean zzg = true;

    static {
        zzfn zzfnVar = new zzfn();
        zze = zzfnVar;
        zzir.zzA(zzfn.class, zzfnVar);
    }

    private zzfn() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzh);
        }
        if (i2 == 2) {
            return zzz(zze, "\u0001\u0001\u0000\u0001\u0001\u0001\u0001\u0000\u0000\u0000\u0001ဇ\u0000", new Object[]{"zzf", "zzg"});
        }
        if (i2 == 3) {
            return new zzfn();
        }
        zzfj zzfjVar = null;
        if (i2 == 4) {
            return new zzfm(zzfjVar);
        }
        if (i2 == 5) {
            return zze;
        }
        this.zzh = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
