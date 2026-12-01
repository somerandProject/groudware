package com.google.firebase.analytics;

import android.os.Bundle;
import com.google.android.gms.internal.measurement.zzee;
import com.google.android.gms.measurement.internal.zzhe;
import com.google.android.gms.measurement.internal.zzhf;
import com.google.android.gms.measurement.internal.zzik;
import java.util.List;
import java.util.Map;

final class zzc implements zzik {
    final zzee zza;

    zzc(zzee zzeeVar) {
        this.zza = zzeeVar;
    }

    @Override
    public final int zza(String str) {
        return this.zza.zza(str);
    }

    @Override
    public final long zzb() {
        return this.zza.zzb();
    }

    @Override
    public final Object zzg(int i) {
        return this.zza.zzh(i);
    }

    @Override
    public final String zzh() {
        return this.zza.zzl();
    }

    @Override
    public final String zzi() {
        return this.zza.zzm();
    }

    @Override
    public final String zzj() {
        return this.zza.zzn();
    }

    @Override
    public final String zzk() {
        return this.zza.zzo();
    }

    @Override
    public final List zzm(String str, String str2) {
        return this.zza.zzp(str, str2);
    }

    @Override
    public final Map zzo(String str, String str2, boolean z) {
        return this.zza.zzq(str, str2, z);
    }

    @Override
    public final void zzp(String str) {
        this.zza.zzu(str);
    }

    @Override
    public final void zzq(String str, String str2, Bundle bundle) {
        this.zza.zzv(str, str2, bundle);
    }

    @Override
    public final void zzr(String str) {
        this.zza.zzw(str);
    }

    @Override
    public final void zzs(String str, String str2, Bundle bundle) {
        this.zza.zzy(str, str2, bundle);
    }

    @Override
    public final void zzt(String str, String str2, Bundle bundle, long j) {
        this.zza.zzz(str, str2, bundle, j);
    }

    @Override
    public final void zzu(zzhf zzhfVar) {
        this.zza.zzB(zzhfVar);
    }

    @Override
    public final void zzv(Bundle bundle) {
        this.zza.zzD(bundle);
    }

    @Override
    public final void zzw(zzhe zzheVar) {
        this.zza.zzJ(zzheVar);
    }

    @Override
    public final void zzx(zzhf zzhfVar) {
        this.zza.zzO(zzhfVar);
    }
}
