package com.google.android.gms.internal.mlkit_vision_mediapipe;

import android.content.Context;

public final class zzft {
    public static synchronized boolean zza(Context context) {
        boolean zzb;
        synchronized (zzft.class) {
            zzb = zzb(context, context.getCacheDir().getAbsolutePath());
        }
        return zzb;
    }

    private static native boolean zzb(Context context, String str);
}
