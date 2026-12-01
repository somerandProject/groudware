package com.google.android.gms.measurement.internal;

import android.os.Bundle;

final class zzis implements Runnable {
    final Bundle zza;
    final zziq zzb;
    final zziq zzc;
    final long zzd;
    final zziy zze;

    zzis(zziy zziyVar, Bundle bundle, zziq zziqVar, zziq zziqVar2, long j) {
        this.zze = zziyVar;
        this.zza = bundle;
        this.zzb = zziqVar;
        this.zzc = zziqVar2;
        this.zzd = j;
    }

    @Override
    public final void run() {
        zziy.zzp(this.zze, this.zza, this.zzb, this.zzc, this.zzd);
    }
}
