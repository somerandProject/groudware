package com.google.android.gms.internal.mlkit_common;

import java.util.concurrent.Executor;

enum zzba implements Executor {
    INSTANCE;

    @Override
    public final void execute(Runnable runnable) {
        runnable.run();
    }

    @Override
    public final String toString() {
        return "MoreExecutors.directExecutor()";
    }
}
