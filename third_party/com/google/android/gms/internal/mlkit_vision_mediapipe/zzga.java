package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.ArrayList;
import java.util.List;

public final class zzga {
    private final long zza;
    private final zzfy zzb;

    zzga(long j, zzfy zzfyVar) {
        zze.zzb(j != 0, "Invalid profiler, tearDown() might have been called already.");
        this.zza = j;
        this.zzb = zzfyVar;
    }

    private final native byte[][] zzb(long j);

    public final List zza() {
        synchronized (this.zzb) {
            zze.zzb(this.zzb.zza() != 0, "Invalid context, tearDown() might have been called already.");
            byte[][] zzb = zzb(this.zza);
            ArrayList arrayList = new ArrayList();
            if (zzb == null) {
                return arrayList;
            }
            for (byte[] bArr : zzb) {
                try {
                    arrayList.add(zzeq.zzb(bArr));
                } catch (zzjb e) {
                    throw new RuntimeException(e);
                }
            }
            return arrayList;
        }
    }
}
