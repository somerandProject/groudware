package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfb extends zzir implements zzka {
    private static final zzfb zzb;
    private zzfi zzg;
    private byte zzh = 2;
    private String zze = "";
    private String zzf = "";

    static {
        zzfb zzfbVar = new zzfb();
        zzb = zzfbVar;
        zzir.zzA(zzfb.class, zzfbVar);
    }

    private zzfb() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzh);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0000\u0003\u0000\u0000\u0001\u0003\u0003\u0000\u0000\u0001\u0001Ȉ\u0002Ȉ\u0003Љ", new Object[]{"zze", "zzf", "zzg"});
        }
        if (i2 == 3) {
            return new zzfb();
        }
        zzev zzevVar = null;
        if (i2 == 4) {
            return new zzfa(zzevVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzh = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
