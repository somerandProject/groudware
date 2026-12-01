package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;

final class zzlb extends zzkz {
    zzlb() {
    }

    @Override
    final int zza(Object obj) {
        return ((zzla) obj).zza();
    }

    @Override
    final int zzb(Object obj) {
        return ((zzla) obj).zzb();
    }

    @Override
    final Object zzc(Object obj) {
        return ((zzir) obj).zzc;
    }

    @Override
    final Object zzd(Object obj, Object obj2) {
        zzla zzlaVar = (zzla) obj2;
        return zzlaVar.equals(zzla.zzc()) ? obj : zzla.zzd((zzla) obj, zzlaVar);
    }

    @Override
    final Object zze() {
        return zzla.zze();
    }

    @Override
    final void zzf(Object obj, int i, long j) {
        ((zzla) obj).zzh(i << 3, Long.valueOf(j));
    }

    @Override
    final void zzg(Object obj) {
        ((zzir) obj).zzc.zzf();
    }

    @Override
    final void zzh(Object obj, Object obj2) {
        ((zzir) obj).zzc = (zzla) obj2;
    }

    @Override
    final void zzi(Object obj, zzhy zzhyVar) throws IOException {
        ((zzla) obj).zzi(zzhyVar);
    }

    @Override
    final void zzj(Object obj, zzhy zzhyVar) throws IOException {
        ((zzla) obj).zzj(zzhyVar);
    }
}
