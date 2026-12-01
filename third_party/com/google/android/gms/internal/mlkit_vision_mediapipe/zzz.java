package com.google.android.gms.internal.mlkit_vision_mediapipe;

import j$.util.concurrent.ConcurrentHashMap;

public abstract class zzz {
    private final ConcurrentHashMap zza = new ConcurrentHashMap();

    protected zzz() {
    }

    public final Object zza(zzx zzxVar, zzax zzaxVar) {
        Object obj = this.zza.get(zzxVar);
        if (obj != null) {
            return obj;
        }
        Object zzb = zzb();
        Object putIfAbsent = this.zza.putIfAbsent(zzxVar, zzb);
        if (putIfAbsent != null) {
            return putIfAbsent;
        }
        int zza = zzaxVar.zza();
        zzy zzyVar = null;
        for (int i = 0; i < zza; i++) {
            if (zzr.zzd.equals(zzaxVar.zzb(i))) {
                Object zzd = zzaxVar.zzd(i);
                if (zzd instanceof zzag) {
                    if (zzyVar == null) {
                        zzyVar = new zzy(this, zzxVar);
                    }
                    ((zzag) zzd).zza();
                }
            }
        }
        return zzb;
    }

    protected abstract Object zzb();
}
