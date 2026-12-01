package com.google.android.gms.internal.mlkit_vision_mediapipe;

import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.theme.Theme;

public abstract class zzdf {
    private final zzbw zza;
    private int zzb = 0;
    private int zzc = -1;

    public zzdf(zzbw zzbwVar) {
        zzdk.zza(zzbwVar, "context");
        this.zza = zzbwVar;
    }

    protected abstract Object zza();

    protected abstract void zzc(int i, int i2, zzda zzdaVar);

    public final int zzh() {
        return this.zzc + 1;
    }

    public final zzdg zzi() {
        return this.zza.zza();
    }

    public final Object zzj() {
        zzda zza;
        String zzb = this.zza.zzb();
        int zzc = zzdi.zzc(zzb, 0);
        int i = 0;
        int i2 = -1;
        while (true) {
            if (zzc < 0) {
                int i3 = this.zzb;
                if (((i3 + 1) & i3) != 0 || (this.zzc > 31 && i3 != -1)) {
                    throw zzdh.zzb(String.format("unreferenced arguments [first missing index=%d]", Integer.valueOf(Integer.numberOfTrailingZeros(~i3))), this.zza.zzb());
                }
                return zza();
            }
            int i4 = zzc + 1;
            int i5 = 0;
            int i6 = i4;
            while (i6 < zzb.length()) {
                int i7 = i6 + 1;
                char charAt = zzb.charAt(i6);
                char c = (char) (charAt - '0');
                if (c >= '\n') {
                    if (charAt == '$') {
                        if ((i7 - 1) - i4 == 0) {
                            throw zzdh.zzc("missing index", zzb, zzc, i7);
                        }
                        if (zzb.charAt(i4) == '0') {
                            throw zzdh.zzc("index has leading zero", zzb, zzc, i7);
                        }
                        int i8 = i5 - 1;
                        if (i7 == zzb.length()) {
                            throw zzdh.zzd("unterminated parameter", zzb, zzc);
                        }
                        zzb.charAt(i7);
                        i4 = i7;
                        i7++;
                        i2 = i8;
                    } else if (charAt != '<') {
                        i2 = i;
                        i++;
                    } else {
                        if (i2 == -1) {
                            throw zzdh.zzc("invalid relative parameter", zzb, zzc, i7);
                        }
                        if (i7 == zzb.length()) {
                            throw zzdh.zzd("unterminated parameter", zzb, zzc);
                        }
                        zzb.charAt(i7);
                        i7++;
                        i4 = i7;
                    }
                    for (int i9 = i7 - 1; i9 < zzb.length(); i9++) {
                        if (((char) ((zzb.charAt(i9) & 65503) - 65)) < 26) {
                            int i10 = i9 + 1;
                            char charAt2 = zzb.charAt(i9);
                            zzao zzg = zzao.zzg(zzb, i4, i9, (charAt2 & ChimeUtilsKt.SPACE_CHAR) == 0);
                            zzan zzc2 = zzan.zzc(charAt2);
                            if (zzc2 != null) {
                                if (!zzg.zzi(zzc2)) {
                                    throw zzdh.zzc("invalid format specifier", zzb, zzc, i10);
                                }
                                zza = zzdc.zza(i2, zzc2, zzg);
                            } else if (charAt2 == 't' || charAt2 == 'T') {
                                if (!zzg.zzl(Theme.MDPI, false)) {
                                    throw zzdh.zzc("invalid format specification", zzb, zzc, i10);
                                }
                                int i11 = i10 + 1;
                                if (i11 > zzb.length()) {
                                    throw zzdh.zza("truncated format specifier", zzb, zzc);
                                }
                                zzcy zzb2 = zzcy.zzb(zzb.charAt(i10));
                                if (zzb2 == null) {
                                    throw zzdh.zza("illegal date/time conversion", zzb, i10);
                                }
                                zza = zzcz.zza(zzb2, zzg, i2);
                                i10 = i11;
                            } else {
                                if (charAt2 != 'h' && charAt2 != 'H') {
                                    throw zzdh.zzc("invalid format specification", zzb, zzc, i10);
                                }
                                if (!zzg.zzl(Theme.MDPI, false)) {
                                    throw zzdh.zzc("invalid format specification", zzb, zzc, i10);
                                }
                                zza = new zzdd(zzg, i2, zzg);
                            }
                            zzl(zzc, i10, zza);
                            zzc = zzdi.zzc(zzb, i10);
                        }
                    }
                    throw zzdh.zzd("unterminated parameter", zzb, zzc);
                }
                i5 = (i5 * 10) + c;
                if (i5 >= 1000000) {
                    throw zzdh.zzc("index too large", zzb, zzc, i7);
                }
                i6 = i7;
            }
            throw zzdh.zzd("unterminated parameter", zzb, zzc);
        }
    }

    public final String zzk() {
        return this.zza.zzb();
    }

    public final void zzl(int i, int i2, zzda zzdaVar) {
        if (zzdaVar.zzc() < 32) {
            this.zzb |= 1 << zzdaVar.zzc();
        }
        this.zzc = Math.max(this.zzc, zzdaVar.zzc());
        zzc(i, i2, zzdaVar);
    }
}
