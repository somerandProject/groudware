package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

final class zzbc extends zzbf {
    private final Map zza;
    private final Map zzb;
    private final zzbe zzc;
    private final zzbd zzd;

    zzbc(zzbb zzbbVar, zzay zzayVar) {
        Map map;
        Map map2;
        zzbe zzbeVar;
        zzbd zzbdVar;
        HashMap hashMap = new HashMap();
        this.zza = hashMap;
        HashMap hashMap2 = new HashMap();
        this.zzb = hashMap2;
        map = zzbbVar.zzc;
        hashMap.putAll(map);
        map2 = zzbbVar.zzd;
        hashMap2.putAll(map2);
        zzbeVar = zzbbVar.zze;
        this.zzc = zzbeVar;
        zzbdVar = zzbbVar.zzf;
        this.zzd = zzbdVar;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    protected final void zza(zzai zzaiVar, Object obj, Object obj2) {
        zzbe zzbeVar = (zzbe) this.zza.get(zzaiVar);
        if (zzbeVar != null) {
            zzbeVar.zza(zzaiVar, obj, obj2);
        } else {
            zzaiVar.zzg(obj, obj2);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    protected final void zzb(zzai zzaiVar, Iterator it, Object obj) {
        zzbd zzbdVar = (zzbd) this.zzb.get(zzaiVar);
        if (zzbdVar != null) {
            zzbdVar.zza(zzaiVar, it, obj);
        } else if (this.zzd != null && !this.zza.containsKey(zzaiVar)) {
            zzaiVar.zzh(it, obj);
        } else {
            while (it.hasNext()) {
                zza(zzaiVar, it.next(), obj);
            }
        }
    }
}
