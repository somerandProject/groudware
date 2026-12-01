package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzeq extends zzir implements zzka {
    private static final zzeq zzb;
    private int zze;
    private long zzg;
    private long zzh;
    private zzeu zzi;
    private zzeu zzj;
    private zzeu zzk;
    private String zzf = "";
    private zziy zzl = zzx();

    static {
        zzeq zzeqVar = new zzeq();
        zzb = zzeqVar;
        zzir.zzA(zzeq.class, zzeqVar);
    }

    private zzeq() {
    }

    public static zzeq zzb(byte[] bArr) throws zzjb {
        return (zzeq) zzir.zzs(zzb, bArr);
    }

    public final zzeu zzc() {
        zzeu zzeuVar = this.zzi;
        return zzeuVar == null ? zzeu.zzf() : zzeuVar;
    }

    public final String zzd() {
        return this.zzf;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0007\u0000\u0001\u0001\u0007\u0007\u0000\u0001\u0000\u0001ဈ\u0000\u0002ဂ\u0001\u0003ဂ\u0002\u0004ဉ\u0003\u0005ဉ\u0004\u0006ဉ\u0005\u0007\u001b", new Object[]{"zze", "zzf", "zzg", "zzh", "zzi", "zzj", "zzk", "zzl", zzes.class});
        }
        if (i2 == 3) {
            return new zzeq();
        }
        zzeo zzeoVar = null;
        if (i2 == 4) {
            return new zzep(zzeoVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
