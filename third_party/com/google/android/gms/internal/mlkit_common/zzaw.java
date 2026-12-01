package com.google.android.gms.internal.mlkit_common;

import javax.annotation.CheckForNull;

final class zzaw extends zzao {
    static final zzao zza = new zzaw(null, new Object[0], 0);
    final transient Object[] zzb;
    private final transient int zzc;

    private zzaw(@CheckForNull Object obj, Object[] objArr, int i) {
        this.zzb = objArr;
        this.zzc = i;
    }

    static zzaw zzg(int i, Object[] objArr, zzan zzanVar) {
        Object obj = objArr[0];
        obj.getClass();
        Object obj2 = objArr[1];
        obj2.getClass();
        zzae.zza(obj, obj2);
        return new zzaw(null, objArr, 1);
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x001f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0020 A[RETURN] */
    @Override
    @CheckForNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object get(@CheckForNull Object obj) {
        Object obj2;
        Object[] objArr = this.zzb;
        int i = this.zzc;
        if (obj != null && i == 1) {
            Object obj3 = objArr[0];
            obj3.getClass();
            if (obj3.equals(obj)) {
                obj2 = objArr[1];
                obj2.getClass();
                if (obj2 != null) {
                    return null;
                }
                return obj2;
            }
        }
        obj2 = null;
        if (obj2 != null) {
        }
    }

    @Override
    public final int size() {
        return this.zzc;
    }

    @Override
    final zzai zza() {
        return new zzav(this.zzb, 1, this.zzc);
    }

    @Override
    final zzap zzd() {
        return new zzat(this, this.zzb, 0, this.zzc);
    }

    @Override
    final zzap zze() {
        return new zzau(this, new zzav(this.zzb, 0, this.zzc));
    }
}
