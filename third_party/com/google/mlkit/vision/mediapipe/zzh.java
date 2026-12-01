package com.google.mlkit.vision.mediapipe;

import android.graphics.Bitmap;
import android.util.Log;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzfu;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;

final class zzh implements MediaPipeInput {
    private final Bitmap zza;
    private final long zzb;

    zzh(Bitmap bitmap, long j) {
        this.zza = bitmap;
        this.zzb = j;
    }

    @Override
    public final long zza() {
        return this.zzb;
    }

    @Override
    public final zzge zzb(zzfu zzfuVar) {
        if (this.zza.getConfig() == Bitmap.Config.ARGB_8888) {
            return zzfuVar.zza(this.zza);
        }
        if (Log.isLoggable("MediaPipeInputBitmap", 3)) {
            String valueOf = String.valueOf(this.zza.getConfig());
            String.valueOf(valueOf).length();
            Log.d("MediaPipeInputBitmap", "Input bitmap is not ARGB_8888 config. Converting it to ARGB_8888 from ".concat(String.valueOf(valueOf)));
        }
        return zzfuVar.zza(this.zza.copy(Bitmap.Config.ARGB_8888, this.zza.isMutable()));
    }
}
