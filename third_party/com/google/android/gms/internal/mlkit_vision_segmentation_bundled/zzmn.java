package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.mlkit.common.sdkinternal.LazyInstanceMap;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import com.google.mlkit.common.sdkinternal.SharedPrefManager;

final class zzmn extends LazyInstanceMap {
    private zzmn() {
    }

    @Override
    protected final Object create(Object obj) {
        zzlv zzlvVar = (zzlv) obj;
        MlKitContext mlKitContext = MlKitContext.getInstance();
        return new zzmd(mlKitContext.getApplicationContext(), (SharedPrefManager) mlKitContext.get(SharedPrefManager.class), new zzlw(MlKitContext.getInstance().getApplicationContext(), zzlvVar), zzlvVar.zzb());
    }

    zzmn(zzmm zzmmVar) {
    }
}
