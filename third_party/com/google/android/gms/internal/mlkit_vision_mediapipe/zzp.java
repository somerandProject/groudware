package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Iterator;

final class zzp extends zzai {
    zzp(String str, Class cls, boolean z) {
        super("group_by", cls, true);
    }

    @Override
    public final void zza(Iterator it, zzah zzahVar) {
        if (it.hasNext()) {
            Object next = it.next();
            if (!it.hasNext()) {
                zzahVar.zza(zzf(), next);
                return;
            }
            StringBuilder sb = new StringBuilder();
            sb.append('[');
            sb.append(next);
            do {
                sb.append(',');
                sb.append(it.next());
            } while (it.hasNext());
            String zzf = zzf();
            sb.append(']');
            zzahVar.zza(zzf, sb.toString());
        }
    }
}
