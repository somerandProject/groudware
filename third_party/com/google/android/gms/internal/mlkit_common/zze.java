package com.google.android.gms.internal.mlkit_common;

import java.util.Objects;

public final class zze {
    private final zzaj zza = zzam.zzg();
    private Boolean zzb;

    private zze() {
    }

    public final zze zza() {
        zzab.zzd(this.zzb == null, "A SourcePolicy can only set internal() or external() once.");
        this.zzb = false;
        return this;
    }

    public final zze zzb() {
        zzab.zzd(this.zzb == null, "A SourcePolicy can only set internal() or external() once.");
        this.zzb = true;
        return this;
    }

    public final zzg zzc() {
        Objects.requireNonNull(this.zzb, "Must call internal() or external() when building a SourcePolicy.");
        return new zzg(this.zzb.booleanValue(), false, this.zza.zzc(), null);
    }

    zze(zzd zzdVar) {
    }
}
