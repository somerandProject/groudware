package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzbw {
    private final zzdg zza;
    private final String zzb;

    public zzbw(zzdg zzdgVar, String str) {
        zzdk.zza(zzdgVar, "parser");
        this.zza = zzdgVar;
        zzdk.zza(str, "message");
        this.zzb = str;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof zzbw) {
            zzbw zzbwVar = (zzbw) obj;
            if (this.zza.equals(zzbwVar.zza) && this.zzb.equals(zzbwVar.zzb)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return this.zza.hashCode() ^ this.zzb.hashCode();
    }

    public final zzdg zza() {
        return this.zza;
    }

    public final String zzb() {
        return this.zzb;
    }
}
