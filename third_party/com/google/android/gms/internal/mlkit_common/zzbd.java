package com.google.android.gms.internal.mlkit_common;

final class zzbd implements zzbi {
    private final int zza;
    private final zzbh zzb;

    zzbd(int i, zzbh zzbhVar) {
        this.zza = i;
        this.zzb = zzbhVar;
    }

    @Override
    public final Class annotationType() {
        return zzbi.class;
    }

    @Override
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzbi)) {
            return false;
        }
        zzbi zzbiVar = (zzbi) obj;
        return this.zza == zzbiVar.zza() && this.zzb.equals(zzbiVar.zzb());
    }

    @Override
    public final int hashCode() {
        return (this.zza ^ 14552422) + (this.zzb.hashCode() ^ 2041407134);
    }

    @Override
    public final String toString() {
        return "@com.google.firebase.encoders.proto.Protobuf(tag=" + this.zza + "intEncoding=" + this.zzb + ')';
    }

    @Override
    public final int zza() {
        return this.zza;
    }

    @Override
    public final zzbh zzb() {
        return this.zzb;
    }
}
