package com.google.android.gms.internal.mlkit_vision_common;

final class zzac implements zzah {
    private final int zza;
    private final zzag zzb;

    zzac(int i, zzag zzagVar) {
        this.zza = i;
        this.zzb = zzagVar;
    }

    @Override
    public final Class annotationType() {
        return zzah.class;
    }

    @Override
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzah)) {
            return false;
        }
        zzah zzahVar = (zzah) obj;
        return this.zza == zzahVar.zza() && this.zzb.equals(zzahVar.zzb());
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
    public final zzag zzb() {
        return this.zzb;
    }
}
