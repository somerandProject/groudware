package com.google.android.gms.common.api.internal;

import java.util.concurrent.locks.Lock;

final class zav implements Runnable {
    final zaaa zaa;

    zav(zaaa zaaaVar) {
        this.zaa = zaaaVar;
    }

    @Override
    public final void run() {
        Lock lock;
        Lock lock2;
        lock = this.zaa.zam;
        lock.lock();
        try {
            zaaa.zap(this.zaa);
        } finally {
            lock2 = this.zaa.zam;
            lock2.unlock();
        }
    }
}
