package com.google.android.gms.internal.play_billing;

import java.io.IOException;

final class zzei extends zzeg {
    zzei() {
    }

    @Override
    final int zza(Object obj) {
        return ((zzeh) obj).zza();
    }

    @Override
    final int zzb(Object obj) {
        return ((zzeh) obj).zzb();
    }

    @Override
    final Object zzc(Object obj) {
        zzcb zzcbVar = (zzcb) obj;
        zzeh zzehVar = zzcbVar.zzc;
        if (zzehVar != zzeh.zzc()) {
            return zzehVar;
        }
        zzeh zzf = zzeh.zzf();
        zzcbVar.zzc = zzf;
        return zzf;
    }

    @Override
    final Object zzd(Object obj) {
        return ((zzcb) obj).zzc;
    }

    @Override
    final Object zze(Object obj, Object obj2) {
        if (zzeh.zzc().equals(obj2)) {
            return obj;
        }
        if (zzeh.zzc().equals(obj)) {
            return zzeh.zze((zzeh) obj, (zzeh) obj2);
        }
        ((zzeh) obj).zzd((zzeh) obj2);
        return obj;
    }

    @Override
    final void zzf(Object obj, int i, long j) {
        ((zzeh) obj).zzj(i << 3, Long.valueOf(j));
    }

    @Override
    final void zzg(Object obj) {
        ((zzcb) obj).zzc.zzh();
    }

    @Override
    final void zzh(Object obj, Object obj2) {
        ((zzcb) obj).zzc = (zzeh) obj2;
    }

    @Override
    final void zzi(Object obj, zzey zzeyVar) throws IOException {
        ((zzeh) obj).zzk(zzeyVar);
    }
}
