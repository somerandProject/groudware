package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfq extends zzir implements zzka {
    private static final zzfq zzb;
    private int zze;
    private zzfi zzg;
    private byte zzh = 2;
    private String zzf = "DefaultInputStreamHandler";

    static {
        zzfq zzfqVar = new zzfq();
        zzb = zzfqVar;
        zzir.zzA(zzfq.class, zzfqVar);
    }

    private zzfq() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzh);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0002\u0000\u0001\u0001\u0003\u0002\u0000\u0000\u0001\u0001ဈ\u0000\u0003ᐉ\u0001", new Object[]{"zze", "zzf", "zzg"});
        }
        if (i2 == 3) {
            return new zzfq();
        }
        zzfo zzfoVar = null;
        if (i2 == 4) {
            return new zzfp(zzfoVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzh = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
