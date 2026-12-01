package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Map;

final class zzje implements Map.Entry {
    private final Map.Entry zza;

    @Override
    public final Object getKey() {
        return this.zza.getKey();
    }

    @Override
    public final Object getValue() {
        if (((zzjg) this.zza.getValue()) == null) {
            return null;
        }
        throw null;
    }

    @Override
    public final Object setValue(Object obj) {
        if (obj instanceof zzjz) {
            return ((zzjg) this.zza.getValue()).zzc((zzjz) obj);
        }
        throw new IllegalArgumentException("LazyField now only used for MessageSet, and the value of MessageSet must be an instance of MessageLite");
    }

    public final zzjg zza() {
        return (zzjg) this.zza.getValue();
    }
}
