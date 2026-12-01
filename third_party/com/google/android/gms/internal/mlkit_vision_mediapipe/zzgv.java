package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgv;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgw;

public abstract class zzgv<MessageType extends zzgw<MessageType, BuilderType>, BuilderType extends zzgv<MessageType, BuilderType>> implements zzjy {
    @Override
    public abstract zzgv zzf();

    protected abstract zzgv zzg(zzgw zzgwVar);

    @Override
    public final zzjy zzh(zzjz zzjzVar) {
        if (zzo().getClass().isInstance(zzjzVar)) {
            return zzg((zzgw) zzjzVar);
        }
        throw new IllegalArgumentException("mergeFrom(MessageLite) can only merge messages of the same type.");
    }
}
