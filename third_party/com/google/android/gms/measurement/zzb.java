package com.google.android.gms.measurement;

import android.os.Bundle;
import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.measurement.internal.zzhe;
import com.google.android.gms.measurement.internal.zzhf;
import com.google.android.gms.measurement.internal.zzik;
import java.util.List;
import java.util.Map;

final class zzb extends zzd {
    private final zzik zza;

    public zzb(zzik zzikVar) {
        super(null);
        Preconditions.checkNotNull(zzikVar);
        this.zza = zzikVar;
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
    public final Boolean zzc() {
        return (Boolean) this.zza.zzg(4);
    }

    @Override
    public final Double zzd() {
        return (Double) this.zza.zzg(2);
    }

    @Override
    public final Integer zze() {
        return (Integer) this.zza.zzg(3);
    }

    @Override
    public final Long zzf() {
        return (Long) this.zza.zzg(1);
    }

    @Override
    public final Object zzg(int i) {
        return this.zza.zzg(i);
    }

    @Override
    public final String zzh() {
        return this.zza.zzh();
    }

    @Override
    public final String zzi() {
        return this.zza.zzi();
    }

    @Override
    public final String zzj() {
        return this.zza.zzj();
    }

    @Override
    public final String zzk() {
        return this.zza.zzk();
    }

    @Override
    public final String zzl() {
        return (String) this.zza.zzg(0);
    }

    @Override
    public final List zzm(String str, String str2) {
        return this.zza.zzm(str, str2);
    }

    @Override
    public final Map zzn(boolean z) {
        return this.zza.zzo(null, null, z);
    }

    @Override
    public final Map zzo(String str, String str2, boolean z) {
        return this.zza.zzo(str, str2, z);
    }

    @Override
    public final void zzp(String str) {
        this.zza.zzp(str);
    }

    @Override
    public final void zzq(String str, String str2, Bundle bundle) {
        this.zza.zzq(str, str2, bundle);
    }

    @Override
    public final void zzr(String str) {
        this.zza.zzr(str);
    }

    @Override
    public final void zzs(String str, String str2, Bundle bundle) {
        this.zza.zzs(str, str2, bundle);
    }

    @Override
    public final void zzt(String str, String str2, Bundle bundle, long j) {
        this.zza.zzt(str, str2, bundle, j);
    }

    @Override
    public final void zzu(zzhf zzhfVar) {
        this.zza.zzu(zzhfVar);
    }

    @Override
    public final void zzv(Bundle bundle) {
        this.zza.zzv(bundle);
    }

    @Override
    public final void zzw(zzhe zzheVar) {
        this.zza.zzw(zzheVar);
    }

    @Override
    public final void zzx(zzhf zzhfVar) {
        this.zza.zzx(zzhfVar);
    }
}
