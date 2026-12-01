package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgi;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgr;
import j$.util.concurrent.ConcurrentHashMap;
import java.util.List;

final class zzf implements zzgi {
    final zzg zza;

    zzf(zzg zzgVar) {
        this.zza = zzgVar;
    }

    @Override
    public final void zza(List<zzge> list) {
        ConcurrentHashMap concurrentHashMap;
        if (list == null || list.isEmpty()) {
            return;
        }
        long zzb = list.get(0).zzb();
        zzgr.zze("From creating image packet to getting result packet").zzd(zzb);
        concurrentHashMap = this.zza.zzh;
        zze zzeVar = (zze) ((ConcurrentHashMap) Preconditions.checkNotNull(concurrentHashMap)).remove(Long.valueOf(zzb));
        if (zzeVar != null) {
            zzeVar.zza(list);
        }
    }
}
