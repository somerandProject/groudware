package com.google.android.gms.measurement.internal;

import java.util.Map;

final class zzfu implements com.google.android.gms.internal.measurement.zzo {
    final String zza;
    final zzfv zzb;

    zzfu(zzfv zzfvVar, String str) {
        this.zzb = zzfvVar;
        this.zza = str;
    }

    @Override
    public final String zza(String str) {
        Map map;
        map = this.zzb.zzg;
        Map map2 = (Map) map.get(this.zza);
        if (map2 == null || !map2.containsKey(str)) {
            return null;
        }
        return (String) map2.get(str);
    }
}
