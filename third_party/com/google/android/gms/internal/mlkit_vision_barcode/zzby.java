package com.google.android.gms.internal.mlkit_vision_barcode;

import java.io.Serializable;

final class zzby extends zzbf implements Serializable {
    final Object zza;
    final Object zzb;

    zzby(Object obj, Object obj2) {
        this.zza = obj;
        this.zzb = obj2;
    }

    @Override
    public final Object getKey() {
        return this.zza;
    }

    @Override
    public final Object getValue() {
        return this.zzb;
    }

    @Override
    public final Object setValue(Object obj) {
        throw new UnsupportedOperationException();
    }
}
