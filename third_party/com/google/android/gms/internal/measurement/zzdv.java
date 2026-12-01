package com.google.android.gms.internal.measurement;

import android.os.Bundle;

final class zzdv extends zzch {
    private final com.google.android.gms.measurement.internal.zzhf zza;

    zzdv(com.google.android.gms.measurement.internal.zzhf zzhfVar) {
        this.zza = zzhfVar;
    }

    @Override
    public final int zzd() {
        return System.identityHashCode(this.zza);
    }

    @Override
    public final void zze(String str, String str2, Bundle bundle, long j) {
        this.zza.onEvent(str, str2, bundle, j);
    }
}
