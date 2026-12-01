package com.google.android.gms.internal.measurement;

final class zzlc implements zzlj {
    private final zzlj[] zza;

    zzlc(zzlj... zzljVarArr) {
        this.zza = zzljVarArr;
    }

    @Override
    public final zzli zzb(Class cls) {
        zzlj[] zzljVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            zzlj zzljVar = zzljVarArr[i];
            if (zzljVar.zzc(cls)) {
                return zzljVar.zzb(cls);
            }
        }
        throw new UnsupportedOperationException("No factory is available for message type: ".concat(String.valueOf(cls.getName())));
    }

    @Override
    public final boolean zzc(Class cls) {
        zzlj[] zzljVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            if (zzljVarArr[i].zzc(cls)) {
                return true;
            }
        }
        return false;
    }
}
