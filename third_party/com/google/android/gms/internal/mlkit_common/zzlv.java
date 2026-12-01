package com.google.android.gms.internal.mlkit_common;

import com.google.mlkit.common.sdkinternal.LazyInstanceMap;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import com.google.mlkit.common.sdkinternal.SharedPrefManager;

final class zzlv extends LazyInstanceMap {
    private zzlv() {
    }

    @Override
    protected final Object create(Object obj) {
        zzle zzleVar = (zzle) obj;
        MlKitContext mlKitContext = MlKitContext.getInstance();
        return new zzll(mlKitContext.getApplicationContext(), (SharedPrefManager) mlKitContext.get(SharedPrefManager.class), new zzlf(MlKitContext.getInstance().getApplicationContext(), zzleVar), zzleVar.zzb());
    }

    zzlv(zzlu zzluVar) {
    }
}
