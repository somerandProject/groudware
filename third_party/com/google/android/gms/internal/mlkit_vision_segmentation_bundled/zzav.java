package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import com.google.firebase.analytics.FirebaseAnalytics;
import java.util.List;
import javax.annotation.CheckForNull;

final class zzav extends zzaw {
    final transient int zza;
    final transient int zzb;
    final zzaw zzc;

    zzav(zzaw zzawVar, int i, int i2) {
        this.zzc = zzawVar;
        this.zza = i;
        this.zzb = i2;
    }

    @Override
    public final Object get(int i) {
        zzk.zza(i, this.zzb, FirebaseAnalytics.Param.INDEX);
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
    public final zzaw subList(int i, int i2) {
        zzk.zzc(i, i2, this.zzb);
        zzaw zzawVar = this.zzc;
        int i3 = this.zza;
        return zzawVar.subList(i + i3, i2 + i3);
    }
}
