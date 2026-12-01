package com.google.android.gms.internal.play_billing;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.AbstractMap;

final class zzab extends zzu {
    final zzac zza;

    zzab(zzac zzacVar) {
        this.zza = zzacVar;
    }

    @Override
    public final Object get(int i) {
        int i2;
        Object[] objArr;
        Object[] objArr2;
        i2 = this.zza.zzc;
        zzm.zza(i, i2, FirebaseAnalytics.Param.INDEX);
        zzac zzacVar = this.zza;
        objArr = zzacVar.zzb;
        int i3 = i + i;
        Object obj = objArr[i3];
        obj.getClass();
        objArr2 = zzacVar.zzb;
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

    @Override
    public final boolean zzf() {
        return true;
    }
}
