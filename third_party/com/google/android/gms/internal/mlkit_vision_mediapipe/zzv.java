package com.google.android.gms.internal.mlkit_vision_mediapipe;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

final class zzv extends zzw {
    private final String zzc;
    private final int zzd;
    private int zzf = 0;
    private final String zzb = "com/google/mediapipe/framework/Graph";

    @NullableDecl
    private final String zze = "Graph.java";

    zzv(String str, String str2, int i, String str3, zzu zzuVar) {
        this.zzc = str2;
        this.zzd = i;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof zzv) {
            zzv zzvVar = (zzv) obj;
            if (this.zzb.equals(zzvVar.zzb) && this.zzc.equals(zzvVar.zzc) && this.zzd == zzvVar.zzd) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        int i = this.zzf;
        if (i != 0) {
            return i;
        }
        int hashCode = ((((this.zzb.hashCode() + 4867) * 31) + this.zzc.hashCode()) * 31) + this.zzd;
        this.zzf = hashCode;
        return hashCode;
    }

    @Override
    public final int zza() {
        return (char) this.zzd;
    }

    @Override
    public final String zzb() {
        return this.zzb.replace('/', '.');
    }

    @Override
    @NullableDecl
    public final String zzc() {
        return this.zze;
    }

    @Override
    public final String zzd() {
        return this.zzc;
    }
}
