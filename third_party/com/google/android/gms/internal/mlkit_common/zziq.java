package com.google.android.gms.internal.mlkit_common;

import com.google.android.gms.common.internal.Objects;

public final class zziq {
    private final String zza;
    private final String zzb;
    private final zzio zzc;
    private final String zzd;
    private final String zze;
    private final zzin zzf;
    private final Long zzg;
    private final Boolean zzh;
    private final Boolean zzi;

    zziq(zzim zzimVar, zzip zzipVar) {
        String str;
        zzio zzioVar;
        String str2;
        zzin zzinVar;
        str = zzimVar.zza;
        this.zza = str;
        this.zzb = null;
        zzioVar = zzimVar.zzb;
        this.zzc = zzioVar;
        this.zzd = null;
        str2 = zzimVar.zzc;
        this.zze = str2;
        zzinVar = zzimVar.zzd;
        this.zzf = zzinVar;
        this.zzg = null;
        this.zzh = null;
        this.zzi = null;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof zziq)) {
            return false;
        }
        zziq zziqVar = (zziq) obj;
        if (Objects.equal(this.zza, zziqVar.zza)) {
            String str = zziqVar.zzb;
            if (Objects.equal(null, null) && Objects.equal(this.zzc, zziqVar.zzc)) {
                String str2 = zziqVar.zzd;
                if (Objects.equal(null, null) && Objects.equal(this.zze, zziqVar.zze) && Objects.equal(this.zzf, zziqVar.zzf)) {
                    Long l = zziqVar.zzg;
                    if (Objects.equal(null, null)) {
                        Boolean bool = zziqVar.zzh;
                        if (Objects.equal(null, null)) {
                            Boolean bool2 = zziqVar.zzi;
                            if (Objects.equal(null, null)) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hashCode(this.zza, null, this.zzc, null, this.zze, this.zzf, null, null, null);
    }

    public final zzin zza() {
        return this.zzf;
    }

    public final zzio zzb() {
        return this.zzc;
    }

    public final String zzc() {
        return this.zze;
    }

    public final String zzd() {
        return this.zza;
    }
}
