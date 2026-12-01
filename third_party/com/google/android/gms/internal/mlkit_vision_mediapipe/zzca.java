package com.google.android.gms.internal.mlkit_vision_mediapipe;

import android.os.Build;
import dalvik.system.VMStack;

public final class zzca extends zzbs {
    private static final boolean zza = zza.zza();
    private static final boolean zzb;
    private static final zzbr zzc;

    final class zza {
        zza() {
        }

        static boolean zza() {
            return zzca.zzt();
        }
    }

    static {
        boolean z = true;
        if (Build.FINGERPRINT != null && !"robolectric".equals(Build.FINGERPRINT)) {
            z = false;
        }
        zzb = z;
        zzc = new zzbr() {
            @Override
            public zzw zza(Class<?> cls, int i) {
                return zzw.zza;
            }

            @Override
            public String zzb(Class<? extends zzg<?>> cls) {
                StackTraceElement zza2;
                if (zzca.zza) {
                    try {
                        if (cls.equals(zzca.zzp())) {
                            return VMStack.getStackClass2().getName();
                        }
                    } catch (Throwable unused) {
                    }
                }
                if (!zzca.zzb || (zza2 = zzdj.zza(cls, 1)) == null) {
                    return null;
                }
                return zza2.getClassName();
            }
        };
    }

    static Class<?> zzp() {
        return VMStack.getStackClass2();
    }

    static String zzq() {
        try {
            return VMStack.getStackClass2().getName();
        } catch (Throwable unused) {
            return null;
        }
    }

    static boolean zzt() {
        try {
            Class.forName("dalvik.system.VMStack").getMethod("getStackClass2", new Class[0]);
            return zza.class.getName().equals(zzq());
        } catch (Throwable unused) {
            return false;
        }
    }

    @Override
    protected zzat zze(String str) {
        return zzce.zze(str);
    }

    @Override
    protected zzbr zzh() {
        return zzc;
    }

    @Override
    protected zzck zzj() {
        return zzcf.zzb();
    }

    @Override
    protected String zzm() {
        return "platform: Android";
    }
}
