package com.google.android.gms.common.api.internal;

import com.google.android.gms.common.api.Result;

final class zas {
    final BasePendingResult zaa;

    zas(BasePendingResult basePendingResult, zar zarVar) {
        this.zaa = basePendingResult;
    }

    protected final void finalize() throws Throwable {
        Result result;
        result = this.zaa.zaj;
        BasePendingResult.zal(result);
        super.finalize();
    }
}
