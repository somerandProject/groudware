package com.google.android.gms.internal.mlkit_common;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.List;
import javax.annotation.CheckForNull;

final class zzal extends zzam {
    final transient int zza;
    final transient int zzb;
    final zzam zzc;

    zzal(zzam zzamVar, int i, int i2) {
        this.zzc = zzamVar;
        this.zza = i;
        this.zzb = i2;
    }

    @Override
    public final Object get(int i) {
        zzab.zza(i, this.zzb, FirebaseAnalytics.Param.INDEX);
        return this.zzc.get(i + this.zza);
    }

    @Override
    public final int size() {
        return this.zzb;
    }

    @Override
    public final List subList(int i, int i2) {
        return subList(i, i2);
    }

    @Override
    final int zzb() {
        return this.zzc.zzc() + this.zza + this.zzb;
    }

    @Override
    final int zzc() {
        return this.zzc.zzc() + this.zza;
    }

    @Override
    @CheckForNull
    final Object[] zze() {
        return this.zzc.zze();
    }

    @Override
    public final zzam subList(int i, int i2) {
        zzab.zzc(i, i2, this.zzb);
        zzam zzamVar = this.zzc;
        int i3 = this.zza;
        return zzamVar.subList(i + i3, i2 + i3);
    }
}
