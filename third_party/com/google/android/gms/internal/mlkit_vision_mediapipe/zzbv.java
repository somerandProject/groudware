package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Collections;
import java.util.Set;

public final class zzbv {
    private static final Set zza;
    private static final zzas zzb;

    static {
        Set singleton = Collections.singleton(zzr.zza);
        zza = singleton;
        zzb = new zzbu(singleton);
    }

    public static String zza(zzar zzarVar) {
        return zzav.zza(zzarVar.zzj());
    }

    public static StringBuilder zzb(zzbp zzbpVar, zzbf zzbfVar, StringBuilder sb) {
        zzaq zzaqVar = new zzaq("[CONTEXT ", " ]", sb);
        zzbpVar.zzc(zzbfVar, zzaqVar);
        zzaqVar.zzb();
        return sb;
    }

    public static boolean zzc(zzar zzarVar, zzbp zzbpVar, Set set) {
        return (zzarVar.zzi() == null && zzbpVar.zza() <= set.size() && set.containsAll(zzbpVar.zzb())) ? false : true;
    }
}
