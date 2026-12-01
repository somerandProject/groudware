package com.google.android.gms.measurement.internal;

import android.util.Log;
import androidx.exifinterface.media.ExifInterface;
import cz.acrobits.libsoftphone.event.EventStream;

final class zzer implements Runnable {
    final int zza;
    final String zzb;
    final Object zzc;
    final Object zzd;
    final Object zze;
    final zzeu zzf;

    zzer(zzeu zzeuVar, int i, String str, Object obj, Object obj2, Object obj3) {
        this.zzf = zzeuVar;
        this.zza = i;
        this.zzb = str;
        this.zzc = obj;
        this.zzd = obj2;
        this.zze = obj3;
    }

    @Override
    public final void run() {
        char c;
        long j;
        char c2;
        long j2;
        zzfj zzm = this.zzf.zzs.zzm();
        if (!zzm.zzx()) {
            Log.println(6, this.zzf.zzq(), "Persisted config not initialized. Not logging error/warn");
            return;
        }
        zzeu zzeuVar = this.zzf;
        c = zzeuVar.zza;
        if (c == 0) {
            if (zzeuVar.zzs.zzf().zzy()) {
                zzeu zzeuVar2 = this.zzf;
                zzeuVar2.zzs.zzaw();
                zzeuVar2.zza = 'C';
            } else {
                zzeu zzeuVar3 = this.zzf;
                zzeuVar3.zzs.zzaw();
                zzeuVar3.zza = 'c';
            }
        }
        zzeu zzeuVar4 = this.zzf;
        j = zzeuVar4.zzb;
        if (j < 0) {
            zzeuVar4.zzs.zzf().zzh();
            zzeuVar4.zzb = 68000L;
        }
        char charAt = "01VDIWEA?".charAt(this.zza);
        zzeu zzeuVar5 = this.zzf;
        c2 = zzeuVar5.zza;
        j2 = zzeuVar5.zzb;
        String str = ExifInterface.GPS_MEASUREMENT_2D + charAt + c2 + j2 + EventStream.Prefix.NAMED + zzeu.zzo(true, this.zzb, this.zzc, this.zzd, this.zze);
        if (str.length() > 1024) {
            str = this.zzb.substring(0, 1024);
        }
        zzfh zzfhVar = zzm.zzb;
        if (zzfhVar != null) {
            zzfhVar.zzb(str, 1L);
        }
    }
}
