package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Calendar;
import java.util.Date;
import java.util.Formattable;

public final class zzam extends zzdf implements zzdb {
    protected final Object[] zza;
    protected final StringBuilder zzb;
    private int zzc;

    protected zzam(zzbw zzbwVar, Object[] objArr, StringBuilder sb) {
        super(zzbwVar);
        this.zzc = 0;
        this.zza = (Object[]) zzdk.zza(objArr, "arguments");
        this.zzb = sb;
    }

    public static StringBuilder zzb(zzar zzarVar, StringBuilder sb) {
        Object obj;
        if (zzarVar.zzi() != null) {
            zzam zzamVar = new zzam(zzarVar.zzi(), zzarVar.zzq(), sb);
            Object zzj = zzamVar.zzj();
            obj = zzj;
            if (zzarVar.zzq().length > zzamVar.zzh()) {
                StringBuilder sb2 = (StringBuilder) zzj;
                sb2.append(" [ERROR: UNUSED LOG ARGUMENTS]");
                return sb2;
            }
        } else {
            sb.append(zzav.zza(zzarVar.zzj()));
            obj = sb;
        }
        return (StringBuilder) obj;
    }

    private static void zzm(StringBuilder sb, Object obj, String str) {
        sb.append("[INVALID: format=");
        sb.append(str);
        sb.append(", type=");
        sb.append(obj.getClass().getCanonicalName());
        sb.append(", value=");
        sb.append(zzav.zza(obj));
        sb.append("]");
    }

    @Override
    public final Object zza() {
        zzi().zzb(this.zzb, zzk(), this.zzc, zzk().length());
        return this.zzb;
    }

    @Override
    public final void zzc(int i, int i2, zzda zzdaVar) {
        zzi().zzb(this.zzb, zzk(), this.zzc, i);
        zzdaVar.zze(this, this.zza);
        this.zzc = i2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0021, code lost:
    
        if ((r7 instanceof java.math.BigDecimal) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x003a, code lost:
    
        if ((r7 instanceof java.math.BigInteger) == false) goto L16;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void zzd(Object obj, zzan zzanVar, zzao zzaoVar) {
        boolean z;
        int ordinal = zzanVar.zzd().ordinal();
        if (ordinal != 0) {
            if (ordinal == 1) {
                z = obj instanceof Boolean;
            } else if (ordinal == 2) {
                if (!(obj instanceof Character)) {
                    if ((obj instanceof Integer) || (obj instanceof Byte) || (obj instanceof Short)) {
                        z = Character.isValidCodePoint(((Number) obj).intValue());
                    }
                    z = false;
                }
                z = true;
            } else if (ordinal == 3) {
                if (!(obj instanceof Integer)) {
                    if (!(obj instanceof Long)) {
                        if (!(obj instanceof Byte)) {
                            if (!(obj instanceof Short)) {
                            }
                        }
                    }
                }
                z = true;
            } else {
                if (ordinal != 4) {
                    throw null;
                }
                if (!(obj instanceof Double)) {
                    if (!(obj instanceof Float)) {
                    }
                }
                z = true;
            }
            if (!z) {
                zzm(this.zzb, obj, zzanVar.zze());
                return;
            }
        }
        StringBuilder sb = this.zzb;
        int ordinal2 = zzanVar.ordinal();
        if (ordinal2 != 0) {
            if (ordinal2 != 1) {
                if (ordinal2 != 2) {
                    if (ordinal2 != 3) {
                        if (ordinal2 == 5 && zzaoVar.zze(128, false, false).equals(zzaoVar)) {
                            zzav.zzb(sb, (Number) obj, zzaoVar);
                            return;
                        }
                    }
                } else if (zzaoVar.zzj()) {
                    if (obj instanceof Character) {
                        sb.append(obj);
                        return;
                    }
                    int intValue = ((Number) obj).intValue();
                    if ((intValue >>> 16) == 0) {
                        sb.append((char) intValue);
                        return;
                    } else {
                        sb.append(Character.toChars(intValue));
                        return;
                    }
                }
            }
            if (zzaoVar.zzj()) {
                sb.append(obj);
                return;
            }
        } else if (obj instanceof Formattable) {
            zzav.zzc((Formattable) obj, sb, zzaoVar);
            return;
        } else if (zzaoVar.zzj()) {
            sb.append(zzav.zza(obj));
            return;
        }
        String zze = zzanVar.zze();
        if (!zzaoVar.zzj()) {
            int zza = zzanVar.zza();
            if (zzaoVar.zzk()) {
                zza &= 65503;
            }
            StringBuilder sb2 = new StringBuilder("%");
            zzaoVar.zzh(sb2);
            sb2.append((char) zza);
            zze = sb2.toString();
        }
        sb.append(String.format(zzav.zza, zze, obj));
    }

    @Override
    public final void zze(Object obj, zzcy zzcyVar, zzao zzaoVar) {
        if ((obj instanceof Date) || (obj instanceof Calendar) || (obj instanceof Long)) {
            StringBuilder sb = new StringBuilder("%");
            zzaoVar.zzh(sb);
            sb.append(true != zzaoVar.zzk() ? 't' : 'T');
            sb.append(zzcyVar.zza());
            this.zzb.append(String.format(zzav.zza, sb.toString(), obj));
            return;
        }
        StringBuilder sb2 = this.zzb;
        char zza = zzcyVar.zza();
        StringBuilder sb3 = new StringBuilder(3);
        sb3.append("%t");
        sb3.append(zza);
        zzm(sb2, obj, sb3.toString());
    }

    @Override
    public final void zzf() {
        this.zzb.append("[ERROR: MISSING LOG ARGUMENT]");
    }

    @Override
    public final void zzg() {
        this.zzb.append("null");
    }
}
