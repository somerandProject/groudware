package com.google.android.gms.internal.mlkit_vision_common;

import com.google.mlkit.common.sdkinternal.LazyInstanceMap;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import com.google.mlkit.common.sdkinternal.SharedPrefManager;

final class zzkb extends LazyInstanceMap {
    private zzkb() {
    }

    @Override
    protected final Object create(Object obj) {
        zzjn zzjnVar = (zzjn) obj;
        MlKitContext mlKitContext = MlKitContext.getInstance();
        return new zzjt(mlKitContext.getApplicationContext(), (SharedPrefManager) mlKitContext.get(SharedPrefManager.class), new zzjo(MlKitContext.getInstance().getApplicationContext(), zzjnVar), zzjnVar.zzb());
    }

    zzkb(zzka zzkaVar) {
    }
}
