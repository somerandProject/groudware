package com.google.android.gms.internal.mlkit_vision_barcode;

import javax.annotation.CheckForNull;

final class zzcw extends zzce {
    static final zzce zza = new zzcw(null, new Object[0], 0);
    final transient Object[] zzb;
    private final transient int zzc;

    private zzcw(@CheckForNull Object obj, Object[] objArr, int i) {
        this.zzb = objArr;
        this.zzc = i;
    }

    static zzcw zzg(int i, Object[] objArr, zzcd zzcdVar) {
        Object obj = objArr[0];
        obj.getClass();
        Object obj2 = objArr[1];
        obj2.getClass();
        zzbj.zzb(obj, obj2);
        return new zzcw(null, objArr, 1);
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
    final zzbx zza() {
        return new zzcv(this.zzb, 1, this.zzc);
    }

    @Override
    final zzcf zzd() {
        return new zzct(this, this.zzb, 0, this.zzc);
    }

    @Override
    final zzcf zze() {
        return new zzcu(this, new zzcv(this.zzb, 0, this.zzc));
    }
}
