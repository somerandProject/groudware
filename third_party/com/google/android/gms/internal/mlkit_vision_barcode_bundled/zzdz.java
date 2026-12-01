package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzdz implements zzdr {
    final int zza;
    final zzhf zzb;
    final boolean zzc = false;

    zzdz(zzef zzefVar, int i, zzhf zzhfVar, boolean z, boolean z2) {
        this.zza = i;
        this.zzb = zzhfVar;
    }

    @Override
    public final int compareTo(Object obj) {
        return this.zza - ((zzdz) obj).zza;
    }

    @Override
    public final int zza() {
        return this.zza;
    }

    @Override
    public final zzfk zzb(zzfk zzfkVar, zzfl zzflVar) {
        ((zzdw) zzfkVar).zzi((zzec) zzflVar);
        return zzfkVar;
    }

    @Override
    public final zzfq zzc(zzfq zzfqVar, zzfq zzfqVar2) {
        throw new UnsupportedOperationException();
    }

    @Override
    public final zzhf zzd() {
        return this.zzb;
    }

    @Override
    public final zzhg zze() {
        return this.zzb.zza();
    }

    @Override
    public final boolean zzf() {
        return false;
    }

    @Override
    public final boolean zzg() {
        return false;
    }
}
