package com.google.android.gms.internal.mlkit_vision_mediapipe;

import android.util.Log;

public abstract class zzbx extends zzat {
    private final String zza;

    protected zzbx(String str) {
        this.zza = str;
    }

    @Override
    public String zza() {
        return this.zza;
    }

    @Override
    public void zzb(RuntimeException runtimeException, zzar zzarVar) {
        Log.e("AbstractAndroidBackend", "Internal logging error", runtimeException);
    }
}
