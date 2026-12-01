package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Iterator;
import java.util.Map;
import java.util.Set;

final class zzq extends zzai {
    zzq(String str, Class cls, boolean z) {
        super("tags", cls, false);
    }

    @Override
    public final void zzb(Object obj, zzah zzahVar) {
        for (Map.Entry entry : ((zzcx) obj).zzd().entrySet()) {
            if (((Set) entry.getValue()).isEmpty()) {
                zzahVar.zza((String) entry.getKey(), null);
            } else {
                Iterator it = ((Set) entry.getValue()).iterator();
                while (it.hasNext()) {
                    zzahVar.zza((String) entry.getKey(), it.next());
                }
            }
        }
    }
}
