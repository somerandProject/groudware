package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import java.io.IOException;

final class zzgr extends zzgp {
    zzgr() {
    }

    @Override
    final int zza(Object obj) {
        return ((zzgq) obj).zza();
    }

    @Override
    final int zzb(Object obj) {
        return ((zzgq) obj).zzb();
    }

    @Override
    final Object zzc(Object obj) {
        return ((zzec) obj).zzc;
    }

    @Override
    final Object zzd(Object obj, Object obj2) {
        zzgq zzgqVar = (zzgq) obj2;
        return zzgqVar.equals(zzgq.zzc()) ? obj : zzgq.zzd((zzgq) obj, zzgqVar);
    }

    @Override
    final Object zze() {
        return zzgq.zze();
    }

    @Override
    final void zzf(Object obj, int i, long j) {
        ((zzgq) obj).zzh(i << 3, Long.valueOf(j));
    }

    @Override
    final void zzg(Object obj) {
        ((zzec) obj).zzc.zzf();
    }

    @Override
    final void zzh(Object obj, Object obj2) {
        ((zzec) obj).zzc = (zzgq) obj2;
    }

    @Override
    final void zzi(Object obj, zzdj zzdjVar) throws IOException {
        ((zzgq) obj).zzi(zzdjVar);
    }

    @Override
    final void zzj(Object obj, zzdj zzdjVar) throws IOException {
        ((zzgq) obj).zzj(zzdjVar);
    }
}
