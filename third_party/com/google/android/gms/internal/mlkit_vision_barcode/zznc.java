package com.google.android.gms.internal.mlkit_vision_barcode;

final class zznc extends zzne {
    private final String zza;
    private final boolean zzb;
    private final int zzc;

    zznc(String str, boolean z, int i, zznb zznbVar) {
        this.zza = str;
        this.zzb = z;
        this.zzc = i;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof zzne) {
            zzne zzneVar = (zzne) obj;
            if (this.zza.equals(zzneVar.zzb()) && this.zzb == zzneVar.zzc() && this.zzc == zzneVar.zza()) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((this.zza.hashCode() ^ 1000003) * 1000003) ^ (true != this.zzb ? 1237 : 1231)) * 1000003) ^ this.zzc;
    }

    public final String toString() {
        String str = this.zza;
        boolean z = this.zzb;
        int i = this.zzc;
        StringBuilder sb = new StringBuilder(str.length() + 84);
        sb.append("MLKitLoggingOptions{libraryName=");
        sb.append(str);
        sb.append(", enableFirelog=");
        sb.append(z);
        sb.append(", firelogEventType=");
        sb.append(i);
        sb.append("}");
        return sb.toString();
    }

    @Override
    public final int zza() {
        return this.zzc;
    }

    @Override
    public final String zzb() {
        return this.zza;
    }

    @Override
    public final boolean zzc() {
        return this.zzb;
    }
}
