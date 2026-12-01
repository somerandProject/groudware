package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.util.Iterator;
import java.util.Map;

final class zzge extends zzgl {
    zzge(int i) {
        super(i, null);
    }

    @Override
    public final void zza() {
        if (!zzj()) {
            for (int i = 0; i < zzb(); i++) {
                ((zzdr) zzg(i).getKey()).zzg();
            }
            Iterator it = zzc().iterator();
            while (it.hasNext()) {
                ((zzdr) ((Map.Entry) it.next()).getKey()).zzg();
            }
        }
        super.zza();
    }
}
