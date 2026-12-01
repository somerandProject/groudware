package com.google.android.gms.internal.mlkit_vision_barcode;

import com.google.mlkit.common.sdkinternal.LazyInstanceMap;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import com.google.mlkit.common.sdkinternal.SharedPrefManager;

final class zznw extends LazyInstanceMap {
    private zznw() {
    }

    @Override
    protected final Object create(Object obj) {
        zzne zzneVar = (zzne) obj;
        MlKitContext mlKitContext = MlKitContext.getInstance();
        return new zznm(mlKitContext.getApplicationContext(), (SharedPrefManager) mlKitContext.get(SharedPrefManager.class), new zznf(MlKitContext.getInstance().getApplicationContext(), zzneVar), zzneVar.zzb());
    }

    zznw(zznv zznvVar) {
    }
}
