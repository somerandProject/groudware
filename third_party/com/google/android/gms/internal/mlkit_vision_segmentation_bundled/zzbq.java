package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import javax.annotation.CheckForNull;

final class zzbq extends zzay {
    static final zzay zza = new zzbq(null, new Object[0], 0);
    final transient Object[] zzb;
    private final transient int zzc;

    private zzbq(@CheckForNull Object obj, Object[] objArr, int i) {
        this.zzb = objArr;
        this.zzc = i;
    }

    static zzbq zzg(int i, Object[] objArr, zzax zzaxVar) {
        Object obj = objArr[0];
        obj.getClass();
        Object obj2 = objArr[1];
        obj2.getClass();
        zzad.zzb(obj, obj2);
        return new zzbq(null, objArr, 1);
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
    final zzar zza() {
        return new zzbp(this.zzb, 1, this.zzc);
    }

    @Override
    final zzaz zzd() {
        return new zzbn(this, this.zzb, 0, this.zzc);
    }

    @Override
    final zzaz zze() {
        return new zzbo(this, new zzbp(this.zzb, 0, this.zzc));
    }
}
