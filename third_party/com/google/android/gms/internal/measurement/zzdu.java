package com.google.android.gms.internal.measurement;

import android.os.Bundle;

final class zzdu extends zzch {
    private final com.google.android.gms.measurement.internal.zzhe zza;

    zzdu(com.google.android.gms.measurement.internal.zzhe zzheVar) {
        this.zza = zzheVar;
    }

    @Override
    public final int zzd() {
        return System.identityHashCode(this.zza);
    }

    @Override
    public final void zze(String str, String str2, Bundle bundle, long j) {
        this.zza.interceptEvent(str, str2, bundle, j);
    }
}
