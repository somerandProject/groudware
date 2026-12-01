package com.google.android.gms.internal.measurement;

import java.io.IOException;

final class zzmp extends zzmn {
    zzmp() {
    }

    @Override
    final int zza(Object obj) {
        return ((zzmo) obj).zza();
    }

    @Override
    final int zzb(Object obj) {
        return ((zzmo) obj).zzb();
    }

    @Override
    final Object zzc(Object obj) {
        return ((zzke) obj).zzc;
    }

    @Override
    final Object zzd(Object obj, Object obj2) {
        zzmo zzmoVar = (zzmo) obj2;
        return zzmoVar.equals(zzmo.zzc()) ? obj : zzmo.zzd((zzmo) obj, zzmoVar);
    }

    @Override
    final Object zze() {
        return zzmo.zze();
    }

    @Override
    final void zzf(Object obj, int i, long j) {
        ((zzmo) obj).zzh(i << 3, Long.valueOf(j));
    }

    @Override
    final void zzg(Object obj) {
        ((zzke) obj).zzc.zzf();
    }

    @Override
    final void zzh(Object obj, Object obj2) {
        ((zzke) obj).zzc = (zzmo) obj2;
    }

    @Override
    final void zzi(Object obj, zznf zznfVar) throws IOException {
        ((zzmo) obj).zzi(zznfVar);
    }
}
