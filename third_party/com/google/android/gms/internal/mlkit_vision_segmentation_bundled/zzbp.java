package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.firebase.analytics.FirebaseAnalytics;

final class zzbp extends zzaw {
    private final transient Object[] zza;
    private final transient int zzb;
    private final transient int zzc;

    zzbp(Object[] objArr, int i, int i2) {
        this.zza = objArr;
        this.zzb = i;
        this.zzc = i2;
    }

    @Override
    public final Object get(int i) {
        zzk.zza(i, this.zzc, FirebaseAnalytics.Param.INDEX);
        Object obj = this.zza[i + i + this.zzb];
        obj.getClass();
        return obj;
    }

    @Override
    public final int size() {
        return this.zzc;
    }
}
