package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzey extends zzez {
    private zzey() {
        super(null);
    }

    zzey(zzew zzewVar) {
        super(null);
    }

    @Override
    final void zza(Object obj, long j) {
        ((zzek) zzgz.zzf(obj, j)).zzb();
    }

    @Override
    final void zzb(Object obj, Object obj2, long j) {
        zzek zzekVar = (zzek) zzgz.zzf(obj, j);
        zzek zzekVar2 = (zzek) zzgz.zzf(obj2, j);
        int size = zzekVar.size();
        int size2 = zzekVar2.size();
        if (size > 0 && size2 > 0) {
            if (!zzekVar.zzc()) {
                zzekVar = zzekVar.zzd(size2 + size);
            }
            zzekVar.addAll(zzekVar2);
        }
        if (size > 0) {
            zzekVar2 = zzekVar;
        }
        zzgz.zzs(obj, j, zzekVar2);
    }
}
