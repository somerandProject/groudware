package com.google.android.gms.internal.measurement;

import android.os.RemoteException;
import com.google.android.gms.common.internal.Preconditions;

final class zzdo extends zzdt {
    final zzdu zza;
    final zzee zzb;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzdo(zzee zzeeVar, zzdu zzduVar) {
        super(zzeeVar, true);
        this.zzb = zzeeVar;
        this.zza = zzduVar;
    }

    @Override
    final void zza() throws RemoteException {
        zzcc zzccVar;
        zzccVar = this.zzb.zzj;
        ((zzcc) Preconditions.checkNotNull(zzccVar)).setEventInterceptor(this.zza);
    }
}
