package com.google.android.gms.internal.mlkit_vision_mediapipe;

import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.data.Account;
import java.io.IOException;
import java.math.BigInteger;
import java.util.Arrays;
import java.util.Formattable;
import java.util.Formatter;
import java.util.Locale;

public final class zzav {
    static final Locale zza = Locale.ROOT;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v12, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v13 */
    /* JADX WARN: Type inference failed for: r1v15 */
    /* JADX WARN: Type inference failed for: r1v16 */
    /* JADX WARN: Type inference failed for: r1v17 */
    /* JADX WARN: Type inference failed for: r1v18 */
    /* JADX WARN: Type inference failed for: r1v19 */
    /* JADX WARN: Type inference failed for: r1v20 */
    /* JADX WARN: Type inference failed for: r1v21 */
    /* JADX WARN: Type inference failed for: r1v22 */
    /* JADX WARN: Type inference failed for: r1v23 */
    /* JADX WARN: Type inference failed for: r1v24 */
    public static String zza(Object obj) {
        if (obj == 0) {
            return "null";
        }
        try {
            if (obj.getClass().isArray()) {
                obj = obj instanceof int[] ? Arrays.toString((int[]) obj) : obj instanceof long[] ? Arrays.toString((long[]) obj) : obj instanceof byte[] ? Arrays.toString((byte[]) obj) : obj instanceof char[] ? Arrays.toString((char[]) obj) : obj instanceof short[] ? Arrays.toString((short[]) obj) : obj instanceof float[] ? Arrays.toString((float[]) obj) : obj instanceof double[] ? Arrays.toString((double[]) obj) : obj instanceof boolean[] ? Arrays.toString((boolean[]) obj) : Arrays.toString((Object[]) obj);
            } else {
                String obj2 = obj.toString();
                obj = obj2 == null ? zzd(obj, "toString() returned null") : obj2;
            }
            return obj;
        } catch (RuntimeException e) {
            return zze(obj, e);
        }
    }

    static void zzb(StringBuilder sb, Number number, zzao zzaoVar) {
        boolean zzk = zzaoVar.zzk();
        long longValue = number.longValue();
        if (number instanceof Long) {
            zzf(sb, longValue, zzk);
            return;
        }
        if (number instanceof Integer) {
            zzf(sb, longValue & 4294967295L, zzk);
            return;
        }
        if (number instanceof Byte) {
            zzf(sb, longValue & 255, zzk);
            return;
        }
        if (number instanceof Short) {
            zzf(sb, longValue & 65535, zzk);
            return;
        }
        if (!(number instanceof BigInteger)) {
            String valueOf = String.valueOf(number.getClass());
            String.valueOf(valueOf).length();
            throw new IllegalStateException("unsupported number type: ".concat(String.valueOf(valueOf)));
        }
        String bigInteger = ((BigInteger) number).toString(16);
        if (zzk) {
            bigInteger = bigInteger.toUpperCase(zza);
        }
        sb.append(bigInteger);
    }

    public static void zzc(Formattable formattable, StringBuilder sb, zzao zzaoVar) {
        int zza2 = zzaoVar.zza() & 162;
        if (zza2 != 0) {
            zza2 = ((zza2 & 32) != 0 ? 1 : 0) | ((zza2 & 128) != 0 ? 2 : 0) | ((zza2 & 2) != 0 ? 4 : 0);
        }
        int length = sb.length();
        Formatter formatter = new Formatter(sb, zza);
        try {
            formattable.formatTo(formatter, zza2, zzaoVar.zzc(), zzaoVar.zzb());
        } catch (RuntimeException e) {
            sb.setLength(length);
            try {
                formatter.out().append(zze(formattable, e));
            } catch (IOException unused) {
            }
        }
    }

    private static String zzd(Object obj, String str) {
        String name = obj.getClass().getName();
        int identityHashCode = System.identityHashCode(obj);
        StringBuilder sb = new StringBuilder(String.valueOf(name).length() + 16 + String.valueOf(str).length());
        sb.append("{");
        sb.append(name);
        sb.append(Item.Attributes._AT);
        sb.append(identityHashCode);
        sb.append(": ");
        sb.append(str);
        sb.append("}");
        return sb.toString();
    }

    private static String zze(Object obj, RuntimeException runtimeException) {
        String simpleName;
        try {
            simpleName = runtimeException.toString();
        } catch (RuntimeException e) {
            simpleName = e.getClass().getSimpleName();
        }
        return zzd(obj, simpleName);
    }

    private static void zzf(StringBuilder sb, long j, boolean z) {
        if (j == 0) {
            sb.append(Account.FALSE);
            return;
        }
        String str = true != z ? "0123456789abcdef" : "0123456789ABCDEF";
        for (int numberOfLeadingZeros = (63 - Long.numberOfLeadingZeros(j)) & (-4); numberOfLeadingZeros >= 0; numberOfLeadingZeros -= 4) {
            sb.append(str.charAt((int) ((j >>> numberOfLeadingZeros) & 15)));
        }
    }
}
