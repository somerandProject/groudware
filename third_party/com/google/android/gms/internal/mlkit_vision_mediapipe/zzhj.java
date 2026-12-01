package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Comparator;

final class zzhj implements Comparator {
    zzhj() {
    }

    @Override
    public final int compare(Object obj, Object obj2) {
        zzhq zzhqVar = (zzhq) obj;
        zzhq zzhqVar2 = (zzhq) obj2;
        zzhh zzhhVar = new zzhh(zzhqVar);
        zzhh zzhhVar2 = new zzhh(zzhqVar2);
        while (zzhhVar.hasNext() && zzhhVar2.hasNext()) {
            int zza = zzhi.zza(zzhhVar.zza() & 255, zzhhVar2.zza() & 255);
            if (zza != 0) {
                return zza;
            }
        }
        return zzhi.zza(zzhqVar.zzd(), zzhqVar2.zzd());
    }
}
