package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzlt extends zzir implements zzka {
    private static final zzlt zzb;
    private int zze;
    private zzlv zzi;
    private byte zzj = 2;
    private String zzf = "";
    private String zzg = "";
    private String zzh = "";

    static {
        zzlt zzltVar = new zzlt();
        zzb = zzltVar;
        zzir.zzA(zzlt.class, zzltVar);
    }

    private zzlt() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzj);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0004\u0000\u0001\u0001Ϫ\u0004\u0000\u0000\u0001\u0001ဈ\u0000\u0002ဈ\u0001\u0003ᐉ\u0003Ϫဈ\u0002", new Object[]{"zze", "zzf", "zzg", "zzi", "zzh"});
        }
        if (i2 == 3) {
            return new zzlt();
        }
        zzlr zzlrVar = null;
        if (i2 == 4) {
            return new zzls(zzlrVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzj = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
