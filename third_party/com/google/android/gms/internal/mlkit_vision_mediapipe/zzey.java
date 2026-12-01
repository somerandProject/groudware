package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzey extends zzir implements zzka {
    private static final zzey zzb;
    private zzen zzk;
    private int zzm;
    private int zzn;
    private zzfq zzo;
    private zzfs zzp;
    private zzff zzs;
    private int zzt;
    private byte zzw = 2;
    private String zze = "";
    private String zzf = "";
    private zziy zzg = zzir.zzx();
    private zziy zzh = zzir.zzx();
    private zziy zzi = zzir.zzx();
    private zziy zzj = zzir.zzx();
    private zziy zzl = zzx();
    private zziy zzq = zzx();
    private String zzr = "";
    private zziy zzu = zzir.zzx();
    private zziy zzv = zzir.zzx();

    static {
        zzey zzeyVar = new zzey();
        zzb = zzeyVar;
        zzir.zzA(zzey.class, zzeyVar);
    }

    private zzey() {
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return Byte.valueOf(this.zzw);
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0000\u0012\u0000\u0000\u0001ϭ\u0012\u0000\b\u0003\u0001Ȉ\u0002Ȉ\u0003Ț\u0004Ț\u0005Ț\u0006Ț\u0007Љ\b\u001b\t\u0004\n\u0004\u000bЉ\fЉ\r\u001b\u000eȈ\u000f\t\u0010\u0004\u0011ȚϭȚ", new Object[]{"zze", "zzf", "zzg", "zzh", "zzi", "zzj", "zzk", "zzl", zzhc.class, "zzm", "zzn", "zzo", "zzp", "zzq", zzfd.class, "zzr", "zzs", "zzt", "zzu", "zzv"});
        }
        if (i2 == 3) {
            return new zzey();
        }
        zzev zzevVar = null;
        if (i2 == 4) {
            return new zzex(zzevVar);
        }
        if (i2 == 5) {
            return zzb;
        }
        this.zzw = obj == null ? (byte) 0 : (byte) 1;
        return null;
    }
}
