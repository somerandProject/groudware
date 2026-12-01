package com.google.android.gms.measurement.internal;

import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import com.google.android.gms.internal.measurement.zznv;
import com.google.firebase.messaging.Constants;

final class zzig implements Runnable {
    final boolean zza;
    final Uri zzb;
    final String zzc;
    final String zzd;
    final zzii zze;

    zzig(zzii zziiVar, boolean z, Uri uri, String str, String str2) {
        this.zze = zziiVar;
        this.zza = z;
        this.zzb = uri;
        this.zzc = str;
        this.zzd = str2;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0123  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0125 A[Catch: RuntimeException -> 0x01ba, TRY_LEAVE, TryCatch #0 {RuntimeException -> 0x01ba, blocks: (B:3:0x0011, B:9:0x00b2, B:11:0x00e6, B:14:0x00f3, B:16:0x00f9, B:17:0x010e, B:18:0x011d, B:23:0x0125, B:27:0x014d, B:28:0x016b, B:30:0x015a, B:31:0x0173, B:33:0x0179, B:35:0x017f, B:37:0x0185, B:39:0x018b, B:41:0x0193, B:43:0x019b, B:45:0x01a1, B:48:0x01a8, B:51:0x0050, B:53:0x0056, B:55:0x005c, B:57:0x0062, B:60:0x006a, B:62:0x0072, B:65:0x007c, B:69:0x0087, B:70:0x0095, B:72:0x00a9), top: B:2:0x0011 }] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x011b  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x00b2 A[Catch: RuntimeException -> 0x01ba, TRY_ENTER, TryCatch #0 {RuntimeException -> 0x01ba, blocks: (B:3:0x0011, B:9:0x00b2, B:11:0x00e6, B:14:0x00f3, B:16:0x00f9, B:17:0x010e, B:18:0x011d, B:23:0x0125, B:27:0x014d, B:28:0x016b, B:30:0x015a, B:31:0x0173, B:33:0x0179, B:35:0x017f, B:37:0x0185, B:39:0x018b, B:41:0x0193, B:43:0x019b, B:45:0x01a1, B:48:0x01a8, B:51:0x0050, B:53:0x0056, B:55:0x005c, B:57:0x0062, B:60:0x006a, B:62:0x0072, B:65:0x007c, B:69:0x0087, B:70:0x0095, B:72:0x00a9), top: B:2:0x0011 }] */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final void run() {
        Bundle zzs;
        String str;
        zzii zziiVar = this.zze;
        boolean z = this.zza;
        Uri uri = this.zzb;
        String str2 = this.zzc;
        String str3 = this.zzd;
        zziiVar.zza.zzg();
        try {
            zzln zzv = zziiVar.zza.zzs.zzv();
            zznv.zzc();
            boolean zzs2 = zziiVar.zza.zzs.zzf().zzs(null, zzeh.zzam);
            zznv.zzc();
            boolean zzs3 = zziiVar.zza.zzs.zzf().zzs(null, zzeh.zzan);
            if (!TextUtils.isEmpty(str3)) {
                if (!str3.contains("gclid") && !str3.contains("utm_campaign") && !str3.contains("utm_source") && !str3.contains("utm_medium") && (!zzs2 || (!str3.contains("utm_id") && !str3.contains("dclid")))) {
                    if (zzs3 && str3.contains("srsltid")) {
                        zzs3 = true;
                    }
                    zzv.zzs.zzay().zzc().zza("Activity created with data 'referrer' without required params");
                }
                zzs = zzv.zzs(Uri.parse("https://google.com/search?".concat(String.valueOf(str3))), zzs2, zzs3);
                if (zzs != null) {
                    zzs.putString("_cis", "referrer");
                }
                if (z) {
                    str = "Activity created with data 'referrer' without required params";
                } else {
                    zzln zzv2 = zziiVar.zza.zzs.zzv();
                    zznv.zzc();
                    boolean zzs4 = zziiVar.zza.zzs.zzf().zzs(null, zzeh.zzam);
                    zznv.zzc();
                    str = "Activity created with data 'referrer' without required params";
                    Bundle zzs5 = zzv2.zzs(uri, zzs4, zziiVar.zza.zzs.zzf().zzs(null, zzeh.zzan));
                    if (zzs5 != null) {
                        zzs5.putString("_cis", "intent");
                        if (!zzs5.containsKey("gclid") && zzs != null && zzs.containsKey("gclid")) {
                            zzs5.putString("_cer", String.format("gclid=%s", zzs.getString("gclid")));
                        }
                        zziiVar.zza.zzG(str2, Constants.ScionAnalytics.EVENT_FIREBASE_CAMPAIGN, zzs5);
                        zziiVar.zza.zzb.zza(str2, zzs5);
                    }
                }
                if (TextUtils.isEmpty(str3)) {
                    zziiVar.zza.zzs.zzay().zzc().zzb("Activity created with referrer", str3);
                    if (zziiVar.zza.zzs.zzf().zzs(null, zzeh.zzY)) {
                        if (zzs != null) {
                            zziiVar.zza.zzG(str2, Constants.ScionAnalytics.EVENT_FIREBASE_CAMPAIGN, zzs);
                            zziiVar.zza.zzb.zza(str2, zzs);
                        } else {
                            zziiVar.zza.zzs.zzay().zzc().zzb("Referrer does not contain valid parameters", str3);
                        }
                        zziiVar.zza.zzW("auto", "_ldl", null, true);
                        return;
                    }
                    if (!str3.contains("gclid") || (!str3.contains("utm_campaign") && !str3.contains("utm_source") && !str3.contains("utm_medium") && !str3.contains("utm_term") && !str3.contains("utm_content"))) {
                        zziiVar.zza.zzs.zzay().zzc().zza(str);
                        return;
                    } else {
                        if (TextUtils.isEmpty(str3)) {
                            return;
                        }
                        zziiVar.zza.zzW("auto", "_ldl", str3, true);
                        return;
                    }
                }
                return;
            }
            zzs = null;
            if (z) {
            }
            if (TextUtils.isEmpty(str3)) {
            }
        } catch (RuntimeException e) {
            zziiVar.zza.zzs.zzay().zzd().zzb("Throwable caught in handleReferrerForOnActivityCreated", e);
        }
    }
}
