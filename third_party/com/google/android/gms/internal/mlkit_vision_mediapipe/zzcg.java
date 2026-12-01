package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.logging.Level;

public final class zzcg implements zzbz {
    private final String zza;
    private final Level zzb;

    public zzcg() {
        this("", true, false, Level.ALL, false);
    }

    private zzcg(String str, boolean z, boolean z2, Level level, boolean z3) {
        this.zza = "";
        this.zzb = level;
    }

    @Override
    public final zzat zza(String str) {
        return new zzcj(this.zza, str, true, false, this.zzb, null);
    }

    public final zzcg zzb(boolean z) {
        return new zzcg(this.zza, true, false, Level.OFF, false);
    }
}
