package com.google.android.gms.measurement.internal;

import android.content.ComponentName;
import android.content.Context;

final class zzjv implements Runnable {
    final zzjx zza;

    zzjv(zzjx zzjxVar) {
        this.zza = zzjxVar;
    }

    @Override
    public final void run() {
        zzjy zzjyVar = this.zza.zza;
        Context zzau = zzjyVar.zzs.zzau();
        this.zza.zza.zzs.zzaw();
        zzjy.zzo(zzjyVar, new ComponentName(zzau, "com.google.android.gms.measurement.AppMeasurementService"));
    }
}
