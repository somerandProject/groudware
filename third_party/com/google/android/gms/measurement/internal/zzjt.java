package com.google.android.gms.measurement.internal;

import android.content.ComponentName;

final class zzjt implements Runnable {
    final ComponentName zza;
    final zzjx zzb;

    zzjt(zzjx zzjxVar, ComponentName componentName) {
        this.zzb = zzjxVar;
        this.zza = componentName;
    }

    @Override
    public final void run() {
        zzjy.zzo(this.zzb.zza, this.zza);
    }
}
