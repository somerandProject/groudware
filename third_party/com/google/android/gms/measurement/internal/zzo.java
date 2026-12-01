package com.google.android.gms.measurement.internal;

import android.os.Bundle;
import android.os.RemoteException;

final class zzo implements zzhe {
    public final com.google.android.gms.internal.measurement.zzci zza;
    final AppMeasurementDynamiteService zzb;

    zzo(AppMeasurementDynamiteService appMeasurementDynamiteService, com.google.android.gms.internal.measurement.zzci zzciVar) {
        this.zzb = appMeasurementDynamiteService;
        this.zza = zzciVar;
    }

    @Override
    public final void interceptEvent(String str, String str2, Bundle bundle, long j) {
        try {
            this.zza.zze(str, str2, bundle, j);
        } catch (RemoteException e) {
            zzge zzgeVar = this.zzb.zza;
            if (zzgeVar != null) {
                zzgeVar.zzay().zzk().zzb("Event interceptor threw exception", e);
            }
        }
    }
}
