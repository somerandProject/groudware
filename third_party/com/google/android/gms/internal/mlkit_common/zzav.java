package com.google.android.gms.internal.mlkit_common;

import com.google.firebase.analytics.FirebaseAnalytics;

final class zzav extends zzam {
    private final transient Object[] zza;
    private final transient int zzb;
    private final transient int zzc;

    zzav(Object[] objArr, int i, int i2) {
        this.zza = objArr;
        this.zzb = i;
        this.zzc = i2;
    }

    @Override
    public final Object get(int i) {
        zzab.zza(i, this.zzc, FirebaseAnalytics.Param.INDEX);
        Object obj = this.zza[i + i + this.zzb];
        obj.getClass();
        return obj;
    }

    @Override
    public final int size() {
        return this.zzc;
    }
}
