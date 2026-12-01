package com.google.android.gms.internal.measurement;

import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

public abstract class zzai implements zzap, zzal {
    protected final String zzd;
    protected final Map zze = new HashMap();

    public zzai(String str) {
        this.zzd = str;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof zzai)) {
            return false;
        }
        zzai zzaiVar = (zzai) obj;
        String str = this.zzd;
        if (str != null) {
            return str.equals(zzaiVar.zzd);
        }
        return false;
    }

    public final int hashCode() {
        String str = this.zzd;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public abstract zzap zza(zzg zzgVar, List list);

    @Override
    public final zzap zzbN(String str, zzg zzgVar, List list) {
        return "toString".equals(str) ? new zzat(this.zzd) : zzaj.zza(this, new zzat(str), zzgVar, list);
    }

    public final String zzc() {
        return this.zzd;
    }

    @Override
    public zzap zzd() {
        return this;
    }

    @Override
    public final zzap zzf(String str) {
        return this.zze.containsKey(str) ? (zzap) this.zze.get(str) : zzf;
    }

    @Override
    public final Boolean zzg() {
        return true;
    }

    @Override
    public final Double zzh() {
        return Double.valueOf(Double.NaN);
    }

    @Override
    public final String zzi() {
        return this.zzd;
    }

    @Override
    public final Iterator zzl() {
        return zzaj.zzb(this.zze);
    }

    @Override
    public final void zzr(String str, zzap zzapVar) {
        if (zzapVar == null) {
            this.zze.remove(str);
        } else {
            this.zze.put(str, zzapVar);
        }
    }

    @Override
    public final boolean zzt(String str) {
        return this.zze.containsKey(str);
    }
}
