package com.google.android.gms.internal.measurement;

import android.app.Activity;
import android.app.Application;
import android.os.Bundle;

final class zzed implements Application.ActivityLifecycleCallbacks {
    final zzee zza;

    zzed(zzee zzeeVar) {
        this.zza = zzeeVar;
    }

    @Override
    public final void onActivityCreated(Activity activity, Bundle bundle) {
        this.zza.zzU(new zzdw(this, bundle, activity));
    }

    @Override
    public final void onActivityDestroyed(Activity activity) {
        this.zza.zzU(new zzec(this, activity));
    }

    @Override
    public final void onActivityPaused(Activity activity) {
        this.zza.zzU(new zzdz(this, activity));
    }

    @Override
    public final void onActivityResumed(Activity activity) {
        this.zza.zzU(new zzdy(this, activity));
    }

    @Override
    public final void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
        zzbz zzbzVar = new zzbz();
        this.zza.zzU(new zzeb(this, activity, zzbzVar));
        Bundle zzb = zzbzVar.zzb(50L);
        if (zzb != null) {
            bundle.putAll(zzb);
        }
    }

    @Override
    public final void onActivityStarted(Activity activity) {
        this.zza.zzU(new zzdx(this, activity));
    }

    @Override
    public final void onActivityStopped(Activity activity) {
        this.zza.zzU(new zzea(this, activity));
    }
}
