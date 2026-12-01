package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzjm extends zzjn {
    private zzjm() {
        super(null);
    }

    zzjm(zzjk zzjkVar) {
        super(null);
    }

    @Override
    final void zza(Object obj, long j) {
        ((zziy) zzlj.zzf(obj, j)).zzb();
    }

    @Override
    final void zzb(Object obj, Object obj2, long j) {
        zziy zziyVar = (zziy) zzlj.zzf(obj, j);
        zziy zziyVar2 = (zziy) zzlj.zzf(obj2, j);
        int size = zziyVar.size();
        int size2 = zziyVar2.size();
        if (size > 0 && size2 > 0) {
            if (!zziyVar.zzc()) {
                zziyVar = zziyVar.zzd(size2 + size);
            }
            zziyVar.addAll(zziyVar2);
        }
        if (size > 0) {
            zziyVar2 = zziyVar;
        }
        zzlj.zzs(obj, j, zziyVar2);
    }
}
