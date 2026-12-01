package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzea extends zzir implements zzka {
    private static final zzea zzb;
    private int zze;
    private String zzf = "";
    private String zzg = "";

    static {
        zzea zzeaVar = new zzea();
        zzb = zzeaVar;
        zzir.zzA(zzea.class, zzeaVar);
    }

    private zzea() {
    }

    public static zzdz zza() {
        return (zzdz) zzb.zzn();
    }

    static void zzc(zzea zzeaVar, String str) {
        str.getClass();
        zzeaVar.zze |= 1;
        zzeaVar.zzf = str;
    }

    static void zzd(zzea zzeaVar, String str) {
        str.getClass();
        zzeaVar.zze |= 2;
        zzeaVar.zzg = str;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0002\u0000\u0001\u0001\u0002\u0002\u0000\u0000\u0000\u0001ဈ\u0000\u0002ဈ\u0001", new Object[]{"zze", "zzf", "zzg"});
        }
        if (i2 == 3) {
            return new zzea();
        }
        zzdr zzdrVar = null;
        if (i2 == 4) {
            return new zzdz(zzdrVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
