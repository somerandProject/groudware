package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

public final class zziw extends zzec implements zzfm {
    private static final zziw zza;
    private int zze;
    private String zzf = "";
    private String zzg = "";

    static {
        zziw zziwVar = new zziw();
        zza = zziwVar;
        zzec.zzS(zziw.class, zziwVar);
    }

    private zziw() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzR(zza, "\u0001\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဈ\u0001", new Object[]{"zze", "zzf", "zzg"});
        }
        if (i2 == 3) {
            return new zziw();
        }
        zzhh zzhhVar = null;
        if (i2 == 4) {
            return new zziv(zzhhVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zza;
    }
}
