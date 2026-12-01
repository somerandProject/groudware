package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfs extends zzir implements zzka {
    private static final zzfs zzb;
    private int zze;
    private zzfi zzh;
    private byte zzi = 2;
    private String zzf = "InOrderOutputStreamHandler";
    private zziy zzg = zzir.zzx();

    static {
        zzfs zzfsVar = new zzfs();
        zzb = zzfsVar;
        zzir.zzA(zzfs.class, zzfsVar);
    }

    private zzfs() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzi);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0001\u0001\u0001ဈ\u0000\u0002\u001a\u0003ᐉ\u0001", new Object[]{"zze", "zzf", "zzg", "zzh"});
        }
        if (i2 == 3) {
            return new zzfs();
        }
        zzfo zzfoVar = null;
        if (i2 == 4) {
            return new zzfr(zzfoVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzi = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
