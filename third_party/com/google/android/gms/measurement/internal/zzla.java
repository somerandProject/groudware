package com.google.android.gms.measurement.internal;

import android.os.Bundle;
import android.text.TextUtils;

final class zzla implements zzlm {
    final zzlf zza;

    zzla(zzlf zzlfVar) {
        this.zza = zzlfVar;
    }

    @Override
    public final void zza(String str, String str2, Bundle bundle) {
        zzge zzgeVar;
        zzge zzgeVar2;
        if (!TextUtils.isEmpty(str)) {
            this.zza.zzaz().zzp(new zzkz(this, str, "_err", bundle));
            return;
        }
        zzlf zzlfVar = this.zza;
        zzgeVar = zzlfVar.zzn;
        if (zzgeVar != null) {
            zzgeVar2 = zzlfVar.zzn;
            zzgeVar2.zzay().zzd().zzb("AppId not known when logging event", "_err");
        }
    }
}
