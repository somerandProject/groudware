package com.google.android.gms.measurement;

import android.os.Bundle;
import androidx.collection.ArrayMap;
import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.measurement.internal.zzge;
import com.google.android.gms.measurement.internal.zzhe;
import com.google.android.gms.measurement.internal.zzhf;
import com.google.android.gms.measurement.internal.zzij;
import com.google.android.gms.measurement.internal.zzli;
import java.util.List;
import java.util.Map;

final class zza extends zzd {
    private final zzge zza;
    private final zzij zzb;

    public zza(zzge zzgeVar) {
        super(null);
        Preconditions.checkNotNull(zzgeVar);
        this.zza = zzgeVar;
        this.zzb = zzgeVar.zzq();
    }

    @Override
    public final int zza(String str) {
        this.zzb.zzh(str);
        return 25;
    }

    @Override
    public final long zzb() {
        return this.zza.zzv().zzq();
    }

    @Override
    public final Boolean zzc() {
        return this.zzb.zzi();
    }

    @Override
    public final Double zzd() {
        return this.zzb.zzj();
    }

    @Override
    public final Integer zze() {
        return this.zzb.zzl();
    }

    @Override
    public final Long zzf() {
        return this.zzb.zzm();
    }

    @Override
    public final String zzh() {
        return this.zzb.zzo();
    }

    @Override
    public final String zzi() {
        return this.zzb.zzp();
    }

    @Override
    public final String zzj() {
        return this.zzb.zzq();
    }

    @Override
    public final String zzk() {
        return this.zzb.zzo();
    }

    @Override
    public final String zzl() {
        return this.zzb.zzr();
    }

    @Override
    public final List zzm(String str, String str2) {
        return this.zzb.zzs(str, str2);
    }

    @Override
    public final Map zzn(boolean z) {
        List<zzli> zzt = this.zzb.zzt(z);
        ArrayMap arrayMap = new ArrayMap(zzt.size());
        for (zzli zzliVar : zzt) {
            Object zza = zzliVar.zza();
            if (zza != null) {
                arrayMap.put(zzliVar.zzb, zza);
            }
        }
        return arrayMap;
    }

    @Override
    public final Map zzo(String str, String str2, boolean z) {
        return this.zzb.zzu(str, str2, z);
    }

    @Override
    public final void zzp(String str) {
        this.zza.zzd().zzd(str, this.zza.zzav().elapsedRealtime());
    }

    @Override
    public final void zzq(String str, String str2, Bundle bundle) {
        this.zza.zzq().zzA(str, str2, bundle);
    }

    @Override
    public final void zzr(String str) {
        this.zza.zzd().zze(str, this.zza.zzav().elapsedRealtime());
    }

    @Override
    public final void zzs(String str, String str2, Bundle bundle) {
        this.zzb.zzD(str, str2, bundle);
    }

    @Override
    public final void zzt(String str, String str2, Bundle bundle, long j) {
        this.zzb.zzE(str, str2, bundle, true, false, j);
    }

    @Override
    public final void zzu(zzhf zzhfVar) {
        this.zzb.zzJ(zzhfVar);
    }

    @Override
    public final void zzv(Bundle bundle) {
        this.zzb.zzP(bundle);
    }

    @Override
    public final void zzw(zzhe zzheVar) {
        this.zzb.zzT(zzheVar);
    }

    @Override
    public final void zzx(zzhf zzhfVar) {
        this.zzb.zzZ(zzhfVar);
    }

    @Override
    public final Object zzg(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? this.zzb.zzi() : this.zzb.zzl() : this.zzb.zzj() : this.zzb.zzm() : this.zzb.zzr();
    }
}
