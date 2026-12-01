package com.google.mlkit.vision.mediapipe;

import com.google.android.gms.tasks.TaskCompletionSource;
import com.google.mlkit.common.MlKitException;
import java.util.List;

final class zze {
    final TaskCompletionSource zza;
    final Converter zzb;

    zze(zzg zzgVar, TaskCompletionSource taskCompletionSource, Converter converter) {
        this.zza = taskCompletionSource;
        this.zzb = converter;
    }

    public final void zza(List list) {
        try {
            this.zza.setResult(this.zzb.zza(list));
        } catch (MlKitException e) {
            this.zza.setException(e);
        }
    }
}
