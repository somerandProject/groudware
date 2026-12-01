package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzdy extends zzir implements zzka {
    private static final zziw zzb = new zzdt();
    private static final zzdy zze;
    private int zzf;
    private boolean zzg;
    private int zzh;
    private boolean zzi = true;
    private String zzj = "";
    private String zzk = "";
    private String zzl = "";
    private int zzm = 2;
    private zziv zzn = zzv();

    static {
        zzdy zzdyVar = new zzdy();
        zze = zzdyVar;
        zzir.zzA(zzdy.class, zzdyVar);
    }

    private zzdy() {
    }

    public static zzdv zza() {
        return (zzdv) zze.zzn();
    }

    static void zzc(zzdy zzdyVar, String str) {
        str.getClass();
        zzdyVar.zzf |= 16;
        zzdyVar.zzk = str;
    }

    static void zzd(zzdy zzdyVar, String str) {
        str.getClass();
        zzdyVar.zzf |= 32;
        zzdyVar.zzl = str;
    }

    static void zze(zzdy zzdyVar, boolean z) {
        zzdyVar.zzf |= 1;
        zzdyVar.zzg = true;
    }

    static void zzf(zzdy zzdyVar, boolean z) {
        zzdyVar.zzf |= 4;
        zzdyVar.zzi = z;
    }

    static void zzh(zzdy zzdyVar, int i) {
        zzdyVar.zzh = i - 1;
        zzdyVar.zzf |= 2;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zze, "\u0001\b\u0000\u0001\u0001\b\b\u0000\u0001\u0000\u0001ဇ\u0000\u0002ဈ\u0003\u0003ဇ\u0002\u0004ဌ\u0001\u0005ဌ\u0006\u0006,\u0007ဈ\u0004\bဈ\u0005", new Object[]{"zzf", "zzg", "zzj", "zzi", "zzh", zzdu.zza, "zzm", zzdw.zza, "zzn", zzdx.zza, "zzk", "zzl"});
        }
        if (i2 == 3) {
            return new zzdy();
        }
        zzdr zzdrVar = null;
        if (i2 == 4) {
            return new zzdv(zzdrVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zze;
    }
}
