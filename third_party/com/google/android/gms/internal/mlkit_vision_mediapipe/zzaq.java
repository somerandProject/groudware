package com.google.android.gms.internal.mlkit_vision_mediapipe;

import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;
import kotlin.text.Typography;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

public final class zzaq implements zzah {
    private static final Set zza = new HashSet(Arrays.asList(Boolean.class, Byte.class, Short.class, Integer.class, Long.class, Float.class, Double.class));
    private final StringBuilder zzd;
    private boolean zze = false;
    private final String zzb = "[CONTEXT ";
    private final String zzc = " ]";

    public zzaq(String str, String str2, StringBuilder sb) {
        this.zzd = sb;
    }

    private static int zzc(String str, int i) {
        while (i < str.length()) {
            char charAt = str.charAt(i);
            if (charAt < ' ' || charAt == '\"' || charAt == '\\') {
                return i;
            }
            i++;
        }
        return -1;
    }

    @Override
    public final void zza(String str, @NullableDecl Object obj) {
        boolean z = this.zze;
        char c = ChimeUtilsKt.SPACE_CHAR;
        if (z) {
            this.zzd.append(ChimeUtilsKt.SPACE_CHAR);
        } else {
            if (this.zzd.length() > 0) {
                StringBuilder sb = this.zzd;
                if (sb.length() > 1000 || this.zzd.indexOf("\n") != -1) {
                    c = '\n';
                }
                sb.append(c);
            }
            this.zzd.append(this.zzb);
            this.zze = true;
        }
        StringBuilder sb2 = this.zzd;
        sb2.append(str);
        sb2.append('=');
        if (obj == null) {
            sb2.append(true);
            return;
        }
        if (zza.contains(obj.getClass())) {
            sb2.append(obj);
            return;
        }
        sb2.append(Typography.quote);
        String obj2 = obj.toString();
        int i = 0;
        while (true) {
            int zzc = zzc(obj2, i);
            if (zzc == -1) {
                sb2.append((CharSequence) obj2, i, obj2.length());
                sb2.append(Typography.quote);
                return;
            }
            sb2.append((CharSequence) obj2, i, zzc);
            i = zzc + 1;
            char charAt = obj2.charAt(zzc);
            if (charAt == '\t') {
                charAt = 't';
            } else if (charAt == '\n') {
                charAt = 'n';
            } else if (charAt == '\r') {
                charAt = 'r';
            } else if (charAt != '\"' && charAt != '\\') {
                sb2.append((char) 65533);
            }
            sb2.append("\\");
            sb2.append(charAt);
        }
    }

    public final void zzb() {
        if (this.zze) {
            this.zzd.append(this.zzc);
        }
    }
}
