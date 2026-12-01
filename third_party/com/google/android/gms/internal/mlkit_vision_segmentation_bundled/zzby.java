package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

final class zzby implements zzcd {
    private final int zza;
    private final zzcc zzb;

    zzby(int i, zzcc zzccVar) {
        this.zza = i;
        this.zzb = zzccVar;
    }

    @Override
    public final Class annotationType() {
        return zzcd.class;
    }

    @Override
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzcd)) {
            return false;
        }
        zzcd zzcdVar = (zzcd) obj;
        return this.zza == zzcdVar.zza() && this.zzb.equals(zzcdVar.zzb());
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
    public final zzcc zzb() {
        return this.zzb;
    }
}
