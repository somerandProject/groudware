package com.google.android.gms.internal.mlkit_vision_mediapipe;

public class zzjh {
    private static final zzic zzb = zzic.zza();
    protected volatile zzjz zza;
    private volatile zzhq zzc;

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzjh)) {
            return false;
        }
        zzjh zzjhVar = (zzjh) obj;
        zzjz zzjzVar = this.zza;
        zzjz zzjzVar2 = zzjhVar.zza;
        if (zzjzVar == null && zzjzVar2 == null) {
            return zzb().equals(zzjhVar.zzb());
        }
        if (zzjzVar != null && zzjzVar2 != null) {
            return zzjzVar.equals(zzjzVar2);
        }
        if (zzjzVar != null) {
            zzjhVar.zzd(zzjzVar.zzo());
            return zzjzVar.equals(zzjhVar.zza);
        }
        zzd(zzjzVar2.zzo());
        return this.zza.equals(zzjzVar2);
    }

    public int hashCode() {
        return 1;
    }

    public final int zza() {
        if (this.zzc != null) {
            return ((zzho) this.zzc).zza.length;
        }
        if (this.zza != null) {
            return this.zza.zzm();
        }
        return 0;
    }

    public final zzhq zzb() {
        if (this.zzc != null) {
            return this.zzc;
        }
        synchronized (this) {
            if (this.zzc != null) {
                return this.zzc;
            }
            if (this.zza == null) {
                this.zzc = zzhq.zzb;
            } else {
                this.zzc = this.zza.zzj();
            }
            return this.zzc;
        }
    }

    public final zzjz zzc(zzjz zzjzVar) {
        zzjz zzjzVar2 = this.zza;
        this.zzc = null;
        this.zza = zzjzVar;
        return zzjzVar2;
    }

    protected final void zzd(zzjz zzjzVar) {
        if (this.zza != null) {
            return;
        }
        synchronized (this) {
            if (this.zza == null) {
                try {
                    this.zza = zzjzVar;
                    this.zzc = zzhq.zzb;
                } catch (zzjb unused) {
                    this.zza = zzjzVar;
                    this.zzc = zzhq.zzb;
                }
            }
        }
    }
}
