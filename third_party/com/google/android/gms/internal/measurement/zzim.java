package com.google.android.gms.internal.measurement;

import com.google.android.gms.internal.measurement.zzim;
import com.google.android.gms.internal.measurement.zzin;

public abstract class zzim<MessageType extends zzin<MessageType, BuilderType>, BuilderType extends zzim<MessageType, BuilderType>> implements zzlk {
    @Override
    public final zzlk zzaA(byte[] bArr, zzjq zzjqVar) throws zzko {
        return zzax(bArr, 0, bArr.length, zzjqVar);
    }

    @Override
    public abstract zzim clone();

    protected abstract zzim zzav(zzin zzinVar);

    public zzim zzaw(byte[] bArr, int i, int i2) throws zzko {
        throw null;
    }

    public zzim zzax(byte[] bArr, int i, int i2, zzjq zzjqVar) throws zzko {
        throw null;
    }

    @Override
    public final zzlk zzay(zzll zzllVar) {
        if (zzbO().getClass().isInstance(zzllVar)) {
            return zzav((zzin) zzllVar);
        }
        throw new IllegalArgumentException("mergeFrom(MessageLite) can only merge messages of the same type.");
    }

    @Override
    public final zzlk zzaz(byte[] bArr) throws zzko {
        return zzaw(bArr, 0, bArr.length);
    }
}
