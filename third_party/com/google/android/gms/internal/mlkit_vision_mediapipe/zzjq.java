package com.google.android.gms.internal.mlkit_vision_mediapipe;

final class zzjq implements zzjx {
    private final zzjx[] zza;

    zzjq(zzjx... zzjxVarArr) {
        this.zza = zzjxVarArr;
    }

    @Override
    public final zzjw zzb(Class cls) {
        zzjx[] zzjxVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            zzjx zzjxVar = zzjxVarArr[i];
            if (zzjxVar.zzc(cls)) {
                return zzjxVar.zzb(cls);
            }
        }
        String valueOf = String.valueOf(cls.getName());
        throw new UnsupportedOperationException(valueOf.length() != 0 ? "No factory is available for message type: ".concat(valueOf) : new String("No factory is available for message type: "));
    }

    @Override
    public final boolean zzc(Class cls) {
        zzjx[] zzjxVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            if (zzjxVarArr[i].zzc(cls)) {
                return true;
            }
        }
        return false;
    }
}
