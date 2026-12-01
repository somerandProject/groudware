package com.google.android.gms.internal.mlkit_vision_barcode;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.AbstractMap;

final class zzcs extends zzcc {
    final zzct zza;

    zzcs(zzct zzctVar) {
        this.zza = zzctVar;
    }

    @Override
    public final Object get(int i) {
        int i2;
        Object[] objArr;
        Object[] objArr2;
        i2 = this.zza.zzc;
        zzaq.zza(i, i2, FirebaseAnalytics.Param.INDEX);
        zzct zzctVar = this.zza;
        int i3 = i + i;
        objArr = zzctVar.zzb;
        Object obj = objArr[i3];
        obj.getClass();
        objArr2 = zzctVar.zzb;
        Object obj2 = objArr2[i3 + 1];
        obj2.getClass();
        return new AbstractMap.SimpleImmutableEntry(obj, obj2);
    }

    @Override
    public final int size() {
        int i;
        i = this.zza.zzc;
        return i;
    }
}
