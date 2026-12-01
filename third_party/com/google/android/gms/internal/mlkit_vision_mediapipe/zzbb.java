package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.HashMap;
import java.util.Map;

public final class zzbb {
    private static final zzbe zza = new zzaz();
    private static final zzbd zzb = new zzba();
    private final zzbe zze;
    private final Map zzc = new HashMap();
    private final Map zzd = new HashMap();
    private zzbd zzf = null;

    public final zzbb zza(zzbd zzbdVar) {
        this.zzf = zzbdVar;
        return this;
    }

    public final zzbf zzd() {
        return new zzbc(this, null);
    }

    final void zzg(zzai zzaiVar) {
        zzdk.zza(zzaiVar, "key");
        if (!zzaiVar.zzi()) {
            zzbe zzbeVar = zza;
            zzdk.zza(zzaiVar, "key");
            this.zzd.remove(zzaiVar);
            this.zzc.put(zzaiVar, zzbeVar);
            return;
        }
        zzbd zzbdVar = zzb;
        zzdk.zza(zzaiVar, "key");
        zzdk.zzc(zzaiVar.zzi(), "key must be repeating");
        this.zzc.remove(zzaiVar);
        this.zzd.put(zzaiVar, zzbdVar);
    }
}
