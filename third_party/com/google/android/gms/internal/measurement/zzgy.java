package com.google.android.gms.internal.measurement;

import android.database.ContentObserver;
import android.os.Handler;
import java.util.concurrent.atomic.AtomicBoolean;

final class zzgy extends ContentObserver {
    zzgy(Handler handler) {
        super(null);
    }

    @Override
    public final void onChange(boolean z) {
        AtomicBoolean atomicBoolean;
        atomicBoolean = zzgz.zzk;
        atomicBoolean.set(true);
    }
}
