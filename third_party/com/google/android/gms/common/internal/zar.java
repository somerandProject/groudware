package com.google.android.gms.common.internal;

import com.google.android.gms.common.api.Result;
import com.google.android.gms.common.internal.PendingResultUtil;

final class zar implements PendingResultUtil.ResultConverter {
    zar() {
    }

    @Override
    public final Object convert(Result result) {
        return null;
    }
}
