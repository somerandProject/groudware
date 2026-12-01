package com.google.android.gms.internal.mlkit_common;

final class zzak extends zzad {
    private final zzam zza;

    zzak(zzam zzamVar, int i) {
        super(zzamVar.size(), i);
        this.zza = zzamVar;
    }

    @Override
    protected final Object zza(int i) {
        return this.zza.get(i);
    }
}
