package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Iterator;
import java.util.Map;

final class zzju {
    zzju() {
    }

    public static final int zza(int i, Object obj, Object obj2) {
        zzjt zzjtVar = (zzjt) obj;
        if (zzjtVar.isEmpty()) {
            return 0;
        }
        Iterator it = zzjtVar.entrySet().iterator();
        if (!it.hasNext()) {
            return 0;
        }
        Map.Entry entry = (Map.Entry) it.next();
        entry.getKey();
        entry.getValue();
        throw null;
    }

    public static final Object zzb(Object obj, Object obj2) {
        zzjt zzjtVar = (zzjt) obj;
        zzjt zzjtVar2 = (zzjt) obj2;
        if (!zzjtVar2.isEmpty()) {
            if (!zzjtVar.zze()) {
                zzjtVar = zzjtVar.zzb();
            }
            zzjtVar.zzd(zzjtVar2);
        }
        return zzjtVar;
    }
}
