package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzeu extends zzir implements zzka {
    private static final zzeu zzb;
    private int zze;
    private long zzf;
    private long zzg = 1000000;
    private long zzh = 1;
    private zzix zzi = zzw();

    static {
        zzeu zzeuVar = new zzeu();
        zzb = zzeuVar;
        zzir.zzA(zzeu.class, zzeuVar);
    }

    private zzeu() {
    }

    public static zzeu zzf() {
        return zzb;
    }

    public final int zza() {
        return this.zzi.size();
    }

    public final long zzb(int i) {
        return this.zzi.zza(0);
    }

    public final long zzc() {
        return this.zzh;
    }

    public final long zzd() {
        return this.zzf;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0004\u0000\u0001\u0001\u0004\u0004\u0000\u0001\u0000\u0001ဂ\u0000\u0002ဂ\u0001\u0003ဂ\u0002\u0004\u0014", new Object[]{"zze", "zzf", "zzg", "zzh", "zzi"});
        }
        if (i2 == 3) {
            return new zzeu();
        }
        zzeo zzeoVar = null;
        if (i2 == 4) {
            return new zzet(zzeoVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
