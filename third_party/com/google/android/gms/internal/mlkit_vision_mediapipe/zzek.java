package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.List;

public final class zzek extends zzir implements zzka {
    private static final zzek zzb;
    private zziy zze = zzx();

    static {
        zzek zzekVar = new zzek();
        zzb = zzekVar;
        zzir.zzA(zzek.class, zzekVar);
    }

    private zzek() {
    }

    public static zzek zzb(byte[] bArr) throws zzjb {
        return (zzek) zzir.zzs(zzb, bArr);
    }

    public final List zzc() {
        return this.zze;
    }

    @Override
    protected final Object zzg(int i, Object obj, Object obj2) {
        int i2 = i - 1;
        if (i2 == 0) {
            return (byte) 1;
        }
        if (i2 == 2) {
            return zzz(zzb, "\u0001\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0001\u0000\u0001\u001b", new Object[]{"zze", zzei.class});
        }
        if (i2 == 3) {
            return new zzek();
        }
        zzeg zzegVar = null;
        if (i2 == 4) {
            return new zzej(zzegVar);
        }
        if (i2 != 5) {
            return null;
        }
        return zzb;
    }
}
