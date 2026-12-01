package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Set;

public abstract class zzbp {
    private static final zzbp zza = new zzbj();

    zzbp(zzbj zzbjVar) {
    }

    public abstract int zza();

    public abstract Set zzb();

    public abstract void zzc(zzbf zzbfVar, Object obj);

    public static zzbp zzh(zzax zzaxVar, zzax zzaxVar2) {
        int zza2 = zzaxVar2.zza();
        if (zza2 == 0) {
            return zza;
        }
        zzbj zzbjVar = null;
        return zza2 <= 28 ? new zzbn(zzaxVar, zzaxVar2, zzbjVar) : new zzbo(zzaxVar, zzaxVar2, zzbjVar);
    }
}
