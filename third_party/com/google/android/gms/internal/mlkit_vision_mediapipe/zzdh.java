package com.google.android.gms.internal.mlkit_vision_mediapipe;

public final class zzdh extends RuntimeException {
    private zzdh(String str, String str2) {
        super(str);
    }

    public static zzdh zza(String str, String str2, int i) {
        return new zzdh(zze(str, str2, i, i + 1), str2);
    }

    public static zzdh zzb(String str, String str2) {
        return new zzdh(str, str2);
    }

    public static zzdh zzc(String str, String str2, int i, int i2) {
        return new zzdh(zze(str, str2, i, i2), str2);
    }

    public static zzdh zzd(String str, String str2, int i) {
        return new zzdh(zze(str, str2, i, -1), str2);
    }

    private static String zze(String str, String str2, int i, int i2) {
        if (i2 < 0) {
            i2 = str2.length();
        }
        StringBuilder sb = new StringBuilder(str);
        sb.append(": ");
        if (i > 8) {
            sb.append("...");
            sb.append((CharSequence) str2, i - 5, i);
        } else {
            sb.append((CharSequence) str2, 0, i);
        }
        sb.append('[');
        sb.append(str2.substring(i, i2));
        sb.append(']');
        if (str2.length() - i2 > 8) {
            sb.append((CharSequence) str2, i2, i2 + 5);
            sb.append("...");
        } else {
            sb.append((CharSequence) str2, i2, str2.length());
        }
        return sb.toString();
    }

    @Override
    public final synchronized Throwable fillInStackTrace() {
        return this;
    }
}
