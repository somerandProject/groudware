package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.AbstractMap;

final class zzbm extends zzaw {
    final zzbn zza;

    zzbm(zzbn zzbnVar) {
        this.zza = zzbnVar;
    }

    @Override
    public final Object get(int i) {
        int i2;
        Object[] objArr;
        Object[] objArr2;
        i2 = this.zza.zzc;
        zzk.zza(i, i2, FirebaseAnalytics.Param.INDEX);
        zzbn zzbnVar = this.zza;
        int i3 = i + i;
        objArr = zzbnVar.zzb;
        Object obj = objArr[i3];
        obj.getClass();
        objArr2 = zzbnVar.zzb;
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
