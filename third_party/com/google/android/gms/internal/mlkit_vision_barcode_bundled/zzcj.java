package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzcj;
import com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzck;

public abstract class zzcj<MessageType extends zzck<MessageType, BuilderType>, BuilderType extends zzcj<MessageType, BuilderType>> implements zzfk {
    @Override
    public abstract zzcj clone();

    protected abstract zzcj zzf(zzck zzckVar);

    @Override
    public final zzfk zzg(zzfl zzflVar) {
        if (zzX().getClass().isInstance(zzflVar)) {
            return zzf((zzck) zzflVar);
        }
        throw new IllegalArgumentException("mergeFrom(MessageLite) can only merge messages of the same type.");
    }
}
