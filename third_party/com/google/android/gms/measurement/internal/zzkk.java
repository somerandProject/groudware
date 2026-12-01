package com.google.android.gms.measurement.internal;

import android.os.Handler;
import cz.acrobits.qrcode.QRCodeUtils;

final class zzkk {
    final zzko zza;
    private zzkj zzb;

    zzkk(zzko zzkoVar) {
        this.zza = zzkoVar;
    }

    final void zza(long j) {
        Handler handler;
        this.zzb = new zzkj(this, this.zza.zzs.zzav().currentTimeMillis(), j);
        handler = this.zza.zzd;
        handler.postDelayed(this.zzb, QRCodeUtils.MIN_DELAY_BETWEEN_CODES_IN_MS);
    }

    final void zzb() {
        Handler handler;
        this.zza.zzg();
        zzkj zzkjVar = this.zzb;
        if (zzkjVar != null) {
            handler = this.zza.zzd;
            handler.removeCallbacks(zzkjVar);
        }
        this.zza.zzs.zzm().zzl.zza(false);
    }
}
