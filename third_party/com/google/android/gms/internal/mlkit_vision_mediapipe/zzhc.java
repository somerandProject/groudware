package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzhc extends zzir implements zzka {
    private static final zzhc zzb;
    private String zze = "";
    private zzhq zzf = zzhq.zzb;

    static {
        zzhc zzhcVar = new zzhc();
        zzb = zzhcVar;
        zzir.zzA(zzhc.class, zzhcVar);
    }

    private zzhc() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return new zzkk(zzb, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001Ȉ\u0002\n", new Object[]{"zze", "zzf"});
        }
        if (i2 == 3) {
            return new zzhc();
        }
        zzha zzhaVar = null;
        if (i2 == 4) {
            return new zzhb(zzhaVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
