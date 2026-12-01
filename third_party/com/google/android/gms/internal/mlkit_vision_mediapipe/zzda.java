package com.google.android.gms.internal.mlkit_vision_mediapipe;

public abstract class zzda {
    private final int zza;
    private final zzao zzb;

    protected zzda(zzao zzaoVar, int i) {
        if (zzaoVar == null) {
            throw new IllegalArgumentException("format options cannot be null");
        }
        if (i >= 0) {
            this.zza = i;
            this.zzb = zzaoVar;
        } else {
            StringBuilder sb = new StringBuilder(26);
            sb.append("invalid index: ");
            sb.append(i);
            throw new IllegalArgumentException(sb.toString());
        }
    }

    protected abstract void zzb(zzdb zzdbVar, Object obj);

    public final int zzc() {
        return this.zza;
    }

    protected final zzao zzd() {
        return this.zzb;
    }

    public final void zze(zzdb zzdbVar, Object[] objArr) {
        int i = this.zza;
        if (i >= objArr.length) {
            zzdbVar.zzf();
            return;
        }
        Object obj = objArr[i];
        if (obj != null) {
            zzb(zzdbVar, obj);
        } else {
            zzdbVar.zzg();
        }
    }
}
