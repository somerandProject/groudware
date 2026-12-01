package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzfl extends zzir implements zzka {
    private static final zzfl zzb;
    private int zze;
    private zzfn zzk;
    private byte zzl = 2;
    private String zzf = "";
    private zziy zzg = zzir.zzx();
    private zziy zzh = zzir.zzx();
    private zziy zzi = zzir.zzx();
    private zziy zzj = zzir.zzx();

    static {
        zzfl zzflVar = new zzfl();
        zzb = zzflVar;
        zzir.zzA(zzfl.class, zzflVar);
    }

    private zzfl() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzl);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0006\u0000\u0001\u0001ϫ\u0006\u0000\u0004\u0001\u0001ဈ\u0000\u0002\u001a\u0003\u001a\u0004ᐉ\u0001Ϫ\u001aϫ\u001a", new Object[]{"zze", "zzf", "zzg", "zzi", "zzk", "zzh", "zzj"});
        }
        if (i2 == 3) {
            return new zzfl();
        }
        zzfj zzfjVar = null;
        if (i2 == 4) {
            return new zzfk(zzfjVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzl = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
