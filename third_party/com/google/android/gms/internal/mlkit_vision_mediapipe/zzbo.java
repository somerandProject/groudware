package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;

final class zzbo extends zzbp {
    private final Map zza;

    zzbo(zzax zzaxVar, zzax zzaxVar2, zzbj zzbjVar) {
        super(null);
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        zzd(linkedHashMap, zzaxVar);
        zzd(linkedHashMap, zzaxVar2);
        for (Map.Entry entry : linkedHashMap.entrySet()) {
            if (((zzai) entry.getKey()).zzi()) {
                entry.setValue(Collections.unmodifiableList((List) entry.getValue()));
            }
        }
        this.zza = Collections.unmodifiableMap(linkedHashMap);
    }

    private static void zzd(Map map, zzax zzaxVar) {
        for (int i = 0; i < zzaxVar.zza(); i++) {
            zzai zzb = zzaxVar.zzb(i);
            Object obj = map.get(zzb);
            if (zzb.zzi()) {
                List list = (List) obj;
                if (list == null) {
                    list = new ArrayList();
                    map.put(zzb, list);
                }
                list.add(zzb.zze(zzaxVar.zzd(i)));
            } else {
                map.put(zzb, zzb.zze(zzaxVar.zzd(i)));
            }
        }
    }

    @Override
    public final int zza() {
        return this.zza.size();
    }

    @Override
    public final Set zzb() {
        return this.zza.keySet();
    }

    @Override
    public final void zzc(zzbf zzbfVar, Object obj) {
        for (Map.Entry entry : this.zza.entrySet()) {
            zzai zzaiVar = (zzai) entry.getKey();
            Object value = entry.getValue();
            if (zzaiVar.zzi()) {
                zzbfVar.zzb(zzaiVar, ((List) value).iterator(), obj);
            } else {
                zzbfVar.zza(zzaiVar, value, obj);
            }
        }
    }
}
