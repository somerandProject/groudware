package com.google.android.gms.internal.mlkit_vision_mediapipe;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

public final class zzdj {
    private static final String[] zza;
    private static final zzdn zzb;

    static {
        zzdn zzdoVar;
        String[] strArr = {"com.google.common.flogger.util.StackWalkerStackGetter", "com.google.common.flogger.util.JavaLangAccessStackGetter"};
        zza = strArr;
        int i = 0;
        while (true) {
            if (i >= 2) {
                zzdoVar = new zzdo();
                break;
            }
            try {
                zzdoVar = (zzdn) Class.forName(strArr[i]).asSubclass(zzdn.class).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (Throwable unused) {
                zzdoVar = null;
            }
            if (zzdoVar != null) {
                break;
            } else {
                i++;
            }
        }
        zzb = zzdoVar;
    }

    @NullableDecl
    public static StackTraceElement zza(Class cls, int i) {
        zzdk.zza(cls, "target");
        return zzb.zza(cls, 2);
    }

    public static StackTraceElement[] zzb(Class cls, int i, int i2) {
        if (i > 0 || i == -1) {
            return zzb.zzb(cls, i, 2);
        }
        throw new IllegalArgumentException("invalid maximum depth: 0");
    }
}
