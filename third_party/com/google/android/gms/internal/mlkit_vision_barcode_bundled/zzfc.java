package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

final class zzfc implements zzfj {
    private final zzfj[] zza;

    zzfc(zzfj... zzfjVarArr) {
        this.zza = zzfjVarArr;
    }

    @Override
    public final zzfi zzb(Class cls) {
        zzfj[] zzfjVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            zzfj zzfjVar = zzfjVarArr[i];
            if (zzfjVar.zzc(cls)) {
                return zzfjVar.zzb(cls);
            }
        }
        String valueOf = String.valueOf(cls.getName());
        throw new UnsupportedOperationException(valueOf.length() != 0 ? "No factory is available for message type: ".concat(valueOf) : new String("No factory is available for message type: "));
    }

    @Override
    public final boolean zzc(Class cls) {
        zzfj[] zzfjVarArr = this.zza;
        for (int i = 0; i < 2; i++) {
            if (zzfjVarArr[i].zzc(cls)) {
                return true;
            }
        }
        return false;
    }
}
