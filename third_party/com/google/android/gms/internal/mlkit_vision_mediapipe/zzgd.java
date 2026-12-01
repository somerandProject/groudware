package com.google.android.gms.internal.mlkit_vision_mediapipe;

public class zzgd extends RuntimeException {
    private final zzgc zza;
    private final String zzb;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public zzgd(int i, String str) {
        super(r2.toString());
        String zza = zzgc.values()[i].zza();
        StringBuilder sb = new StringBuilder(String.valueOf(zza).length() + 2 + str.length());
        sb.append(zza);
        sb.append(": ");
        sb.append(str);
        this.zza = zzgc.values()[i];
        this.zzb = str;
    }

    zzgd(int i, byte[] bArr) {
        this(i, new String(bArr, zza.zzc));
    }
}
