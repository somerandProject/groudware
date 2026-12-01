package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

final class zzki {
    public static final int zza = 0;
    private static final zzki zzb = new zzki();
    private final ConcurrentMap zzd = new ConcurrentHashMap();
    private final zzkm zzc = new zzjr();

    private zzki() {
    }

    public static zzki zza() {
        return zzb;
    }

    public final zzkl zzb(Class cls) {
        zziz.zzf(cls, "messageType");
        zzkl zzklVar = (zzkl) this.zzd.get(cls);
        if (zzklVar == null) {
            zzklVar = this.zzc.zza(cls);
            zziz.zzf(cls, "messageType");
            zziz.zzf(zzklVar, "schema");
            zzkl zzklVar2 = (zzkl) this.zzd.putIfAbsent(cls, zzklVar);
            if (zzklVar2 != null) {
                return zzklVar2;
            }
        }
        return zzklVar;
    }
}
