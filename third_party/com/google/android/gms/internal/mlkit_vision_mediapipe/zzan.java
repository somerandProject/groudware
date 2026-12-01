package com.google.android.gms.internal.mlkit_vision_mediapipe;

import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;

public enum zzan {
    STRING('s', zzap.GENERAL, "-#", true),
    BOOLEAN('b', zzap.BOOLEAN, "-", true),
    CHAR('c', zzap.CHARACTER, "-", true),
    DECIMAL('d', zzap.INTEGRAL, "-0+ ,(", false),
    OCTAL('o', zzap.INTEGRAL, "-#0(", false),
    HEX('x', zzap.INTEGRAL, "-#0(", true),
    FLOAT('f', zzap.FLOAT, "-#0+ ,(", false),
    EXPONENT('e', zzap.FLOAT, "-#0+ (", true),
    GENERAL('g', zzap.FLOAT, "-0+ ,(", true),
    EXPONENT_HEX('a', zzap.FLOAT, "-#0+ ", true);

    private static final zzan[] zzk = new zzan[26];
    private final char zzm;
    private final zzap zzn;
    private final int zzo;
    private final String zzp;

    static {
        for (zzan zzanVar : values()) {
            zzk[zzf(zzanVar.zzm)] = zzanVar;
        }
    }

    zzan(char c, zzap zzapVar, String str, boolean z) {
        this.zzm = c;
        this.zzn = zzapVar;
        this.zzo = zzao.zzd(str, z);
        StringBuilder sb = new StringBuilder(2);
        sb.append("%");
        sb.append(c);
        this.zzp = sb.toString();
    }

    public static zzan zzc(char c) {
        zzan zzanVar = zzk[zzf(c)];
        if ((c & ChimeUtilsKt.SPACE_CHAR) != 0) {
            return zzanVar;
        }
        if (zzanVar == null || (zzanVar.zzo & 128) == 0) {
            return null;
        }
        return zzanVar;
    }

    private static int zzf(char c) {
        return (c | ChimeUtilsKt.SPACE_CHAR) - 97;
    }

    public final char zza() {
        return this.zzm;
    }

    final int zzb() {
        return this.zzo;
    }

    public final zzap zzd() {
        return this.zzn;
    }

    public final String zze() {
        return this.zzp;
    }
}
