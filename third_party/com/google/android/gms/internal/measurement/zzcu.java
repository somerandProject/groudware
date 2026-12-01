package com.google.android.gms.internal.measurement;

import android.os.Bundle;
import android.os.RemoteException;
import com.google.android.gms.common.internal.Preconditions;

final class zzcu extends zzdt {
    final Bundle zza;
    final zzee zzb;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzcu(zzee zzeeVar, Bundle bundle) {
        super(zzeeVar, true);
        this.zzb = zzeeVar;
        this.zza = bundle;
    }

    @Override
    final void zza() throws RemoteException {
        zzcc zzccVar;
        zzccVar = this.zzb.zzj;
        ((zzcc) Preconditions.checkNotNull(zzccVar)).setConsentThirdParty(this.zza, this.zzh);
    }
}
