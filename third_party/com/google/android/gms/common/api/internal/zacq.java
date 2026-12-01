package com.google.android.gms.common.api.internal;

import com.google.android.gms.common.ConnectionResult;

final class zacq implements Runnable {
    final zact zaa;

    zacq(zact zactVar) {
        this.zaa = zactVar;
    }

    @Override
    public final void run() {
        zacs zacsVar;
        zacsVar = this.zaa.zah;
        zacsVar.zae(new ConnectionResult(4));
    }
}
