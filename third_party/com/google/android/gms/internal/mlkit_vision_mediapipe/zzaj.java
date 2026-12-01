package com.google.android.gms.internal.mlkit_vision_mediapipe;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

final class zzaj implements zzx {
    private final zzx zza;
    private final Object zzb;

    private zzaj(zzx zzxVar, Object obj) {
        zzdk.zza(zzxVar, "log site key");
        this.zza = zzxVar;
        zzdk.zza(obj, "log site qualifier");
        this.zzb = obj;
    }

    static zzx zza(zzx zzxVar, Object obj) {
        return new zzaj(zzxVar, obj);
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof zzaj)) {
            return false;
        }
        zzaj zzajVar = (zzaj) obj;
        return this.zza.equals(zzajVar.zza) && this.zzb.equals(zzajVar.zzb);
    }

    public final int hashCode() {
        return this.zza.hashCode() ^ this.zzb.hashCode();
    }

    public final String toString() {
        String obj = this.zza.toString();
        String obj2 = this.zzb.toString();
        StringBuilder sb = new StringBuilder(obj.length() + 50 + obj2.length());
        sb.append("SpecializedLogSiteKey{ delegate='");
        sb.append(obj);
        sb.append("', qualifier='");
        sb.append(obj2);
        sb.append("' }");
        return sb.toString();
    }
}
