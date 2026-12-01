package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzef extends zzir implements zzka {
    private static final zzef zzb;
    private int zze;
    private int zzf = 0;
    private Object zzg;

    static {
        zzef zzefVar = new zzef();
        zzb = zzefVar;
        zzir.zzA(zzef.class, zzefVar);
    }

    private zzef() {
    }

    public static zzds zza() {
        return (zzds) zzb.zzn();
    }

    static void zzc(zzef zzefVar, zzdy zzdyVar) {
        zzdyVar.getClass();
        zzefVar.zzg = zzdyVar;
        zzefVar.zzf = 2;
    }

    static void zzd(zzef zzefVar, zzea zzeaVar) {
        zzeaVar.getClass();
        zzefVar.zzg = zzeaVar;
        zzefVar.zzf = 3;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0004\u0001\u0001\u0001\u0004\u0004\u0000\u0000\u0000\u0001ြ\u0000\u0002ြ\u0000\u0003ြ\u0000\u0004ြ\u0000", new Object[]{"zzg", "zzf", "zze", zzec.class, zzdy.class, zzea.class, zzee.class});
        }
        if (i2 == 3) {
            return new zzef();
        }
        zzdr zzdrVar = null;
        if (i2 == 4) {
            return new zzds(zzdrVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
