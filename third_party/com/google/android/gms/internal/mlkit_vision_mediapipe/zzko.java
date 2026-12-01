package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Collections;
import java.util.List;
import java.util.Map;

final class zzko extends zzkv {
    zzko(int i) {
        super(i, null);
    }

    @Override
    public final void zza() {
        if (!zzj()) {
            for (int i = 0; i < zzb(); i++) {
                Map.Entry zzg = zzg(i);
                if (((zzig) zzg.getKey()).zzg()) {
                    zzg.setValue(Collections.unmodifiableList((List) zzg.getValue()));
                }
            }
            for (Map.Entry entry : zzc()) {
                if (((zzig) entry.getKey()).zzg()) {
                    entry.setValue(Collections.unmodifiableList((List) entry.getValue()));
                }
            }
        }
        super.zza();
    }
}
