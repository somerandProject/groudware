package com.google.android.gms.measurement.internal;

import androidx.collection.LruCache;
import com.google.android.gms.common.internal.Preconditions;

final class zzfs extends LruCache {
    final zzfv zza;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzfs(zzfv zzfvVar, int i) {
        super(20);
        this.zza = zzfvVar;
    }

    @Override
    protected final Object create(Object obj) {
        String str = (String) obj;
        Preconditions.checkNotEmpty(str);
        return zzfv.zzd(this.zza, str);
    }
}
