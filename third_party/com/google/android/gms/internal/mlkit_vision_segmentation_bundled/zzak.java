package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.Map;

final class zzak extends zzz {
    final zzam zza;
    private final Object zzb;
    private int zzc;

    zzak(zzam zzamVar, int i) {
        this.zza = zzamVar;
        this.zzb = zzam.zzg(zzamVar, i);
        this.zzc = i;
    }

    private final void zza() {
        int zzv;
        int i = this.zzc;
        if (i == -1 || i >= this.zza.size() || !zzg.zza(this.zzb, zzam.zzg(this.zza, this.zzc))) {
            zzv = this.zza.zzv(this.zzb);
            this.zzc = zzv;
        }
    }

    @Override
    public final Object getKey() {
        return this.zzb;
    }

    @Override
    public final Object getValue() {
        Map zzl = this.zza.zzl();
        if (zzl != null) {
            return zzl.get(this.zzb);
        }
        zza();
        int i = this.zzc;
        if (i == -1) {
            return null;
        }
        return zzam.zzj(this.zza, i);
    }

    @Override
    public final Object setValue(Object obj) {
        Map zzl = this.zza.zzl();
        if (zzl != null) {
            return zzl.put(this.zzb, obj);
        }
        zza();
        int i = this.zzc;
        if (i == -1) {
            this.zza.put(this.zzb, obj);
            return null;
        }
        Object zzj = zzam.zzj(this.zza, i);
        zzam.zzm(this.zza, this.zzc, obj);
        return zzj;
    }
}
