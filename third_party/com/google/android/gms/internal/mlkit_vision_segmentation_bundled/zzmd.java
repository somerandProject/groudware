package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import android.content.Context;
import android.content.res.Resources;
import android.os.SystemClock;
import androidx.core.os.ConfigurationCompat;
import androidx.core.os.LocaleListCompat;
import com.google.android.gms.common.internal.LibraryVersion;
import com.google.android.gms.dynamite.DynamiteModule;
import com.google.android.gms.tasks.Task;
import com.google.mlkit.common.sdkinternal.CommonUtils;
import com.google.mlkit.common.sdkinternal.MLTaskExecutor;
import com.google.mlkit.common.sdkinternal.SharedPrefManager;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;

public final class zzmd {
    public static final int zza = 0;
    private static zzaw zzb;
    private static final zzay zzc = zzay.zzc("optional-module-barcode", "com.google.android.gms.vision.barcode");
    private final String zzd;
    private final String zze;
    private final zzmc zzf;
    private final SharedPrefManager zzg;
    private final Task zzh;
    private final Task zzi;
    private final String zzj;
    private final int zzk;
    private final Map zzl = new HashMap();
    private final Map zzm = new HashMap();

    public zzmd(Context context, final SharedPrefManager sharedPrefManager, zzmc zzmcVar, final String str) {
        this.zzd = context.getPackageName();
        this.zze = CommonUtils.getAppVersion(context);
        this.zzg = sharedPrefManager;
        this.zzf = zzmcVar;
        this.zzj = str;
        this.zzh = MLTaskExecutor.getInstance().scheduleCallable(new Callable() {
            @Override
            public final Object call() {
                String str2 = str;
                int i = zzmd.zza;
                return LibraryVersion.getInstance().getVersion(str2);
            }
        });
        MLTaskExecutor mLTaskExecutor = MLTaskExecutor.getInstance();
        sharedPrefManager.getClass();
        this.zzi = mLTaskExecutor.scheduleCallable(new Callable() {
            @Override
            public final Object call() {
                return SharedPrefManager.this.getMlSdkInstanceId();
            }
        });
        zzay zzayVar = zzc;
        this.zzk = zzayVar.containsKey(str) ? DynamiteModule.getRemoteVersion(context, (String) zzayVar.get(str)) : -1;
    }

    static long zza(List list, double d) {
        return ((Long) list.get(Math.max(((int) Math.ceil((d / 100.0d) * list.size())) - 1, 0))).longValue();
    }

    private static synchronized zzaw zzg() {
        synchronized (zzmd.class) {
            zzaw zzawVar = zzb;
            if (zzawVar != null) {
                return zzawVar;
            }
            LocaleListCompat locales = ConfigurationCompat.getLocales(Resources.getSystem().getConfiguration());
            zzat zzatVar = new zzat();
            for (int i = 0; i < locales.size(); i++) {
                zzatVar.zzb(CommonUtils.languageTagFromLocale(locales.get(i)));
            }
            zzaw zzc2 = zzatVar.zzc();
            zzb = zzc2;
            return zzc2;
        }
    }

    private final String zzh() {
        return this.zzh.isSuccessful() ? (String) this.zzh.getResult() : LibraryVersion.getInstance().getVersion(this.zzj);
    }

    private final boolean zzi(zzje zzjeVar, long j, long j2) {
        return this.zzl.get(zzjeVar) == null || j - ((Long) this.zzl.get(zzjeVar)).longValue() > TimeUnit.SECONDS.toMillis(30L);
    }

    public final void zzb(zzmb zzmbVar, zzje zzjeVar) {
        long elapsedRealtime = SystemClock.elapsedRealtime();
        if (zzi(zzjeVar, elapsedRealtime, 30L)) {
            this.zzl.put(zzjeVar, Long.valueOf(elapsedRealtime));
            zzf(zzmbVar.zza(), zzjeVar, zzh());
        }
    }

    final void zzc(zzmg zzmgVar, zzje zzjeVar, String str) {
        zzmgVar.zzf(zzjeVar);
        String zzb2 = zzmgVar.zzb();
        zzkv zzkvVar = new zzkv();
        zzkvVar.zzb(this.zzd);
        zzkvVar.zzc(this.zze);
        zzkvVar.zzh(zzg());
        zzkvVar.zzg(true);
        zzkvVar.zzl(zzb2);
        zzkvVar.zzj(str);
        zzkvVar.zzi(this.zzi.isSuccessful() ? (String) this.zzi.getResult() : this.zzg.getMlSdkInstanceId());
        zzkvVar.zzd(10);
        zzkvVar.zzk(Integer.valueOf(this.zzk));
        zzmgVar.zzg(zzkvVar);
        this.zzf.zza(zzmgVar);
    }

    final void zzd(zzje zzjeVar, Object obj, long j, com.google.mlkit.vision.segmentation.internal.zze zzeVar) {
        if (!this.zzm.containsKey(zzjeVar)) {
            this.zzm.put(zzjeVar, zzab.zzr());
        }
        zzbb zzbbVar = (zzbb) this.zzm.get(zzjeVar);
        zzbbVar.zzo(obj, Long.valueOf(j));
        long elapsedRealtime = SystemClock.elapsedRealtime();
        if (zzi(zzjeVar, elapsedRealtime, 30L)) {
            this.zzl.put(zzjeVar, Long.valueOf(elapsedRealtime));
            for (Object obj2 : zzbbVar.zzq()) {
                ArrayList arrayList = new ArrayList(zzbbVar.zzc(obj2));
                Collections.sort(arrayList);
                zzik zzikVar = new zzik();
                Iterator it = arrayList.iterator();
                long j2 = 0;
                while (it.hasNext()) {
                    j2 += ((Long) it.next()).longValue();
                }
                zzikVar.zza(Long.valueOf(j2 / arrayList.size()));
                zzikVar.zzc(Long.valueOf(zza(arrayList, 100.0d)));
                zzikVar.zzf(Long.valueOf(zza(arrayList, 75.0d)));
                zzikVar.zzd(Long.valueOf(zza(arrayList, 50.0d)));
                zzikVar.zzb(Long.valueOf(zza(arrayList, 25.0d)));
                zzikVar.zze(Long.valueOf(zza(arrayList, 0.0d)));
                zzim zzg = zzikVar.zzg();
                int size = arrayList.size();
                zzjf zzjfVar = new zzjf();
                zzjfVar.zze(zzjc.TYPE_THICK);
                zzcz zzczVar = new zzcz();
                zzczVar.zza(Integer.valueOf(size));
                zzczVar.zzc((zzdc) obj2);
                zzczVar.zzb(zzg);
                zzjfVar.zzd(zzczVar.zze());
                zzf(zzmg.zzd(zzjfVar), zzjeVar, zzh());
            }
            this.zzm.remove(zzjeVar);
        }
    }

    public final void zze(zzmg zzmgVar, zzje zzjeVar) {
        zzf(zzmgVar, zzjeVar, zzh());
    }

    public final void zzf(final zzmg zzmgVar, final zzje zzjeVar, final String str) {
        final byte[] bArr = null;
        MLTaskExecutor.workerThreadExecutor().execute(new Runnable(zzmgVar, zzjeVar, str, bArr) {
            public final zzje zzb;
            public final String zzc;
            public final zzmg zzd;

            @Override
            public final void run() {
                zzmd.this.zzc(this.zzd, this.zzb, this.zzc);
            }
        });
    }
}
