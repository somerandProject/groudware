package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzly extends zzir implements zzka {
    private static final zzly zzb;
    private int zze;
    private zzfi zzi;
    private byte zzj = 2;
    private String zzf = "";
    private zziy zzg = zzir.zzx();
    private zziy zzh = zzir.zzx();

    static {
        zzly zzlyVar = new zzly();
        zzb = zzlyVar;
        zzir.zzA(zzly.class, zzlyVar);
    }

    private zzly() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzj);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0004\u0000\u0001\u0001Ϫ\u0004\u0000\u0002\u0001\u0001ဈ\u0000\u0002\u001a\u0003ᐉ\u0001Ϫ\u001a", new Object[]{"zze", "zzf", "zzg", "zzi", "zzh"});
        }
        if (i2 == 3) {
            return new zzly();
        }
        zzlw zzlwVar = null;
        if (i2 == 4) {
            return new zzlx(zzlwVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzj = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
