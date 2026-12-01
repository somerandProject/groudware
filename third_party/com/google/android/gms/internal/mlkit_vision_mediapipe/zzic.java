package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

public final class zzic {
    static final zzic zza = new zzic(true);
    private static volatile boolean zzb = false;
    private static volatile zzic zzc;
    private final Map zzd;

    zzic() {
        this.zzd = new HashMap();
    }

    public static zzic zza() {
        zzic zzicVar = zzc;
        if (zzicVar == null) {
            synchronized (zzic.class) {
                zzicVar = zzc;
                if (zzicVar == null) {
                    zzicVar = zza;
                    zzc = zzicVar;
                }
            }
        }
        return zzicVar;
    }

    public final zzip zzb(zzjz zzjzVar, int i) {
        return (zzip) this.zzd.get(new zzib(zzjzVar, i));
    }

    zzic(boolean z) {
        this.zzd = Collections.emptyMap();
    }
}
