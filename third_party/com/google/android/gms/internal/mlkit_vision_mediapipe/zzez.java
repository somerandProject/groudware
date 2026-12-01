package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzez extends zzir implements zzka {
    private static final zzez zzb;
    private int zzh;
    private int zzn;
    private boolean zzo;
    private zzfq zzp;
    private zzfs zzq;
    private zzff zzs;
    private zzfi zzv;
    private byte zzx = 2;
    private zziy zze = zzx();
    private zziy zzf = zzx();
    private zziy zzg = zzx();
    private zziy zzi = zzx();
    private zziy zzj = zzir.zzx();
    private zziy zzk = zzir.zzx();
    private zziy zzl = zzir.zzx();
    private zziy zzm = zzir.zzx();
    private zziy zzr = zzx();
    private String zzt = "";
    private String zzu = "";
    private zziy zzw = zzx();

    static {
        zzez zzezVar = new zzez();
        zzb = zzezVar;
        zzir.zzA(zzez.class, zzezVar);
    }

    private zzez() {
    }

    public static zzez zzb(byte[] bArr, zzic zzicVar) throws zzjb {
        return (zzez) zzir.zzt(zzb, bArr, zzicVar);
    }

    static void zzc(zzez zzezVar, zzff zzffVar) {
        zzffVar.getClass();
        zzezVar.zzs = zzffVar;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzx);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0000\u0013\u0000\u0000\u0001Ϫ\u0013\u0000\n\b\u0001Л\u0006Л\u0007Л\b\u0004\tЛ\nȚ\u000b\u0004\fЉ\rЉ\u000eЛ\u000fȚ\u0010Ț\u0011Ț\u0012\t\u0013Ȉ\u0014Ȉ\u0015\u0007ϩЉϪ\u001b", new Object[]{"zze", zzey.class, "zzf", zzlt.class, "zzg", zzfl.class, "zzh", "zzi", zzly.class, "zzj", "zzn", "zzp", "zzq", "zzr", zzfb.class, "zzk", "zzl", "zzm", "zzs", "zzt", "zzu", "zzo", "zzv", "zzw", zzhc.class});
        }
        if (i2 == 3) {
            return new zzez();
        }
        zzev zzevVar = null;
        if (i2 == 4) {
            return new zzew(zzevVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzx = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
