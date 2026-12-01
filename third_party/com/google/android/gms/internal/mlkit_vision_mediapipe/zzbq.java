package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.lang.reflect.InvocationTargetException;

final class zzbq {
    private static final zzbs zza = zzb(zzbs.zzd);

    private static zzbs zzb(String[] strArr) {
        zzbs zzbsVar;
        try {
            zzbsVar = zzbt.zza();
        } catch (NoClassDefFoundError unused) {
            zzbsVar = null;
        }
        if (zzbsVar != null) {
            return zzbsVar;
        }
        StringBuilder sb = new StringBuilder();
        for (String str : strArr) {
            try {
                return (zzbs) Class.forName(str).getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (Throwable th) {
                th = th;
                if (th instanceof InvocationTargetException) {
                    th = th.getCause();
                }
                sb.append('\n');
                sb.append(str);
                sb.append(": ");
                sb.append(th);
            }
        }
        throw new IllegalStateException(sb.insert(0, "No logging platforms found:").toString());
    }
}
