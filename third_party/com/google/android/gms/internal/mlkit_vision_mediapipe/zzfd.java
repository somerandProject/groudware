package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfd extends zzir implements zzka {
    private static final zzfd zzb;
    private String zze = "";
    private boolean zzf;

    static {
        zzfd zzfdVar = new zzfd();
        zzb = zzfdVar;
        zzir.zzA(zzfd.class, zzfdVar);
    }

    private zzfd() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001Ȉ\u0002\u0007", new Object[]{"zze", "zzf"});
        }
        if (i2 == 3) {
            return new zzfd();
        }
        zzev zzevVar = null;
        if (i2 == 4) {
            return new zzfc(zzevVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
