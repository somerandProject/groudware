package com.google.android.gms.internal.mlkit_common;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.AbstractMap;

final class zzas extends zzam {
    final zzat zza;

    zzas(zzat zzatVar) {
        this.zza = zzatVar;
    }

    @Override
    public final Object get(int i) {
        int i2;
        Object[] objArr;
        Object[] objArr2;
        i2 = this.zza.zzc;
        zzab.zza(i, i2, FirebaseAnalytics.Param.INDEX);
        zzat zzatVar = this.zza;
        int i3 = i + i;
        objArr = zzatVar.zzb;
        Object obj = objArr[i3];
        obj.getClass();
        objArr2 = zzatVar.zzb;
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
