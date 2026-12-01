package com.google.android.gms.measurement.internal;

import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.collection.ArrayMap;
import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.common.stats.ConnectionTracker;
import com.google.android.gms.common.util.Clock;
import com.google.android.gms.common.wrappers.Wrappers;
import com.google.android.gms.internal.measurement.zzny;
import com.google.android.gms.internal.measurement.zzpc;
import com.google.android.gms.internal.measurement.zzpf;
import com.google.android.gms.internal.measurement.zzpi;
import com.google.common.net.HttpHeaders;
import com.google.firebase.analytics.FirebaseAnalytics;
import com.google.firebase.messaging.Constants;
import cz.acrobits.libsoftphone.data.Account;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.math.BigInteger;
import java.net.MalformedURLException;
import java.net.URL;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.nio.channels.OverlappingFileLockException;
import java.security.SecureRandom;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.zip.GZIPInputStream;
import kotlin.time.DurationKt;

public final class zzlf implements zzgz {
    private static volatile zzlf zzb;
    private long zzA;
    private final Map zzB;
    private final Map zzC;
    private zziq zzD;
    private String zzE;
    long zza;
    private final zzfv zzc;
    private final zzfa zzd;
    private zzam zze;
    private zzfc zzf;
    private zzkr zzg;
    private zzaa zzh;
    private final zzlh zzi;
    private zzio zzj;
    private zzka zzk;
    private final zzku zzl;
    private zzfm zzm;
    private final zzge zzn;
    private boolean zzp;
    private List zzq;
    private int zzr;
    private int zzs;
    private boolean zzt;
    private boolean zzu;
    private boolean zzv;
    private FileLock zzw;
    private FileChannel zzx;
    private List zzy;
    private List zzz;
    private boolean zzo = false;
    private final zzlm zzF = new zzla(this);

    zzlf(zzlg zzlgVar, zzge zzgeVar) {
        Preconditions.checkNotNull(zzlgVar);
        this.zzn = zzge.zzp(zzlgVar.zza, null, null);
        this.zzA = -1L;
        this.zzl = new zzku(this);
        zzlh zzlhVar = new zzlh(this);
        zzlhVar.zzX();
        this.zzi = zzlhVar;
        zzfa zzfaVar = new zzfa(this);
        zzfaVar.zzX();
        this.zzd = zzfaVar;
        zzfv zzfvVar = new zzfv(this);
        zzfvVar.zzX();
        this.zzc = zzfvVar;
        this.zzB = new HashMap();
        this.zzC = new HashMap();
        zzaz().zzp(new zzkv(this, zzlgVar));
    }

    static final void zzaa(com.google.android.gms.internal.measurement.zzfr zzfrVar, int i, String str) {
        List zzp = zzfrVar.zzp();
        for (int i2 = 0; i2 < zzp.size(); i2++) {
            if ("_err".equals(((com.google.android.gms.internal.measurement.zzfw) zzp.get(i2)).zzg())) {
                return;
            }
        }
        com.google.android.gms.internal.measurement.zzfv zze = com.google.android.gms.internal.measurement.zzfw.zze();
        zze.zzj("_err");
        zze.zzi(Long.valueOf(i).longValue());
        com.google.android.gms.internal.measurement.zzfw zzfwVar = (com.google.android.gms.internal.measurement.zzfw) zze.zzaE();
        com.google.android.gms.internal.measurement.zzfv zze2 = com.google.android.gms.internal.measurement.zzfw.zze();
        zze2.zzj("_ev");
        zze2.zzk(str);
        com.google.android.gms.internal.measurement.zzfw zzfwVar2 = (com.google.android.gms.internal.measurement.zzfw) zze2.zzaE();
        zzfrVar.zzf(zzfwVar);
        zzfrVar.zzf(zzfwVar2);
    }

    static final void zzab(com.google.android.gms.internal.measurement.zzfr zzfrVar, String str) {
        List zzp = zzfrVar.zzp();
        for (int i = 0; i < zzp.size(); i++) {
            if (str.equals(((com.google.android.gms.internal.measurement.zzfw) zzp.get(i)).zzg())) {
                zzfrVar.zzh(i);
                return;
            }
        }
    }

    private final zzq zzac(String str) {
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzh zzj = zzamVar.zzj(str);
        if (zzj == null || TextUtils.isEmpty(zzj.zzw())) {
            zzay().zzc().zzb("No app data available; dropping", str);
            return null;
        }
        Boolean zzad = zzad(zzj);
        if (zzad != null && !zzad.booleanValue()) {
            zzay().zzd().zzb("App version does not match; dropping. appId", zzeu.zzn(str));
            return null;
        }
        String zzy = zzj.zzy();
        String zzw = zzj.zzw();
        long zzb2 = zzj.zzb();
        String zzv = zzj.zzv();
        long zzm = zzj.zzm();
        long zzj2 = zzj.zzj();
        boolean zzai = zzj.zzai();
        String zzx = zzj.zzx();
        zzj.zza();
        return new zzq(str, zzy, zzw, zzb2, zzv, zzm, zzj2, (String) null, zzai, false, zzx, 0L, 0L, 0, zzj.zzah(), false, zzj.zzr(), zzj.zzq(), zzj.zzk(), zzj.zzC(), (String) null, zzh(str).zzh(), "", (String) null);
    }

    private final Boolean zzad(zzh zzhVar) {
        try {
            if (zzhVar.zzb() != -2147483648L) {
                if (zzhVar.zzb() == Wrappers.packageManager(this.zzn.zzau()).getPackageInfo(zzhVar.zzt(), 0).versionCode) {
                    return true;
                }
            } else {
                String str = Wrappers.packageManager(this.zzn.zzau()).getPackageInfo(zzhVar.zzt(), 0).versionName;
                String zzw = zzhVar.zzw();
                if (zzw != null && zzw.equals(str)) {
                    return true;
                }
            }
            return false;
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    private final void zzae() {
        zzaz().zzg();
        if (this.zzt || this.zzu || this.zzv) {
            zzay().zzj().zzd("Not stopping services. fetch, network, upload", Boolean.valueOf(this.zzt), Boolean.valueOf(this.zzu), Boolean.valueOf(this.zzv));
            return;
        }
        zzay().zzj().zza("Stopping uploading service(s)");
        List list = this.zzq;
        if (list == null) {
            return;
        }
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ((Runnable) it.next()).run();
        }
        ((List) Preconditions.checkNotNull(this.zzq)).clear();
    }

    private final void zzaf(com.google.android.gms.internal.measurement.zzgb zzgbVar, long j, boolean z) {
        String str = true != z ? "_lte" : "_se";
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzlk zzp = zzamVar.zzp(zzgbVar.zzap(), str);
        zzlk zzlkVar = (zzp == null || zzp.zze == null) ? new zzlk(zzgbVar.zzap(), "auto", str, zzav().currentTimeMillis(), Long.valueOf(j)) : new zzlk(zzgbVar.zzap(), "auto", str, zzav().currentTimeMillis(), Long.valueOf(((Long) zzp.zze).longValue() + j));
        com.google.android.gms.internal.measurement.zzgk zzd = com.google.android.gms.internal.measurement.zzgl.zzd();
        zzd.zzf(str);
        zzd.zzg(zzav().currentTimeMillis());
        zzd.zze(((Long) zzlkVar.zze).longValue());
        com.google.android.gms.internal.measurement.zzgl zzglVar = (com.google.android.gms.internal.measurement.zzgl) zzd.zzaE();
        int zza = zzlh.zza(zzgbVar, str);
        if (zza >= 0) {
            zzgbVar.zzam(zza, zzglVar);
        } else {
            zzgbVar.zzm(zzglVar);
        }
        if (j > 0) {
            zzam zzamVar2 = this.zze;
            zzal(zzamVar2);
            zzamVar2.zzL(zzlkVar);
            zzay().zzj().zzc("Updated engagement user property. scope, value", true != z ? "lifetime" : "session-scoped", zzlkVar.zze);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0237  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final void zzag() {
        long max;
        long j;
        zzaz().zzg();
        zzB();
        if (this.zza > 0) {
            long abs = 3600000 - Math.abs(zzav().elapsedRealtime() - this.zza);
            if (abs > 0) {
                zzay().zzj().zzb("Upload has been suspended. Will update scheduling later in approximately ms", Long.valueOf(abs));
                zzm().zzc();
                zzkr zzkrVar = this.zzg;
                zzal(zzkrVar);
                zzkrVar.zza();
                return;
            }
            this.zza = 0L;
        }
        if (!this.zzn.zzM() || !zzai()) {
            zzay().zzj().zza("Nothing to upload or uploading impossible");
            zzm().zzc();
            zzkr zzkrVar2 = this.zzg;
            zzal(zzkrVar2);
            zzkrVar2.zza();
            return;
        }
        long currentTimeMillis = zzav().currentTimeMillis();
        zzg();
        long max2 = Math.max(0L, ((Long) zzeh.zzz.zza(null)).longValue());
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        boolean z = true;
        if (!zzamVar.zzH()) {
            zzam zzamVar2 = this.zze;
            zzal(zzamVar2);
            if (!zzamVar2.zzG()) {
                z = false;
            }
        }
        if (z) {
            String zzl = zzg().zzl();
            if (TextUtils.isEmpty(zzl) || ".none.".equals(zzl)) {
                zzg();
                max = Math.max(0L, ((Long) zzeh.zzt.zza(null)).longValue());
            } else {
                zzg();
                max = Math.max(0L, ((Long) zzeh.zzu.zza(null)).longValue());
            }
        } else {
            zzg();
            max = Math.max(0L, ((Long) zzeh.zzs.zza(null)).longValue());
        }
        long zza = this.zzk.zzc.zza();
        long zza2 = this.zzk.zzd.zza();
        zzam zzamVar3 = this.zze;
        zzal(zzamVar3);
        boolean z2 = z;
        long zzd = zzamVar3.zzd();
        zzam zzamVar4 = this.zze;
        zzal(zzamVar4);
        long max3 = Math.max(zzd, zzamVar4.zze());
        if (max3 != 0) {
            long abs2 = currentTimeMillis - Math.abs(max3 - currentTimeMillis);
            long abs3 = Math.abs(zza - currentTimeMillis);
            long abs4 = currentTimeMillis - Math.abs(zza2 - currentTimeMillis);
            long max4 = Math.max(currentTimeMillis - abs3, abs4);
            j = abs2 + max2;
            if (z2 && max4 > 0) {
                j = Math.min(abs2, max4) + max;
            }
            zzlh zzlhVar = this.zzi;
            zzal(zzlhVar);
            if (!zzlhVar.zzw(max4, max)) {
                j = max4 + max;
            }
            if (abs4 != 0 && abs4 >= abs2) {
                int i = 0;
                while (true) {
                    zzg();
                    if (i >= Math.min(20, Math.max(0, ((Integer) zzeh.zzB.zza(null)).intValue()))) {
                        break;
                    }
                    zzg();
                    j += Math.max(0L, ((Long) zzeh.zzA.zza(null)).longValue()) * (1 << i);
                    if (j > abs4) {
                        break;
                    } else {
                        i++;
                    }
                }
            }
            if (j != 0) {
                zzay().zzj().zza("Next upload time is 0");
                zzm().zzc();
                zzkr zzkrVar3 = this.zzg;
                zzal(zzkrVar3);
                zzkrVar3.zza();
                return;
            }
            zzfa zzfaVar = this.zzd;
            zzal(zzfaVar);
            if (!zzfaVar.zza()) {
                zzay().zzj().zza("No network");
                zzm().zzb();
                zzkr zzkrVar4 = this.zzg;
                zzal(zzkrVar4);
                zzkrVar4.zza();
                return;
            }
            long zza3 = this.zzk.zzb.zza();
            zzg();
            long max5 = Math.max(0L, ((Long) zzeh.zzq.zza(null)).longValue());
            zzlh zzlhVar2 = this.zzi;
            zzal(zzlhVar2);
            if (!zzlhVar2.zzw(zza3, max5)) {
                j = Math.max(j, zza3 + max5);
            }
            zzm().zzc();
            long currentTimeMillis2 = j - zzav().currentTimeMillis();
            if (currentTimeMillis2 <= 0) {
                zzg();
                currentTimeMillis2 = Math.max(0L, ((Long) zzeh.zzv.zza(null)).longValue());
                this.zzk.zzc.zzb(zzav().currentTimeMillis());
            }
            zzay().zzj().zzb("Upload scheduled in approximately ms", Long.valueOf(currentTimeMillis2));
            zzkr zzkrVar5 = this.zzg;
            zzal(zzkrVar5);
            zzkrVar5.zzd(currentTimeMillis2);
            return;
        }
        j = 0;
        if (j != 0) {
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:386:0x0b81, code lost:
    
        if (r10 > (com.google.android.gms.measurement.internal.zzag.zzA() + r8)) goto L374;
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x04c5 A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:297:0x081f A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:309:0x0868 A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:310:0x088b A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:317:0x0902  */
    /* JADX WARN: Removed duplicated region for block: B:320:0x090c A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:330:0x0938 A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:352:0x0904  */
    /* JADX WARN: Removed duplicated region for block: B:385:0x0b71 A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:392:0x0bf8 A[Catch: all -> 0x0d1a, TRY_LEAVE, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:396:0x0c14 A[Catch: SQLiteException -> 0x0c2c, all -> 0x0d1a, TRY_LEAVE, TryCatch #4 {SQLiteException -> 0x0c2c, blocks: (B:394:0x0c05, B:396:0x0c14), top: B:393:0x0c05, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x01cb  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x03a7 A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x046b A[Catch: all -> 0x0d1a, TryCatch #2 {all -> 0x0d1a, blocks: (B:3:0x000e, B:5:0x0026, B:8:0x002e, B:9:0x0040, B:12:0x0054, B:15:0x007b, B:17:0x00b1, B:20:0x00c3, B:22:0x00cd, B:25:0x0538, B:26:0x00f3, B:28:0x0101, B:31:0x0125, B:33:0x012b, B:35:0x013d, B:37:0x014b, B:39:0x015b, B:41:0x0168, B:46:0x016d, B:49:0x0186, B:66:0x03a7, B:67:0x03b3, B:70:0x03bd, B:74:0x03e0, B:75:0x03cf, B:84:0x045f, B:86:0x046b, B:89:0x047e, B:91:0x048f, B:93:0x049b, B:95:0x0524, B:102:0x04c5, B:104:0x04d5, B:107:0x04ea, B:109:0x04fb, B:111:0x0507, B:115:0x03e8, B:117:0x03f4, B:119:0x0400, B:123:0x0445, B:124:0x041d, B:127:0x042f, B:129:0x0435, B:131:0x043f, B:136:0x01e4, B:139:0x01ee, B:141:0x01fc, B:143:0x0243, B:144:0x0219, B:146:0x022a, B:153:0x0252, B:155:0x027e, B:156:0x02a8, B:158:0x02de, B:159:0x02e4, B:162:0x02f0, B:164:0x0326, B:165:0x0341, B:167:0x0347, B:169:0x0355, B:171:0x0368, B:172:0x035d, B:180:0x036f, B:183:0x0376, B:184:0x038e, B:197:0x054d, B:199:0x055b, B:201:0x0566, B:203:0x0598, B:204:0x056e, B:206:0x0579, B:208:0x057f, B:210:0x058b, B:212:0x0593, B:219:0x059b, B:220:0x05a7, B:223:0x05af, B:226:0x05c1, B:227:0x05cd, B:229:0x05d5, B:230:0x05fa, B:232:0x061f, B:234:0x0630, B:236:0x0636, B:238:0x0642, B:239:0x0673, B:241:0x0679, B:245:0x0687, B:243:0x068b, B:247:0x068e, B:248:0x0691, B:249:0x069f, B:251:0x06a5, B:253:0x06b5, B:254:0x06bc, B:256:0x06c8, B:258:0x06cf, B:261:0x06d2, B:263:0x0712, B:264:0x0725, B:266:0x072b, B:269:0x0745, B:271:0x0760, B:273:0x0779, B:275:0x077e, B:277:0x0782, B:279:0x0786, B:281:0x0790, B:282:0x079a, B:284:0x079e, B:286:0x07a4, B:287:0x07b2, B:288:0x07bb, B:291:0x0a0e, B:292:0x07c8, B:357:0x07df, B:295:0x07fb, B:297:0x081f, B:298:0x0827, B:300:0x082d, B:304:0x083f, B:309:0x0868, B:310:0x088b, B:312:0x0897, B:314:0x08ac, B:315:0x08ed, B:318:0x0905, B:320:0x090c, B:322:0x091b, B:324:0x091f, B:326:0x0923, B:328:0x0927, B:329:0x0933, B:330:0x0938, B:332:0x093e, B:334:0x095a, B:335:0x095f, B:336:0x0a0b, B:338:0x097a, B:340:0x0982, B:343:0x09a9, B:345:0x09d5, B:346:0x09df, B:348:0x09f1, B:350:0x09fb, B:351:0x098f, B:355:0x0853, B:361:0x07e6, B:363:0x0a1a, B:365:0x0a28, B:366:0x0a2e, B:367:0x0a36, B:369:0x0a3c, B:372:0x0a56, B:374:0x0a67, B:375:0x0adb, B:377:0x0ae1, B:379:0x0af9, B:382:0x0b00, B:383:0x0b2f, B:385:0x0b71, B:387:0x0ba6, B:389:0x0baa, B:390:0x0bb5, B:392:0x0bf8, B:394:0x0c05, B:396:0x0c14, B:400:0x0c2e, B:403:0x0c47, B:404:0x0b83, B:405:0x0b08, B:407:0x0b14, B:408:0x0b18, B:409:0x0c5f, B:410:0x0c77, B:413:0x0c7f, B:415:0x0c84, B:418:0x0c94, B:420:0x0cae, B:421:0x0cc9, B:424:0x0cd3, B:425:0x0cf6, B:432:0x0ce3, B:433:0x0a7f, B:435:0x0a85, B:437:0x0a8f, B:438:0x0a96, B:443:0x0aa6, B:444:0x0aad, B:446:0x0acc, B:447:0x0ad3, B:448:0x0ad0, B:449:0x0aaa, B:451:0x0a93, B:453:0x05da, B:455:0x05e0, B:458:0x0d08), top: B:2:0x000e, inners: #0, #1, #3, #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final boolean zzah(String str, long j) {
        int i;
        String str2;
        com.google.android.gms.internal.measurement.zzgb zzgbVar;
        zzlc zzlcVar;
        zzam zzamVar;
        com.google.android.gms.internal.measurement.zzgc zzgcVar;
        long currentTimeMillis;
        long zzk;
        ContentValues contentValues;
        long parseLong;
        int zzc;
        long j2;
        SecureRandom secureRandom;
        com.google.android.gms.internal.measurement.zzgb zzgbVar2;
        Long l;
        zzlc zzlcVar2;
        HashMap hashMap;
        long zzr;
        HashMap hashMap2;
        com.google.android.gms.internal.measurement.zzgb zzgbVar3;
        com.google.android.gms.internal.measurement.zzfr zzfrVar;
        int i2;
        String str3;
        com.google.android.gms.internal.measurement.zzgb zzgbVar4;
        com.google.android.gms.internal.measurement.zzfr zzfrVar2;
        int i3;
        com.google.android.gms.internal.measurement.zzfr zzfrVar3;
        int i4;
        int i5;
        com.google.android.gms.internal.measurement.zzgb zzgbVar5;
        int i6;
        com.google.android.gms.internal.measurement.zzfr zzfrVar4;
        int i7;
        int i8;
        com.google.android.gms.internal.measurement.zzfr zzfrVar5;
        char c;
        String str4 = "_npa";
        String str5 = "_ai";
        zzam zzamVar2 = this.zze;
        zzal(zzamVar2);
        zzamVar2.zzw();
        try {
            zzlc zzlcVar3 = new zzlc(this, null);
            zzam zzamVar3 = this.zze;
            zzal(zzamVar3);
            zzamVar3.zzU(null, j, this.zzA, zzlcVar3);
            List list = zzlcVar3.zzc;
            if (list != null && !list.isEmpty()) {
                com.google.android.gms.internal.measurement.zzgb zzgbVar6 = (com.google.android.gms.internal.measurement.zzgb) zzlcVar3.zza.zzby();
                zzgbVar6.zzr();
                com.google.android.gms.internal.measurement.zzfr zzfrVar6 = null;
                com.google.android.gms.internal.measurement.zzfr zzfrVar7 = null;
                int i9 = 0;
                int i10 = 0;
                int i11 = -1;
                int i12 = -1;
                int i13 = 0;
                while (true) {
                    i = i13;
                    str2 = str4;
                    String str6 = str5;
                    if (i9 >= zzlcVar3.zzc.size()) {
                        break;
                    }
                    com.google.android.gms.internal.measurement.zzfr zzfrVar8 = (com.google.android.gms.internal.measurement.zzfr) ((com.google.android.gms.internal.measurement.zzfs) zzlcVar3.zzc.get(i9)).zzby();
                    zzfv zzfvVar = this.zzc;
                    zzal(zzfvVar);
                    int i14 = i10;
                    if (zzfvVar.zzr(zzlcVar3.zza.zzx(), zzfrVar8.zzo())) {
                        zzay().zzk().zzc("Dropping blocked raw event. appId", zzeu.zzn(zzlcVar3.zza.zzx()), this.zzn.zzj().zzd(zzfrVar8.zzo()));
                        zzfv zzfvVar2 = this.zzc;
                        zzal(zzfvVar2);
                        if (!zzfvVar2.zzp(zzlcVar3.zza.zzx())) {
                            zzfv zzfvVar3 = this.zzc;
                            zzal(zzfvVar3);
                            if (!zzfvVar3.zzs(zzlcVar3.zza.zzx()) && !"_err".equals(zzfrVar8.zzo())) {
                                zzv().zzN(this.zzF, zzlcVar3.zza.zzx(), 11, "_ev", zzfrVar8.zzo(), 0);
                            }
                        }
                        i7 = i9;
                        zzfrVar = zzfrVar6;
                        i13 = i;
                        i10 = i14;
                        zzgbVar5 = zzgbVar6;
                    } else {
                        if (zzfrVar8.zzo().equals(zzhb.zza(str6))) {
                            zzfrVar8.zzi(str6);
                            str6 = str6;
                            zzay().zzj().zza("Renaming ad_impression to _ai");
                            if (Log.isLoggable(zzay().zzq(), 5)) {
                                int i15 = 0;
                                while (i15 < zzfrVar8.zza()) {
                                    int i16 = i9;
                                    if (FirebaseAnalytics.Param.AD_PLATFORM.equals(zzfrVar8.zzn(i15).zzg()) && !zzfrVar8.zzn(i15).zzh().isEmpty() && "admob".equalsIgnoreCase(zzfrVar8.zzn(i15).zzh())) {
                                        zzay().zzl().zza("AdMob ad impression logged from app. Potentially duplicative.");
                                    }
                                    i15++;
                                    i9 = i16;
                                }
                            }
                        }
                        int i17 = i9;
                        zzfv zzfvVar4 = this.zzc;
                        zzal(zzfvVar4);
                        boolean zzq = zzfvVar4.zzq(zzlcVar3.zza.zzx(), zzfrVar8.zzo());
                        if (zzq) {
                            zzfrVar = zzfrVar6;
                            i2 = i11;
                        } else {
                            zzal(this.zzi);
                            String zzo = zzfrVar8.zzo();
                            Preconditions.checkNotEmpty(zzo);
                            i2 = i11;
                            int hashCode = zzo.hashCode();
                            zzfrVar = zzfrVar6;
                            if (hashCode == 94660) {
                                if (zzo.equals("_in")) {
                                    c = 0;
                                    if (c != 0) {
                                    }
                                }
                                c = 65535;
                                if (c != 0) {
                                }
                            } else if (hashCode != 95025) {
                                if (hashCode == 95027 && zzo.equals("_ui")) {
                                    c = 1;
                                    if (c != 0 && c != 1 && c != 2) {
                                        zzgbVar4 = zzgbVar6;
                                        str3 = "_et";
                                        zzfrVar2 = zzfrVar7;
                                        i3 = i12;
                                        zzq = false;
                                        if (zzq) {
                                            ArrayList arrayList = new ArrayList(zzfrVar8.zzp());
                                            int i18 = -1;
                                            int i19 = -1;
                                            for (int i20 = 0; i20 < arrayList.size(); i20++) {
                                                if ("value".equals(((com.google.android.gms.internal.measurement.zzfw) arrayList.get(i20)).zzg())) {
                                                    i18 = i20;
                                                } else if ("currency".equals(((com.google.android.gms.internal.measurement.zzfw) arrayList.get(i20)).zzg())) {
                                                    i19 = i20;
                                                }
                                            }
                                            if (i18 != -1) {
                                                if (((com.google.android.gms.internal.measurement.zzfw) arrayList.get(i18)).zzw() || ((com.google.android.gms.internal.measurement.zzfw) arrayList.get(i18)).zzu()) {
                                                    if (i19 != -1) {
                                                        String zzh = ((com.google.android.gms.internal.measurement.zzfw) arrayList.get(i19)).zzh();
                                                        if (zzh.length() == 3) {
                                                            int i21 = 0;
                                                            while (i21 < zzh.length()) {
                                                                int codePointAt = zzh.codePointAt(i21);
                                                                if (Character.isLetter(codePointAt)) {
                                                                    i21 += Character.charCount(codePointAt);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    zzay().zzl().zza("Value parameter discarded. You must also supply a 3-letter ISO_4217 currency code in the currency parameter.");
                                                    zzfrVar8.zzh(i18);
                                                    zzab(zzfrVar8, "_c");
                                                    zzaa(zzfrVar8, 19, "currency");
                                                    break;
                                                }
                                                zzay().zzl().zza("Value must be specified with a numeric type.");
                                                zzfrVar8.zzh(i18);
                                                zzab(zzfrVar8, "_c");
                                                zzaa(zzfrVar8, 18, "value");
                                            }
                                            if ("_e".equals(zzfrVar8.zzo())) {
                                                i5 = i3;
                                                zzgbVar5 = zzgbVar4;
                                                if ("_vs".equals(zzfrVar8.zzo())) {
                                                    zzal(this.zzi);
                                                    if (zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE(), str3) == null) {
                                                        if (zzfrVar == null || Math.abs(zzfrVar.zzc() - zzfrVar8.zzc()) > 1000) {
                                                            zzfrVar7 = zzfrVar8;
                                                            i11 = i2;
                                                            i12 = i14;
                                                        } else {
                                                            com.google.android.gms.internal.measurement.zzfr zzfrVar9 = (com.google.android.gms.internal.measurement.zzfr) zzfrVar.clone();
                                                            if (zzaj(zzfrVar9, zzfrVar8)) {
                                                                i6 = i2;
                                                                zzgbVar5.zzS(i6, zzfrVar9);
                                                                i12 = i5;
                                                                zzfrVar4 = null;
                                                                zzfrVar = null;
                                                            } else {
                                                                i6 = i2;
                                                                zzfrVar4 = zzfrVar8;
                                                                i12 = i14;
                                                            }
                                                            zzfrVar7 = zzfrVar4;
                                                            i11 = i6;
                                                        }
                                                    }
                                                }
                                                i6 = i2;
                                                i12 = i5;
                                                zzfrVar7 = zzfrVar2;
                                                i11 = i6;
                                            } else {
                                                zzal(this.zzi);
                                                if (zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE(), "_fr") != null) {
                                                    i5 = i3;
                                                    zzgbVar5 = zzgbVar4;
                                                    i6 = i2;
                                                    i12 = i5;
                                                    zzfrVar7 = zzfrVar2;
                                                    i11 = i6;
                                                } else if (zzfrVar2 == null || Math.abs(zzfrVar2.zzc() - zzfrVar8.zzc()) > 1000) {
                                                    zzgbVar5 = zzgbVar4;
                                                    zzfrVar = zzfrVar8;
                                                    i12 = i3;
                                                    zzfrVar7 = zzfrVar2;
                                                    i11 = i14;
                                                } else {
                                                    com.google.android.gms.internal.measurement.zzfr zzfrVar10 = (com.google.android.gms.internal.measurement.zzfr) zzfrVar2.clone();
                                                    if (zzaj(zzfrVar8, zzfrVar10)) {
                                                        i8 = i3;
                                                        zzgbVar5 = zzgbVar4;
                                                        zzgbVar5.zzS(i8, zzfrVar10);
                                                        i11 = i2;
                                                        zzfrVar5 = null;
                                                        zzfrVar7 = null;
                                                    } else {
                                                        i8 = i3;
                                                        zzgbVar5 = zzgbVar4;
                                                        zzfrVar5 = zzfrVar8;
                                                        zzfrVar7 = zzfrVar2;
                                                        i11 = i14;
                                                    }
                                                    zzfrVar = zzfrVar5;
                                                    i12 = i8;
                                                }
                                            }
                                            i7 = i17;
                                            zzlcVar3.zzc.set(i7, (com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE());
                                            i10 = i14 + 1;
                                            zzgbVar5.zzk(zzfrVar8);
                                            i13 = i;
                                        }
                                        if ("_e".equals(zzfrVar8.zzo())) {
                                        }
                                        i7 = i17;
                                        zzlcVar3.zzc.set(i7, (com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE());
                                        i10 = i14 + 1;
                                        zzgbVar5.zzk(zzfrVar8);
                                        i13 = i;
                                    }
                                }
                                c = 65535;
                                if (c != 0) {
                                    zzgbVar4 = zzgbVar6;
                                    str3 = "_et";
                                    zzfrVar2 = zzfrVar7;
                                    i3 = i12;
                                    zzq = false;
                                    if (zzq) {
                                    }
                                    if ("_e".equals(zzfrVar8.zzo())) {
                                    }
                                    i7 = i17;
                                    zzlcVar3.zzc.set(i7, (com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE());
                                    i10 = i14 + 1;
                                    zzgbVar5.zzk(zzfrVar8);
                                    i13 = i;
                                }
                            } else {
                                if (zzo.equals("_ug")) {
                                    c = 2;
                                    if (c != 0) {
                                    }
                                }
                                c = 65535;
                                if (c != 0) {
                                }
                            }
                        }
                        str3 = "_et";
                        int i22 = 0;
                        boolean z = false;
                        boolean z2 = false;
                        while (true) {
                            zzgbVar4 = zzgbVar6;
                            if (i22 >= zzfrVar8.zza()) {
                                break;
                            }
                            if ("_c".equals(zzfrVar8.zzn(i22).zzg())) {
                                com.google.android.gms.internal.measurement.zzfv zzfvVar5 = (com.google.android.gms.internal.measurement.zzfv) zzfrVar8.zzn(i22).zzby();
                                zzfrVar3 = zzfrVar7;
                                i4 = i12;
                                zzfvVar5.zzi(1L);
                                zzfrVar8.zzk(i22, (com.google.android.gms.internal.measurement.zzfw) zzfvVar5.zzaE());
                                z = true;
                            } else {
                                zzfrVar3 = zzfrVar7;
                                i4 = i12;
                                if ("_r".equals(zzfrVar8.zzn(i22).zzg())) {
                                    com.google.android.gms.internal.measurement.zzfv zzfvVar6 = (com.google.android.gms.internal.measurement.zzfv) zzfrVar8.zzn(i22).zzby();
                                    zzfvVar6.zzi(1L);
                                    zzfrVar8.zzk(i22, (com.google.android.gms.internal.measurement.zzfw) zzfvVar6.zzaE());
                                    z2 = true;
                                }
                            }
                            i22++;
                            zzfrVar7 = zzfrVar3;
                            i12 = i4;
                            zzgbVar6 = zzgbVar4;
                        }
                        zzfrVar2 = zzfrVar7;
                        i3 = i12;
                        if (!z && zzq) {
                            zzay().zzj().zzb("Marking event as conversion", this.zzn.zzj().zzd(zzfrVar8.zzo()));
                            com.google.android.gms.internal.measurement.zzfv zze = com.google.android.gms.internal.measurement.zzfw.zze();
                            zze.zzj("_c");
                            zze.zzi(1L);
                            zzfrVar8.zze(zze);
                        }
                        if (!z2) {
                            zzay().zzj().zzb("Marking event as real-time", this.zzn.zzj().zzd(zzfrVar8.zzo()));
                            com.google.android.gms.internal.measurement.zzfv zze2 = com.google.android.gms.internal.measurement.zzfw.zze();
                            zze2.zzj("_r");
                            zze2.zzi(1L);
                            zzfrVar8.zze(zze2);
                        }
                        zzam zzamVar4 = this.zze;
                        zzal(zzamVar4);
                        if (zzamVar4.zzl(zza(), zzlcVar3.zza.zzx(), false, false, false, false, true).zze > zzg().zze(zzlcVar3.zza.zzx(), zzeh.zzn)) {
                            zzab(zzfrVar8, "_r");
                        } else {
                            i = 1;
                        }
                        if (zzln.zzai(zzfrVar8.zzo()) && zzq) {
                            zzam zzamVar5 = this.zze;
                            zzal(zzamVar5);
                            if (zzamVar5.zzl(zza(), zzlcVar3.zza.zzx(), false, false, true, false, false).zzc > zzg().zze(zzlcVar3.zza.zzx(), zzeh.zzm)) {
                                zzay().zzk().zzb("Too many conversions. Not logging as conversion. appId", zzeu.zzn(zzlcVar3.zza.zzx()));
                                com.google.android.gms.internal.measurement.zzfv zzfvVar7 = null;
                                boolean z3 = false;
                                int i23 = -1;
                                for (int i24 = 0; i24 < zzfrVar8.zza(); i24++) {
                                    com.google.android.gms.internal.measurement.zzfw zzn = zzfrVar8.zzn(i24);
                                    if ("_c".equals(zzn.zzg())) {
                                        zzfvVar7 = (com.google.android.gms.internal.measurement.zzfv) zzn.zzby();
                                        i23 = i24;
                                    } else if ("_err".equals(zzn.zzg())) {
                                        z3 = true;
                                    }
                                }
                                if (z3) {
                                    if (zzfvVar7 != null) {
                                        zzfrVar8.zzh(i23);
                                    } else {
                                        zzfvVar7 = null;
                                    }
                                }
                                if (zzfvVar7 != null) {
                                    com.google.android.gms.internal.measurement.zzfv zzfvVar8 = (com.google.android.gms.internal.measurement.zzfv) zzfvVar7.clone();
                                    zzfvVar8.zzj("_err");
                                    zzfvVar8.zzi(10L);
                                    zzfrVar8.zzk(i23, (com.google.android.gms.internal.measurement.zzfw) zzfvVar8.zzaE());
                                } else {
                                    zzay().zzd().zzb("Did not find conversion parameter. appId", zzeu.zzn(zzlcVar3.zza.zzx()));
                                }
                            }
                        }
                        if (zzq) {
                        }
                        if ("_e".equals(zzfrVar8.zzo())) {
                        }
                        i7 = i17;
                        zzlcVar3.zzc.set(i7, (com.google.android.gms.internal.measurement.zzfs) zzfrVar8.zzaE());
                        i10 = i14 + 1;
                        zzgbVar5.zzk(zzfrVar8);
                        i13 = i;
                    }
                    i9 = i7 + 1;
                    zzgbVar6 = zzgbVar5;
                    str4 = str2;
                    str5 = str6;
                    zzfrVar6 = zzfrVar;
                }
                com.google.android.gms.internal.measurement.zzgb zzgbVar7 = zzgbVar6;
                long j3 = 0;
                int i25 = 0;
                while (i25 < i10) {
                    com.google.android.gms.internal.measurement.zzfs zze3 = zzgbVar7.zze(i25);
                    if ("_e".equals(zze3.zzh())) {
                        zzal(this.zzi);
                        if (zzlh.zzB(zze3, "_fr") != null) {
                            zzgbVar7.zzA(i25);
                            i10--;
                            i25--;
                            i25++;
                        }
                    }
                    zzal(this.zzi);
                    com.google.android.gms.internal.measurement.zzfw zzB = zzlh.zzB(zze3, "_et");
                    if (zzB != null) {
                        Long valueOf = zzB.zzw() ? Long.valueOf(zzB.zzd()) : null;
                        if (valueOf != null && valueOf.longValue() > 0) {
                            j3 += valueOf.longValue();
                        }
                    }
                    i25++;
                }
                zzaf(zzgbVar7, j3, false);
                Iterator it = zzgbVar7.zzas().iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    if ("_s".equals(((com.google.android.gms.internal.measurement.zzfs) it.next()).zzh())) {
                        zzam zzamVar6 = this.zze;
                        zzal(zzamVar6);
                        zzamVar6.zzA(zzgbVar7.zzap(), "_se");
                        break;
                    }
                }
                if (zzlh.zza(zzgbVar7, "_sid") >= 0) {
                    zzaf(zzgbVar7, j3, true);
                } else {
                    int zza = zzlh.zza(zzgbVar7, "_se");
                    if (zza >= 0) {
                        zzgbVar7.zzB(zza);
                        zzay().zzd().zzb("Session engagement user property is in the bundle without session ID. appId", zzeu.zzn(zzlcVar3.zza.zzx()));
                    }
                }
                zzlh zzlhVar = this.zzi;
                zzal(zzlhVar);
                zzlhVar.zzs.zzay().zzj().zza("Checking account type status for ad personalization signals");
                zzfv zzfvVar9 = zzlhVar.zzf.zzc;
                zzal(zzfvVar9);
                if (zzfvVar9.zzn(zzgbVar7.zzap())) {
                    zzam zzamVar7 = zzlhVar.zzf.zze;
                    zzal(zzamVar7);
                    zzh zzj = zzamVar7.zzj(zzgbVar7.zzap());
                    if (zzj != null && zzj.zzah() && zzlhVar.zzs.zzg().zze()) {
                        zzlhVar.zzs.zzay().zzc().zza("Turning off ad personalization due to account type");
                        com.google.android.gms.internal.measurement.zzgk zzd = com.google.android.gms.internal.measurement.zzgl.zzd();
                        zzd.zzf(str2);
                        zzd.zzg(zzlhVar.zzs.zzg().zza());
                        zzd.zze(1L);
                        com.google.android.gms.internal.measurement.zzgl zzglVar = (com.google.android.gms.internal.measurement.zzgl) zzd.zzaE();
                        int i26 = 0;
                        while (true) {
                            if (i26 >= zzgbVar7.zzb()) {
                                zzgbVar7.zzm(zzglVar);
                                break;
                            }
                            if (str2.equals(zzgbVar7.zzao(i26).zzf())) {
                                zzgbVar7.zzam(i26, zzglVar);
                                break;
                            }
                            i26++;
                        }
                    }
                }
                zzgbVar7.zzai(Long.MAX_VALUE);
                zzgbVar7.zzQ(Long.MIN_VALUE);
                for (int i27 = 0; i27 < zzgbVar7.zza(); i27++) {
                    com.google.android.gms.internal.measurement.zzfs zze4 = zzgbVar7.zze(i27);
                    if (zze4.zzd() < zzgbVar7.zzd()) {
                        zzgbVar7.zzai(zze4.zzd());
                    }
                    if (zze4.zzd() > zzgbVar7.zzc()) {
                        zzgbVar7.zzQ(zze4.zzd());
                    }
                }
                zzgbVar7.zzz();
                zzgbVar7.zzo();
                zzaa zzaaVar = this.zzh;
                zzal(zzaaVar);
                zzgbVar7.zzf(zzaaVar.zza(zzgbVar7.zzap(), zzgbVar7.zzas(), zzgbVar7.zzat(), Long.valueOf(zzgbVar7.zzd()), Long.valueOf(zzgbVar7.zzc())));
                if (zzg().zzw(zzlcVar3.zza.zzx())) {
                    HashMap hashMap3 = new HashMap();
                    ArrayList arrayList2 = new ArrayList();
                    SecureRandom zzG = zzv().zzG();
                    int i28 = 0;
                    while (i28 < zzgbVar7.zza()) {
                        com.google.android.gms.internal.measurement.zzfr zzfrVar11 = (com.google.android.gms.internal.measurement.zzfr) zzgbVar7.zze(i28).zzby();
                        if (zzfrVar11.zzo().equals("_ep")) {
                            zzal(this.zzi);
                            String str7 = (String) zzlh.zzC((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE(), "_en");
                            zzas zzasVar = (zzas) hashMap3.get(str7);
                            if (zzasVar == null) {
                                zzam zzamVar8 = this.zze;
                                zzal(zzamVar8);
                                zzasVar = zzamVar8.zzn(zzlcVar3.zza.zzx(), (String) Preconditions.checkNotNull(str7));
                                if (zzasVar != null) {
                                    hashMap3.put(str7, zzasVar);
                                }
                            }
                            if (zzasVar != null && zzasVar.zzi == null) {
                                Long l2 = zzasVar.zzj;
                                if (l2 != null && l2.longValue() > 1) {
                                    zzal(this.zzi);
                                    zzlh.zzz(zzfrVar11, "_sr", zzasVar.zzj);
                                }
                                Boolean bool = zzasVar.zzk;
                                if (bool != null && bool.booleanValue()) {
                                    zzal(this.zzi);
                                    zzlh.zzz(zzfrVar11, "_efs", 1L);
                                }
                                arrayList2.add((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE());
                            }
                            zzgbVar7.zzS(i28, zzfrVar11);
                        } else {
                            zzfv zzfvVar10 = this.zzc;
                            zzal(zzfvVar10);
                            String zzx = zzlcVar3.zza.zzx();
                            String zza2 = zzfvVar10.zza(zzx, "measurement.account.time_zone_offset_minutes");
                            if (!TextUtils.isEmpty(zza2)) {
                                try {
                                    parseLong = Long.parseLong(zza2);
                                } catch (NumberFormatException e) {
                                    zzfvVar10.zzs.zzay().zzk().zzc("Unable to parse timezone offset. appId", zzeu.zzn(zzx), e);
                                }
                                long zzr2 = zzv().zzr(zzfrVar11.zzc(), parseLong);
                                com.google.android.gms.internal.measurement.zzfs zzfsVar = (com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE();
                                Long l3 = 1L;
                                long j4 = parseLong;
                                if (!TextUtils.isEmpty("_dbg")) {
                                    Iterator it2 = zzfsVar.zzi().iterator();
                                    while (true) {
                                        if (!it2.hasNext()) {
                                            break;
                                        }
                                        com.google.android.gms.internal.measurement.zzfw zzfwVar = (com.google.android.gms.internal.measurement.zzfw) it2.next();
                                        Iterator it3 = it2;
                                        if (!"_dbg".equals(zzfwVar.zzg())) {
                                            it2 = it3;
                                        } else if (l3.equals(Long.valueOf(zzfwVar.zzd()))) {
                                            zzc = 1;
                                        }
                                    }
                                }
                                zzfv zzfvVar11 = this.zzc;
                                zzal(zzfvVar11);
                                zzc = zzfvVar11.zzc(zzlcVar3.zza.zzx(), zzfrVar11.zzo());
                                if (zzc > 0) {
                                    zzay().zzk().zzc("Sample rate must be positive. event, rate", zzfrVar11.zzo(), Integer.valueOf(zzc));
                                    arrayList2.add((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE());
                                    zzgbVar7.zzS(i28, zzfrVar11);
                                } else {
                                    zzas zzasVar2 = (zzas) hashMap3.get(zzfrVar11.zzo());
                                    if (zzasVar2 == null) {
                                        zzam zzamVar9 = this.zze;
                                        zzal(zzamVar9);
                                        zzasVar2 = zzamVar9.zzn(zzlcVar3.zza.zzx(), zzfrVar11.zzo());
                                        if (zzasVar2 == null) {
                                            j2 = zzr2;
                                            zzay().zzk().zzc("Event being bundled has no eventAggregate. appId, eventName", zzlcVar3.zza.zzx(), zzfrVar11.zzo());
                                            zzasVar2 = new zzas(zzlcVar3.zza.zzx(), zzfrVar11.zzo(), 1L, 1L, 1L, zzfrVar11.zzc(), 0L, null, null, null, null);
                                            zzal(this.zzi);
                                            Long l4 = (Long) zzlh.zzC((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE(), "_eid");
                                            Boolean valueOf2 = Boolean.valueOf(l4 == null);
                                            if (zzc != 1) {
                                                arrayList2.add((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE());
                                                if (valueOf2.booleanValue() && (zzasVar2.zzi != null || zzasVar2.zzj != null || zzasVar2.zzk != null)) {
                                                    hashMap3.put(zzfrVar11.zzo(), zzasVar2.zza(null, null, null));
                                                }
                                                zzgbVar7.zzS(i28, zzfrVar11);
                                            } else {
                                                if (zzG.nextInt(zzc) == 0) {
                                                    zzal(this.zzi);
                                                    Long valueOf3 = Long.valueOf(zzc);
                                                    zzlh.zzz(zzfrVar11, "_sr", valueOf3);
                                                    arrayList2.add((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE());
                                                    if (valueOf2.booleanValue()) {
                                                        zzasVar2 = zzasVar2.zza(null, valueOf3, null);
                                                    }
                                                    hashMap3.put(zzfrVar11.zzo(), zzasVar2.zzb(zzfrVar11.zzc(), j2));
                                                    zzlcVar2 = zzlcVar3;
                                                    secureRandom = zzG;
                                                    zzgbVar3 = zzgbVar7;
                                                    hashMap2 = hashMap3;
                                                } else {
                                                    long j5 = j2;
                                                    secureRandom = zzG;
                                                    Long l5 = zzasVar2.zzh;
                                                    if (l5 != null) {
                                                        zzr = l5.longValue();
                                                        zzlcVar2 = zzlcVar3;
                                                        hashMap = hashMap3;
                                                        zzgbVar2 = zzgbVar7;
                                                        l = l4;
                                                    } else {
                                                        zzgbVar2 = zzgbVar7;
                                                        l = l4;
                                                        zzlcVar2 = zzlcVar3;
                                                        hashMap = hashMap3;
                                                        zzr = zzv().zzr(zzfrVar11.zzb(), j4);
                                                    }
                                                    if (zzr != j5) {
                                                        zzal(this.zzi);
                                                        zzlh.zzz(zzfrVar11, "_efs", 1L);
                                                        zzal(this.zzi);
                                                        Long valueOf4 = Long.valueOf(zzc);
                                                        zzlh.zzz(zzfrVar11, "_sr", valueOf4);
                                                        arrayList2.add((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE());
                                                        if (valueOf2.booleanValue()) {
                                                            zzasVar2 = zzasVar2.zza(null, valueOf4, true);
                                                        }
                                                        hashMap2 = hashMap;
                                                        hashMap2.put(zzfrVar11.zzo(), zzasVar2.zzb(zzfrVar11.zzc(), j5));
                                                    } else {
                                                        hashMap2 = hashMap;
                                                        if (valueOf2.booleanValue()) {
                                                            hashMap2.put(zzfrVar11.zzo(), zzasVar2.zza(l, null, null));
                                                        }
                                                    }
                                                    zzgbVar3 = zzgbVar2;
                                                }
                                                zzgbVar3.zzS(i28, zzfrVar11);
                                                i28++;
                                                zzgbVar7 = zzgbVar3;
                                                hashMap3 = hashMap2;
                                                zzG = secureRandom;
                                                zzlcVar3 = zzlcVar2;
                                            }
                                        }
                                    }
                                    j2 = zzr2;
                                    zzal(this.zzi);
                                    Long l42 = (Long) zzlh.zzC((com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE(), "_eid");
                                    Boolean valueOf22 = Boolean.valueOf(l42 == null);
                                    if (zzc != 1) {
                                    }
                                }
                            }
                            parseLong = 0;
                            long zzr22 = zzv().zzr(zzfrVar11.zzc(), parseLong);
                            com.google.android.gms.internal.measurement.zzfs zzfsVar2 = (com.google.android.gms.internal.measurement.zzfs) zzfrVar11.zzaE();
                            Long l32 = 1L;
                            long j42 = parseLong;
                            if (!TextUtils.isEmpty("_dbg")) {
                            }
                            zzfv zzfvVar112 = this.zzc;
                            zzal(zzfvVar112);
                            zzc = zzfvVar112.zzc(zzlcVar3.zza.zzx(), zzfrVar11.zzo());
                            if (zzc > 0) {
                            }
                        }
                        zzlcVar2 = zzlcVar3;
                        secureRandom = zzG;
                        zzgbVar3 = zzgbVar7;
                        hashMap2 = hashMap3;
                        i28++;
                        zzgbVar7 = zzgbVar3;
                        hashMap3 = hashMap2;
                        zzG = secureRandom;
                        zzlcVar3 = zzlcVar2;
                    }
                    zzlc zzlcVar4 = zzlcVar3;
                    HashMap hashMap4 = hashMap3;
                    zzgbVar = zzgbVar7;
                    if (arrayList2.size() < zzgbVar.zza()) {
                        zzgbVar.zzr();
                        zzgbVar.zzg(arrayList2);
                    }
                    for (Map.Entry entry : hashMap4.entrySet()) {
                        zzam zzamVar10 = this.zze;
                        zzal(zzamVar10);
                        zzamVar10.zzE((zzas) entry.getValue());
                    }
                    zzlcVar = zzlcVar4;
                } else {
                    zzgbVar = zzgbVar7;
                    zzlcVar = zzlcVar3;
                }
                String zzx2 = zzlcVar.zza.zzx();
                zzam zzamVar11 = this.zze;
                zzal(zzamVar11);
                zzh zzj2 = zzamVar11.zzj(zzx2);
                if (zzj2 == null) {
                    zzay().zzd().zzb("Bundling raw events w/o app info. appId", zzeu.zzn(zzlcVar.zza.zzx()));
                } else if (zzgbVar.zza() > 0) {
                    long zzn2 = zzj2.zzn();
                    if (zzn2 != 0) {
                        zzgbVar.zzab(zzn2);
                    } else {
                        zzgbVar.zzv();
                    }
                    long zzp = zzj2.zzp();
                    if (zzp != 0) {
                        zzn2 = zzp;
                    }
                    if (zzn2 != 0) {
                        zzgbVar.zzac(zzn2);
                    } else {
                        zzgbVar.zzw();
                    }
                    zzj2.zzE();
                    zzgbVar.zzI((int) zzj2.zzo());
                    zzj2.zzab(zzgbVar.zzd());
                    zzj2.zzZ(zzgbVar.zzc());
                    String zzs = zzj2.zzs();
                    if (zzs != null) {
                        zzgbVar.zzW(zzs);
                    } else {
                        zzgbVar.zzs();
                    }
                    zzam zzamVar12 = this.zze;
                    zzal(zzamVar12);
                    zzamVar12.zzD(zzj2);
                }
                if (zzgbVar.zza() > 0) {
                    this.zzn.zzaw();
                    zzfv zzfvVar12 = this.zzc;
                    zzal(zzfvVar12);
                    com.google.android.gms.internal.measurement.zzfe zze5 = zzfvVar12.zze(zzlcVar.zza.zzx());
                    try {
                        try {
                            if (zze5 != null && zze5.zzs()) {
                                zzgbVar.zzK(zze5.zzc());
                                zzamVar = this.zze;
                                zzal(zzamVar);
                                zzgcVar = (com.google.android.gms.internal.measurement.zzgc) zzgbVar.zzaE();
                                zzamVar.zzg();
                                zzamVar.zzW();
                                Preconditions.checkNotNull(zzgcVar);
                                Preconditions.checkNotEmpty(zzgcVar.zzx());
                                Preconditions.checkState(zzgcVar.zzbe());
                                zzamVar.zzz();
                                currentTimeMillis = zzamVar.zzs.zzav().currentTimeMillis();
                                zzk = zzgcVar.zzk();
                                zzamVar.zzs.zzf();
                                if (zzk >= currentTimeMillis - zzag.zzA()) {
                                    long zzk2 = zzgcVar.zzk();
                                    zzamVar.zzs.zzf();
                                }
                                zzamVar.zzs.zzay().zzk().zzd("Storing bundle outside of the max uploading time span. appId, now, timestamp", zzeu.zzn(zzgcVar.zzx()), Long.valueOf(currentTimeMillis), Long.valueOf(zzgcVar.zzk()));
                                byte[] zzbv = zzgcVar.zzbv();
                                zzlh zzlhVar2 = zzamVar.zzf.zzi;
                                zzal(zzlhVar2);
                                byte[] zzy = zzlhVar2.zzy(zzbv);
                                zzamVar.zzs.zzay().zzj().zzb("Saving bundle, size", Integer.valueOf(zzy.length));
                                contentValues = new ContentValues();
                                contentValues.put("app_id", zzgcVar.zzx());
                                contentValues.put("bundle_end_timestamp", Long.valueOf(zzgcVar.zzk()));
                                contentValues.put(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, zzy);
                                contentValues.put("has_realtime", Integer.valueOf(i));
                                if (zzgcVar.zzbk()) {
                                    contentValues.put("retry_count", Integer.valueOf(zzgcVar.zze()));
                                }
                                if (zzamVar.zzh().insert("queue", null, contentValues) == -1) {
                                    zzamVar.zzs.zzay().zzd().zzb("Failed to insert bundle (got -1). appId", zzeu.zzn(zzgcVar.zzx()));
                                }
                            }
                            if (zzamVar.zzh().insert("queue", null, contentValues) == -1) {
                            }
                        } catch (SQLiteException e2) {
                            zzamVar.zzs.zzay().zzd().zzc("Error storing bundle. appId", zzeu.zzn(zzgcVar.zzx()), e2);
                        }
                        zzlh zzlhVar22 = zzamVar.zzf.zzi;
                        zzal(zzlhVar22);
                        byte[] zzy2 = zzlhVar22.zzy(zzbv);
                        zzamVar.zzs.zzay().zzj().zzb("Saving bundle, size", Integer.valueOf(zzy2.length));
                        contentValues = new ContentValues();
                        contentValues.put("app_id", zzgcVar.zzx());
                        contentValues.put("bundle_end_timestamp", Long.valueOf(zzgcVar.zzk()));
                        contentValues.put(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, zzy2);
                        contentValues.put("has_realtime", Integer.valueOf(i));
                        if (zzgcVar.zzbk()) {
                        }
                    } catch (IOException e3) {
                        zzamVar.zzs.zzay().zzd().zzc("Data loss. Failed to serialize bundle. appId", zzeu.zzn(zzgcVar.zzx()), e3);
                    }
                    if (zzlcVar.zza.zzF().isEmpty()) {
                        zzgbVar.zzK(-1L);
                    } else {
                        zzay().zzk().zzb("Did not find measurement config or missing version info. appId", zzeu.zzn(zzlcVar.zza.zzx()));
                    }
                    zzamVar = this.zze;
                    zzal(zzamVar);
                    zzgcVar = (com.google.android.gms.internal.measurement.zzgc) zzgbVar.zzaE();
                    zzamVar.zzg();
                    zzamVar.zzW();
                    Preconditions.checkNotNull(zzgcVar);
                    Preconditions.checkNotEmpty(zzgcVar.zzx());
                    Preconditions.checkState(zzgcVar.zzbe());
                    zzamVar.zzz();
                    currentTimeMillis = zzamVar.zzs.zzav().currentTimeMillis();
                    zzk = zzgcVar.zzk();
                    zzamVar.zzs.zzf();
                    if (zzk >= currentTimeMillis - zzag.zzA()) {
                    }
                    zzamVar.zzs.zzay().zzk().zzd("Storing bundle outside of the max uploading time span. appId, now, timestamp", zzeu.zzn(zzgcVar.zzx()), Long.valueOf(currentTimeMillis), Long.valueOf(zzgcVar.zzk()));
                    byte[] zzbv2 = zzgcVar.zzbv();
                }
                zzam zzamVar13 = this.zze;
                zzal(zzamVar13);
                List list2 = zzlcVar.zzb;
                Preconditions.checkNotNull(list2);
                zzamVar13.zzg();
                zzamVar13.zzW();
                StringBuilder sb = new StringBuilder("rowid in (");
                for (int i29 = 0; i29 < list2.size(); i29++) {
                    if (i29 != 0) {
                        sb.append(",");
                    }
                    sb.append(((Long) list2.get(i29)).longValue());
                }
                sb.append(")");
                int delete = zzamVar13.zzh().delete("raw_events", sb.toString(), null);
                if (delete != list2.size()) {
                    zzamVar13.zzs.zzay().zzd().zzc("Deleted fewer rows from raw events table than expected", Integer.valueOf(delete), Integer.valueOf(list2.size()));
                }
                zzam zzamVar14 = this.zze;
                zzal(zzamVar14);
                try {
                    zzamVar14.zzh().execSQL("delete from raw_events_metadata where app_id=? and metadata_fingerprint not in (select distinct metadata_fingerprint from raw_events where app_id=?)", new String[]{zzx2, zzx2});
                } catch (SQLiteException e4) {
                    zzamVar14.zzs.zzay().zzd().zzc("Failed to remove unused event metadata. appId", zzeu.zzn(zzx2), e4);
                }
                zzam zzamVar15 = this.zze;
                zzal(zzamVar15);
                zzamVar15.zzC();
                zzam zzamVar16 = this.zze;
                zzal(zzamVar16);
                zzamVar16.zzx();
                return true;
            }
            zzam zzamVar17 = this.zze;
            zzal(zzamVar17);
            zzamVar17.zzC();
            zzam zzamVar18 = this.zze;
            zzal(zzamVar18);
            zzamVar18.zzx();
            return false;
        } catch (Throwable th) {
            zzam zzamVar19 = this.zze;
            zzal(zzamVar19);
            zzamVar19.zzx();
            throw th;
        }
    }

    private final boolean zzai() {
        zzaz().zzg();
        zzB();
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        if (zzamVar.zzF()) {
            return true;
        }
        zzam zzamVar2 = this.zze;
        zzal(zzamVar2);
        return !TextUtils.isEmpty(zzamVar2.zzr());
    }

    private final boolean zzaj(com.google.android.gms.internal.measurement.zzfr zzfrVar, com.google.android.gms.internal.measurement.zzfr zzfrVar2) {
        Preconditions.checkArgument("_e".equals(zzfrVar.zzo()));
        zzal(this.zzi);
        com.google.android.gms.internal.measurement.zzfw zzB = zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar.zzaE(), "_sc");
        String zzh = zzB == null ? null : zzB.zzh();
        zzal(this.zzi);
        com.google.android.gms.internal.measurement.zzfw zzB2 = zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar2.zzaE(), "_pc");
        String zzh2 = zzB2 != null ? zzB2.zzh() : null;
        if (zzh2 == null || !zzh2.equals(zzh)) {
            return false;
        }
        Preconditions.checkArgument("_e".equals(zzfrVar.zzo()));
        zzal(this.zzi);
        com.google.android.gms.internal.measurement.zzfw zzB3 = zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar.zzaE(), "_et");
        if (zzB3 == null || !zzB3.zzw() || zzB3.zzd() <= 0) {
            return true;
        }
        long zzd = zzB3.zzd();
        zzal(this.zzi);
        com.google.android.gms.internal.measurement.zzfw zzB4 = zzlh.zzB((com.google.android.gms.internal.measurement.zzfs) zzfrVar2.zzaE(), "_et");
        if (zzB4 != null && zzB4.zzd() > 0) {
            zzd += zzB4.zzd();
        }
        zzal(this.zzi);
        zzlh.zzz(zzfrVar2, "_et", Long.valueOf(zzd));
        zzal(this.zzi);
        zzlh.zzz(zzfrVar, "_fr", 1L);
        return true;
    }

    private static final boolean zzak(zzq zzqVar) {
        return (TextUtils.isEmpty(zzqVar.zzb) && TextUtils.isEmpty(zzqVar.zzq)) ? false : true;
    }

    private static final zzkt zzal(zzkt zzktVar) {
        if (zzktVar == null) {
            throw new IllegalStateException("Upload Component not created");
        }
        if (zzktVar.zzY()) {
            return zzktVar;
        }
        throw new IllegalStateException("Component not initialized: ".concat(String.valueOf(String.valueOf(zzktVar.getClass()))));
    }

    public static zzlf zzt(Context context) {
        Preconditions.checkNotNull(context);
        Preconditions.checkNotNull(context.getApplicationContext());
        if (zzb == null) {
            synchronized (zzlf.class) {
                if (zzb == null) {
                    zzb = new zzlf((zzlg) Preconditions.checkNotNull(new zzlg(context)), null);
                }
            }
        }
        return zzb;
    }

    static void zzy(zzlf zzlfVar, zzlg zzlgVar) {
        zzlfVar.zzaz().zzg();
        zzlfVar.zzm = new zzfm(zzlfVar);
        zzam zzamVar = new zzam(zzlfVar);
        zzamVar.zzX();
        zzlfVar.zze = zzamVar;
        zzlfVar.zzg().zzq((zzaf) Preconditions.checkNotNull(zzlfVar.zzc));
        zzka zzkaVar = new zzka(zzlfVar);
        zzkaVar.zzX();
        zzlfVar.zzk = zzkaVar;
        zzaa zzaaVar = new zzaa(zzlfVar);
        zzaaVar.zzX();
        zzlfVar.zzh = zzaaVar;
        zzio zzioVar = new zzio(zzlfVar);
        zzioVar.zzX();
        zzlfVar.zzj = zzioVar;
        zzkr zzkrVar = new zzkr(zzlfVar);
        zzkrVar.zzX();
        zzlfVar.zzg = zzkrVar;
        zzlfVar.zzf = new zzfc(zzlfVar);
        if (zzlfVar.zzr != zzlfVar.zzs) {
            zzlfVar.zzay().zzd().zzc("Not all upload components initialized", Integer.valueOf(zzlfVar.zzr), Integer.valueOf(zzlfVar.zzs));
        }
        zzlfVar.zzo = true;
    }

    final void zzA() {
        zzaz().zzg();
        zzB();
        if (this.zzp) {
            return;
        }
        this.zzp = true;
        if (zzZ()) {
            FileChannel fileChannel = this.zzx;
            zzaz().zzg();
            int i = 0;
            if (fileChannel == null || !fileChannel.isOpen()) {
                zzay().zzd().zza("Bad channel to read from");
            } else {
                ByteBuffer allocate = ByteBuffer.allocate(4);
                try {
                    fileChannel.position(0L);
                    int read = fileChannel.read(allocate);
                    if (read == 4) {
                        allocate.flip();
                        i = allocate.getInt();
                    } else if (read != -1) {
                        zzay().zzk().zzb("Unexpected data length. Bytes read", Integer.valueOf(read));
                    }
                } catch (IOException e) {
                    zzay().zzd().zzb("Failed to read from channel", e);
                }
            }
            int zzi = this.zzn.zzh().zzi();
            zzaz().zzg();
            if (i > zzi) {
                zzay().zzd().zzc("Panic: can't downgrade version. Previous, current version", Integer.valueOf(i), Integer.valueOf(zzi));
                return;
            }
            if (i < zzi) {
                FileChannel fileChannel2 = this.zzx;
                zzaz().zzg();
                if (fileChannel2 == null || !fileChannel2.isOpen()) {
                    zzay().zzd().zza("Bad channel to read from");
                } else {
                    ByteBuffer allocate2 = ByteBuffer.allocate(4);
                    allocate2.putInt(zzi);
                    allocate2.flip();
                    try {
                        fileChannel2.truncate(0L);
                        fileChannel2.write(allocate2);
                        fileChannel2.force(true);
                        if (fileChannel2.size() != 4) {
                            zzay().zzd().zzb("Error writing to channel. Bytes written", Long.valueOf(fileChannel2.size()));
                        }
                        zzay().zzj().zzc("Storage version upgraded. Previous, current version", Integer.valueOf(i), Integer.valueOf(zzi));
                        return;
                    } catch (IOException e2) {
                        zzay().zzd().zzb("Failed to write to channel", e2);
                    }
                }
                zzay().zzd().zzc("Storage version upgrade failed. Previous, current version", Integer.valueOf(i), Integer.valueOf(zzi));
            }
        }
    }

    final void zzB() {
        if (!this.zzo) {
            throw new IllegalStateException("UploadController is not initialized");
        }
    }

    final void zzC(String str, com.google.android.gms.internal.measurement.zzgb zzgbVar) {
        int zza;
        int indexOf;
        zzpc.zzc();
        if (zzg().zzs(str, zzeh.zzat)) {
            zzfv zzfvVar = this.zzc;
            zzal(zzfvVar);
            Set zzk = zzfvVar.zzk(str);
            if (zzk != null) {
                zzgbVar.zzi(zzk);
            }
        }
        if (zzg().zzs(str, zzeh.zzav)) {
            zzfv zzfvVar2 = this.zzc;
            zzal(zzfvVar2);
            if (zzfvVar2.zzv(str)) {
                zzgbVar.zzp();
            }
            zzfv zzfvVar3 = this.zzc;
            zzal(zzfvVar3);
            if (zzfvVar3.zzy(str)) {
                if (zzg().zzs(str, zzeh.zzaF)) {
                    String zzar = zzgbVar.zzar();
                    if (!TextUtils.isEmpty(zzar) && (indexOf = zzar.indexOf(".")) != -1) {
                        zzgbVar.zzY(zzar.substring(0, indexOf));
                    }
                } else {
                    zzgbVar.zzu();
                }
            }
        }
        if (zzg().zzs(str, zzeh.zzaw)) {
            zzfv zzfvVar4 = this.zzc;
            zzal(zzfvVar4);
            if (zzfvVar4.zzz(str) && (zza = zzlh.zza(zzgbVar, "_id")) != -1) {
                zzgbVar.zzB(zza);
            }
        }
        if (zzg().zzs(str, zzeh.zzax)) {
            zzfv zzfvVar5 = this.zzc;
            zzal(zzfvVar5);
            if (zzfvVar5.zzx(str)) {
                zzgbVar.zzq();
            }
        }
        if (zzg().zzs(str, zzeh.zzaA)) {
            zzfv zzfvVar6 = this.zzc;
            zzal(zzfvVar6);
            if (zzfvVar6.zzu(str)) {
                zzgbVar.zzn();
                if (zzg().zzs(str, zzeh.zzaB)) {
                    zzle zzleVar = (zzle) this.zzC.get(str);
                    if (zzleVar == null || zzleVar.zzb + zzg().zzi(str, zzeh.zzR) < zzav().elapsedRealtime()) {
                        zzleVar = new zzle(this);
                        this.zzC.put(str, zzleVar);
                    }
                    zzgbVar.zzR(zzleVar.zza);
                }
            }
        }
        if (zzg().zzs(str, zzeh.zzaC)) {
            zzfv zzfvVar7 = this.zzc;
            zzal(zzfvVar7);
            if (zzfvVar7.zzw(str)) {
                zzgbVar.zzy();
            }
        }
    }

    final void zzD(zzh zzhVar) {
        ArrayMap arrayMap;
        ArrayMap arrayMap2;
        zzaz().zzg();
        if (TextUtils.isEmpty(zzhVar.zzy()) && TextUtils.isEmpty(zzhVar.zzr())) {
            zzI((String) Preconditions.checkNotNull(zzhVar.zzt()), 204, null, null, null);
            return;
        }
        zzku zzkuVar = this.zzl;
        Uri.Builder builder = new Uri.Builder();
        String zzy = zzhVar.zzy();
        if (TextUtils.isEmpty(zzy)) {
            zzy = zzhVar.zzr();
        }
        ArrayMap arrayMap3 = null;
        Uri.Builder appendQueryParameter = builder.scheme((String) zzeh.zzd.zza(null)).encodedAuthority((String) zzeh.zze.zza(null)).path("config/app/".concat(String.valueOf(zzy))).appendQueryParameter("platform", "android");
        zzkuVar.zzs.zzf().zzh();
        appendQueryParameter.appendQueryParameter("gmp_version", String.valueOf(68000L)).appendQueryParameter("runtime_version", Account.FALSE);
        zzpc.zzc();
        if (!zzkuVar.zzs.zzf().zzs(zzhVar.zzt(), zzeh.zzar)) {
            builder.appendQueryParameter("app_instance_id", zzhVar.zzu());
        }
        String uri = builder.build().toString();
        try {
            String str = (String) Preconditions.checkNotNull(zzhVar.zzt());
            URL url = new URL(uri);
            zzay().zzj().zzb("Fetching remote configuration", str);
            zzfv zzfvVar = this.zzc;
            zzal(zzfvVar);
            com.google.android.gms.internal.measurement.zzfe zze = zzfvVar.zze(str);
            zzfv zzfvVar2 = this.zzc;
            zzal(zzfvVar2);
            String zzh = zzfvVar2.zzh(str);
            if (zze != null) {
                if (TextUtils.isEmpty(zzh)) {
                    arrayMap2 = null;
                } else {
                    arrayMap2 = new ArrayMap();
                    arrayMap2.put(HttpHeaders.IF_MODIFIED_SINCE, zzh);
                }
                zzpc.zzc();
                if (zzg().zzs(null, zzeh.zzaD)) {
                    zzfv zzfvVar3 = this.zzc;
                    zzal(zzfvVar3);
                    String zzf = zzfvVar3.zzf(str);
                    if (!TextUtils.isEmpty(zzf)) {
                        if (arrayMap2 == null) {
                            arrayMap2 = new ArrayMap();
                        }
                        arrayMap3 = arrayMap2;
                        arrayMap3.put(HttpHeaders.IF_NONE_MATCH, zzf);
                    }
                }
                arrayMap = arrayMap2;
                this.zzt = true;
                zzfa zzfaVar = this.zzd;
                zzal(zzfaVar);
                zzkx zzkxVar = new zzkx(this);
                zzfaVar.zzg();
                zzfaVar.zzW();
                Preconditions.checkNotNull(url);
                Preconditions.checkNotNull(zzkxVar);
                zzfaVar.zzs.zzaz().zzo(new zzez(zzfaVar, str, url, null, arrayMap, zzkxVar));
            }
            arrayMap = arrayMap3;
            this.zzt = true;
            zzfa zzfaVar2 = this.zzd;
            zzal(zzfaVar2);
            zzkx zzkxVar2 = new zzkx(this);
            zzfaVar2.zzg();
            zzfaVar2.zzW();
            Preconditions.checkNotNull(url);
            Preconditions.checkNotNull(zzkxVar2);
            zzfaVar2.zzs.zzaz().zzo(new zzez(zzfaVar2, str, url, null, arrayMap, zzkxVar2));
        } catch (MalformedURLException unused) {
            zzay().zzd().zzc("Failed to parse config URL. Not fetching. appId", zzeu.zzn(zzhVar.zzt()), uri);
        }
    }

    final void zzE(zzaw zzawVar, zzq zzqVar) {
        zzaw zzawVar2;
        List<zzac> zzt;
        List<zzac> zzt2;
        List<zzac> zzt3;
        String str;
        Preconditions.checkNotNull(zzqVar);
        Preconditions.checkNotEmpty(zzqVar.zza);
        zzaz().zzg();
        zzB();
        String str2 = zzqVar.zza;
        zzaw zzawVar3 = zzawVar;
        long j = zzawVar3.zzd;
        zzpf.zzc();
        zziq zziqVar = null;
        if (zzg().zzs(null, zzeh.zzak)) {
            zzev zzb2 = zzev.zzb(zzawVar);
            zzaz().zzg();
            if (this.zzD != null && (str = this.zzE) != null && str.equals(str2)) {
                zziqVar = this.zzD;
            }
            zzln.zzK(zziqVar, zzb2.zzd, false);
            zzawVar3 = zzb2.zza();
        }
        zzal(this.zzi);
        if (zzlh.zzA(zzawVar3, zzqVar)) {
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            List list = zzqVar.zzt;
            if (list == null) {
                zzawVar2 = zzawVar3;
            } else if (!list.contains(zzawVar3.zza)) {
                zzay().zzc().zzd("Dropping non-safelisted event. appId, event name, origin", str2, zzawVar3.zza, zzawVar3.zzc);
                return;
            } else {
                Bundle zzc = zzawVar3.zzb.zzc();
                zzc.putLong("ga_safelisted", 1L);
                zzawVar2 = new zzaw(zzawVar3.zza, new zzau(zzc), zzawVar3.zzc, zzawVar3.zzd);
            }
            zzam zzamVar = this.zze;
            zzal(zzamVar);
            zzamVar.zzw();
            try {
                zzam zzamVar2 = this.zze;
                zzal(zzamVar2);
                Preconditions.checkNotEmpty(str2);
                zzamVar2.zzg();
                zzamVar2.zzW();
                if (j < 0) {
                    zzamVar2.zzs.zzay().zzk().zzc("Invalid time querying timed out conditional properties", zzeu.zzn(str2), Long.valueOf(j));
                    zzt = Collections.emptyList();
                } else {
                    zzt = zzamVar2.zzt("active=0 and app_id=? and abs(? - creation_timestamp) > trigger_timeout", new String[]{str2, String.valueOf(j)});
                }
                for (zzac zzacVar : zzt) {
                    if (zzacVar != null) {
                        zzay().zzj().zzd("User property timed out", zzacVar.zza, this.zzn.zzj().zzf(zzacVar.zzc.zzb), zzacVar.zzc.zza());
                        zzaw zzawVar4 = zzacVar.zzg;
                        if (zzawVar4 != null) {
                            zzY(new zzaw(zzawVar4, j), zzqVar);
                        }
                        zzam zzamVar3 = this.zze;
                        zzal(zzamVar3);
                        zzamVar3.zza(str2, zzacVar.zzc.zzb);
                    }
                }
                zzam zzamVar4 = this.zze;
                zzal(zzamVar4);
                Preconditions.checkNotEmpty(str2);
                zzamVar4.zzg();
                zzamVar4.zzW();
                if (j < 0) {
                    zzamVar4.zzs.zzay().zzk().zzc("Invalid time querying expired conditional properties", zzeu.zzn(str2), Long.valueOf(j));
                    zzt2 = Collections.emptyList();
                } else {
                    zzt2 = zzamVar4.zzt("active<>0 and app_id=? and abs(? - triggered_timestamp) > time_to_live", new String[]{str2, String.valueOf(j)});
                }
                ArrayList arrayList = new ArrayList(zzt2.size());
                for (zzac zzacVar2 : zzt2) {
                    if (zzacVar2 != null) {
                        zzay().zzj().zzd("User property expired", zzacVar2.zza, this.zzn.zzj().zzf(zzacVar2.zzc.zzb), zzacVar2.zzc.zza());
                        zzam zzamVar5 = this.zze;
                        zzal(zzamVar5);
                        zzamVar5.zzA(str2, zzacVar2.zzc.zzb);
                        zzaw zzawVar5 = zzacVar2.zzk;
                        if (zzawVar5 != null) {
                            arrayList.add(zzawVar5);
                        }
                        zzam zzamVar6 = this.zze;
                        zzal(zzamVar6);
                        zzamVar6.zza(str2, zzacVar2.zzc.zzb);
                    }
                }
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    zzY(new zzaw((zzaw) it.next(), j), zzqVar);
                }
                zzam zzamVar7 = this.zze;
                zzal(zzamVar7);
                String str3 = zzawVar2.zza;
                Preconditions.checkNotEmpty(str2);
                Preconditions.checkNotEmpty(str3);
                zzamVar7.zzg();
                zzamVar7.zzW();
                if (j < 0) {
                    zzamVar7.zzs.zzay().zzk().zzd("Invalid time querying triggered conditional properties", zzeu.zzn(str2), zzamVar7.zzs.zzj().zzd(str3), Long.valueOf(j));
                    zzt3 = Collections.emptyList();
                } else {
                    zzt3 = zzamVar7.zzt("active=0 and app_id=? and trigger_event_name=? and abs(? - creation_timestamp) <= trigger_timeout", new String[]{str2, str3, String.valueOf(j)});
                }
                ArrayList arrayList2 = new ArrayList(zzt3.size());
                for (zzac zzacVar3 : zzt3) {
                    if (zzacVar3 != null) {
                        zzli zzliVar = zzacVar3.zzc;
                        zzlk zzlkVar = new zzlk((String) Preconditions.checkNotNull(zzacVar3.zza), zzacVar3.zzb, zzliVar.zzb, j, Preconditions.checkNotNull(zzliVar.zza()));
                        zzam zzamVar8 = this.zze;
                        zzal(zzamVar8);
                        if (zzamVar8.zzL(zzlkVar)) {
                            zzay().zzj().zzd("User property triggered", zzacVar3.zza, this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                        } else {
                            zzay().zzd().zzd("Too many active user properties, ignoring", zzeu.zzn(zzacVar3.zza), this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                        }
                        zzaw zzawVar6 = zzacVar3.zzi;
                        if (zzawVar6 != null) {
                            arrayList2.add(zzawVar6);
                        }
                        zzacVar3.zzc = new zzli(zzlkVar);
                        zzacVar3.zze = true;
                        zzam zzamVar9 = this.zze;
                        zzal(zzamVar9);
                        zzamVar9.zzK(zzacVar3);
                    }
                }
                zzY(zzawVar2, zzqVar);
                Iterator it2 = arrayList2.iterator();
                while (it2.hasNext()) {
                    zzY(new zzaw((zzaw) it2.next(), j), zzqVar);
                }
                zzam zzamVar10 = this.zze;
                zzal(zzamVar10);
                zzamVar10.zzC();
            } finally {
                zzam zzamVar11 = this.zze;
                zzal(zzamVar11);
                zzamVar11.zzx();
            }
        }
    }

    final void zzF(zzaw zzawVar, String str) {
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzh zzj = zzamVar.zzj(str);
        if (zzj == null || TextUtils.isEmpty(zzj.zzw())) {
            zzay().zzc().zzb("No app data available; dropping event", str);
            return;
        }
        Boolean zzad = zzad(zzj);
        if (zzad == null) {
            if (!"_ui".equals(zzawVar.zza)) {
                zzay().zzk().zzb("Could not find package. appId", zzeu.zzn(str));
            }
        } else if (!zzad.booleanValue()) {
            zzay().zzd().zzb("App version does not match; dropping event. appId", zzeu.zzn(str));
            return;
        }
        String zzy = zzj.zzy();
        String zzw = zzj.zzw();
        long zzb2 = zzj.zzb();
        String zzv = zzj.zzv();
        long zzm = zzj.zzm();
        long zzj2 = zzj.zzj();
        boolean zzai = zzj.zzai();
        String zzx = zzj.zzx();
        zzj.zza();
        zzG(zzawVar, new zzq(str, zzy, zzw, zzb2, zzv, zzm, zzj2, (String) null, zzai, false, zzx, 0L, 0L, 0, zzj.zzah(), false, zzj.zzr(), zzj.zzq(), zzj.zzk(), zzj.zzC(), (String) null, zzh(str).zzh(), "", (String) null));
    }

    final void zzG(zzaw zzawVar, zzq zzqVar) {
        Preconditions.checkNotEmpty(zzqVar.zza);
        zzev zzb2 = zzev.zzb(zzawVar);
        zzln zzv = zzv();
        Bundle bundle = zzb2.zzd;
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzv.zzL(bundle, zzamVar.zzi(zzqVar.zza));
        zzv().zzM(zzb2, zzg().zzd(zzqVar.zza));
        zzaw zza = zzb2.zza();
        if (Constants.ScionAnalytics.EVENT_FIREBASE_CAMPAIGN.equals(zza.zza) && "referrer API v2".equals(zza.zzb.zzg("_cis"))) {
            String zzg = zza.zzb.zzg("gclid");
            if (!TextUtils.isEmpty(zzg)) {
                zzW(new zzli("_lgclid", zza.zzd, zzg, "auto"), zzqVar);
            }
        }
        zzE(zza, zzqVar);
    }

    final void zzH() {
        this.zzs++;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0049 A[Catch: all -> 0x0196, TryCatch #1 {all -> 0x0196, blocks: (B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:4:0x002c, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0112 A[Catch: all -> 0x01a0, TRY_ENTER, TryCatch #0 {all -> 0x01a0, blocks: (B:80:0x0010, B:3:0x0012, B:15:0x0190, B:16:0x0117, B:51:0x0112, B:66:0x0136, B:74:0x0197, B:75:0x019f, B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:79:0x0010, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0151 A[Catch: all -> 0x0196, TryCatch #1 {all -> 0x0196, blocks: (B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:4:0x002c, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x017b A[Catch: all -> 0x0196, TryCatch #1 {all -> 0x0196, blocks: (B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:4:0x002c, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x015f A[Catch: all -> 0x0196, TryCatch #1 {all -> 0x0196, blocks: (B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:4:0x002c, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x012b A[Catch: all -> 0x0196, TRY_LEAVE, TryCatch #1 {all -> 0x0196, blocks: (B:5:0x002c, B:13:0x0049, B:14:0x0188, B:25:0x0063, B:29:0x00b5, B:30:0x00a6, B:33:0x00bd, B:35:0x00c9, B:37:0x00cf, B:38:0x00d7, B:41:0x00e8, B:43:0x00f4, B:45:0x00fa, B:49:0x0107, B:52:0x013c, B:54:0x0151, B:55:0x0170, B:57:0x017b, B:59:0x0181, B:60:0x0185, B:61:0x015f, B:62:0x0120, B:64:0x012b), top: B:4:0x002c, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final void zzI(String str, int i, Throwable th, byte[] bArr, Map map) {
        boolean z;
        String str2;
        zzfv zzfvVar;
        zzam zzamVar;
        zzfa zzfaVar;
        zzfv zzfvVar2;
        zzaz().zzg();
        zzB();
        Preconditions.checkNotEmpty(str);
        if (bArr == null) {
            try {
                bArr = new byte[0];
            } finally {
                this.zzt = false;
                zzae();
            }
        }
        zzes zzj = zzay().zzj();
        Integer valueOf = Integer.valueOf(bArr.length);
        zzj.zzb("onConfigFetched. Response size", valueOf);
        zzam zzamVar2 = this.zze;
        zzal(zzamVar2);
        zzamVar2.zzw();
        try {
            zzam zzamVar3 = this.zze;
            zzal(zzamVar3);
            zzh zzj2 = zzamVar3.zzj(str);
            if (i != 200 && i != 204) {
                if (i == 304) {
                    i = 304;
                }
                z = false;
                if (zzj2 == null) {
                    zzay().zzk().zzb("App does not exist in onConfigFetched. appId", zzeu.zzn(str));
                } else {
                    if (!z && i != 404) {
                        zzj2.zzU(zzav().currentTimeMillis());
                        zzam zzamVar4 = this.zze;
                        zzal(zzamVar4);
                        zzamVar4.zzD(zzj2);
                        zzay().zzj().zzc("Fetching config failed. code, error", Integer.valueOf(i), th);
                        zzfv zzfvVar3 = this.zzc;
                        zzal(zzfvVar3);
                        zzfvVar3.zzl(str);
                        this.zzk.zzd.zzb(zzav().currentTimeMillis());
                        if (i == 503 || i == 429) {
                            this.zzk.zzb.zzb(zzav().currentTimeMillis());
                        }
                        zzag();
                    }
                    List list = map != null ? (List) map.get(HttpHeaders.LAST_MODIFIED) : null;
                    String str3 = (list == null || list.isEmpty()) ? null : (String) list.get(0);
                    zzpc.zzc();
                    if (zzg().zzs(null, zzeh.zzaD)) {
                        List list2 = map != null ? (List) map.get(HttpHeaders.ETAG) : null;
                        if (list2 != null && !list2.isEmpty()) {
                            str2 = (String) list2.get(0);
                            if (i != 404 && i != 304) {
                                zzfvVar2 = this.zzc;
                                zzal(zzfvVar2);
                                if (!zzfvVar2.zzt(str, bArr, str3, str2)) {
                                    zzamVar = this.zze;
                                    zzal(zzamVar);
                                    zzamVar.zzx();
                                }
                                zzj2.zzL(zzav().currentTimeMillis());
                                zzam zzamVar5 = this.zze;
                                zzal(zzamVar5);
                                zzamVar5.zzD(zzj2);
                                if (i != 404) {
                                    zzay().zzl().zzb("Config not found. Using empty config. appId", str);
                                } else {
                                    zzay().zzj().zzc("Successfully fetched config. Got network response. code, size", Integer.valueOf(i), valueOf);
                                }
                                zzfaVar = this.zzd;
                                zzal(zzfaVar);
                                if (zzfaVar.zza() || !zzai()) {
                                    zzag();
                                } else {
                                    zzX();
                                }
                            }
                            zzfvVar = this.zzc;
                            zzal(zzfvVar);
                            if (zzfvVar.zze(str) == null) {
                                zzfv zzfvVar4 = this.zzc;
                                zzal(zzfvVar4);
                                if (!zzfvVar4.zzt(str, null, null, null)) {
                                    zzamVar = this.zze;
                                    zzal(zzamVar);
                                    zzamVar.zzx();
                                }
                            }
                            zzj2.zzL(zzav().currentTimeMillis());
                            zzam zzamVar52 = this.zze;
                            zzal(zzamVar52);
                            zzamVar52.zzD(zzj2);
                            if (i != 404) {
                            }
                            zzfaVar = this.zzd;
                            zzal(zzfaVar);
                            if (zzfaVar.zza()) {
                            }
                            zzag();
                        }
                    }
                    str2 = null;
                    if (i != 404) {
                        zzfvVar2 = this.zzc;
                        zzal(zzfvVar2);
                        if (!zzfvVar2.zzt(str, bArr, str3, str2)) {
                        }
                        zzj2.zzL(zzav().currentTimeMillis());
                        zzam zzamVar522 = this.zze;
                        zzal(zzamVar522);
                        zzamVar522.zzD(zzj2);
                        if (i != 404) {
                        }
                        zzfaVar = this.zzd;
                        zzal(zzfaVar);
                        if (zzfaVar.zza()) {
                        }
                        zzag();
                    }
                    zzfvVar = this.zzc;
                    zzal(zzfvVar);
                    if (zzfvVar.zze(str) == null) {
                    }
                    zzj2.zzL(zzav().currentTimeMillis());
                    zzam zzamVar5222 = this.zze;
                    zzal(zzamVar5222);
                    zzamVar5222.zzD(zzj2);
                    if (i != 404) {
                    }
                    zzfaVar = this.zzd;
                    zzal(zzfaVar);
                    if (zzfaVar.zza()) {
                    }
                    zzag();
                }
                zzam zzamVar6 = this.zze;
                zzal(zzamVar6);
                zzamVar6.zzC();
                zzamVar = this.zze;
                zzal(zzamVar);
                zzamVar.zzx();
            }
            if (th == null) {
                z = true;
                if (zzj2 == null) {
                }
                zzam zzamVar62 = this.zze;
                zzal(zzamVar62);
                zzamVar62.zzC();
                zzamVar = this.zze;
                zzal(zzamVar);
                zzamVar.zzx();
            }
            z = false;
            if (zzj2 == null) {
            }
            zzam zzamVar622 = this.zze;
            zzal(zzamVar622);
            zzamVar622.zzC();
            zzamVar = this.zze;
            zzal(zzamVar);
            zzamVar.zzx();
        } catch (Throwable th2) {
            zzam zzamVar7 = this.zze;
            zzal(zzamVar7);
            zzamVar7.zzx();
            throw th2;
        }
    }

    final void zzJ(boolean z) {
        zzag();
    }

    final void zzK(int i, Throwable th, byte[] bArr, String str) {
        zzam zzamVar;
        long longValue;
        zzaz().zzg();
        zzB();
        if (bArr == null) {
            try {
                bArr = new byte[0];
            } finally {
                this.zzu = false;
                zzae();
            }
        }
        List<Long> list = (List) Preconditions.checkNotNull(this.zzy);
        this.zzy = null;
        if (i != 200) {
            if (i == 204) {
                i = 204;
            }
            zzay().zzj().zzc("Network upload failed. Will retry later. code, error", Integer.valueOf(i), th);
            this.zzk.zzd.zzb(zzav().currentTimeMillis());
            if (i != 503 || i == 429) {
                this.zzk.zzb.zzb(zzav().currentTimeMillis());
            }
            zzam zzamVar2 = this.zze;
            zzal(zzamVar2);
            zzamVar2.zzy(list);
            zzag();
        }
        if (th == null) {
            try {
                this.zzk.zzc.zzb(zzav().currentTimeMillis());
                this.zzk.zzd.zzb(0L);
                zzag();
                zzay().zzj().zzc("Successful upload. Got network response. code, size", Integer.valueOf(i), Integer.valueOf(bArr.length));
                zzam zzamVar3 = this.zze;
                zzal(zzamVar3);
                zzamVar3.zzw();
            } catch (SQLiteException e) {
                zzay().zzd().zzb("Database error while trying to delete uploaded bundles", e);
                this.zza = zzav().elapsedRealtime();
                zzay().zzj().zzb("Disable upload, time", Long.valueOf(this.zza));
            }
            try {
                for (Long l : list) {
                    try {
                        zzamVar = this.zze;
                        zzal(zzamVar);
                        longValue = l.longValue();
                        zzamVar.zzg();
                        zzamVar.zzW();
                    } catch (SQLiteException e2) {
                        List list2 = this.zzz;
                        if (list2 == null || !list2.contains(l)) {
                            throw e2;
                        }
                    }
                    try {
                        if (zzamVar.zzh().delete("queue", "rowid=?", new String[]{String.valueOf(longValue)}) != 1) {
                            throw new SQLiteException("Deleted fewer rows from queue than expected");
                        }
                    } catch (SQLiteException e3) {
                        zzamVar.zzs.zzay().zzd().zzb("Failed to delete a bundle in a queue table", e3);
                        throw e3;
                    }
                }
                zzam zzamVar4 = this.zze;
                zzal(zzamVar4);
                zzamVar4.zzC();
                zzam zzamVar5 = this.zze;
                zzal(zzamVar5);
                zzamVar5.zzx();
                this.zzz = null;
                zzfa zzfaVar = this.zzd;
                zzal(zzfaVar);
                if (zzfaVar.zza() && zzai()) {
                    zzX();
                } else {
                    this.zzA = -1L;
                    zzag();
                }
                this.zza = 0L;
            } catch (Throwable th2) {
                zzam zzamVar6 = this.zze;
                zzal(zzamVar6);
                zzamVar6.zzx();
                throw th2;
            }
        }
        zzay().zzj().zzc("Network upload failed. Will retry later. code, error", Integer.valueOf(i), th);
        this.zzk.zzd.zzb(zzav().currentTimeMillis());
        if (i != 503) {
        }
        this.zzk.zzb.zzb(zzav().currentTimeMillis());
        zzam zzamVar22 = this.zze;
        zzal(zzamVar22);
        zzamVar22.zzy(list);
        zzag();
    }

    /* JADX WARN: Removed duplicated region for block: B:159:0x053d A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:162:0x024e A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:166:0x0239  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x01b9 A[Catch: SQLiteException -> 0x01cd, all -> 0x056b, TRY_LEAVE, TryCatch #4 {SQLiteException -> 0x01cd, blocks: (B:36:0x0169, B:38:0x01b9), top: B:35:0x0169, outer: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01e4 A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x021a A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x023f A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x025e A[Catch: all -> 0x056b, TRY_LEAVE, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x03ce A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x03fa A[Catch: all -> 0x056b, TRY_LEAVE, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:83:0x04d9 A[Catch: all -> 0x056b, TryCatch #3 {all -> 0x056b, blocks: (B:24:0x00a4, B:26:0x00b3, B:30:0x0119, B:32:0x012c, B:34:0x0142, B:36:0x0169, B:38:0x01b9, B:42:0x01ce, B:44:0x01e4, B:46:0x01ef, B:49:0x01fe, B:52:0x020c, B:55:0x0217, B:57:0x021a, B:58:0x023a, B:60:0x023f, B:62:0x025e, B:65:0x0271, B:67:0x029a, B:70:0x02a2, B:72:0x02b1, B:73:0x039c, B:75:0x03ce, B:76:0x03d1, B:78:0x03fa, B:83:0x04d9, B:84:0x04de, B:85:0x055a, B:90:0x0411, B:92:0x0436, B:94:0x0440, B:96:0x044a, B:100:0x045d, B:101:0x0470, B:104:0x047c, B:106:0x0498, B:108:0x04bd, B:110:0x04c3, B:111:0x04c8, B:113:0x04ce, B:116:0x04a9, B:119:0x0468, B:125:0x0422, B:126:0x02c2, B:128:0x02ed, B:129:0x02fe, B:131:0x0305, B:133:0x030b, B:135:0x0315, B:137:0x031f, B:139:0x0325, B:141:0x032b, B:143:0x0330, B:148:0x0354, B:151:0x0359, B:152:0x036d, B:153:0x037d, B:154:0x038d, B:155:0x04f3, B:157:0x0525, B:158:0x0528, B:159:0x053d, B:161:0x0541, B:162:0x024e, B:167:0x00c5, B:169:0x00c9, B:172:0x00da, B:174:0x00f3, B:176:0x00fd, B:180:0x0109), top: B:23:0x00a4, inners: #0, #1, #2, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0411 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final void zzL(zzq zzqVar) {
        String str;
        String str2;
        int i;
        zzh zzj;
        String str3;
        zzas zzn;
        boolean z;
        long zzc;
        PackageInfo packageInfo;
        String str4;
        String str5;
        String str6;
        ApplicationInfo applicationInfo;
        boolean z2;
        boolean z3;
        String zzw;
        zzam zzamVar;
        String zzt;
        int delete;
        zzaz().zzg();
        zzB();
        Preconditions.checkNotNull(zzqVar);
        Preconditions.checkNotEmpty(zzqVar.zza);
        if (zzak(zzqVar)) {
            zzam zzamVar2 = this.zze;
            zzal(zzamVar2);
            zzh zzj2 = zzamVar2.zzj(zzqVar.zza);
            if (zzj2 != null && TextUtils.isEmpty(zzj2.zzy()) && !TextUtils.isEmpty(zzqVar.zzb)) {
                zzj2.zzL(0L);
                zzam zzamVar3 = this.zze;
                zzal(zzamVar3);
                zzamVar3.zzD(zzj2);
                zzfv zzfvVar = this.zzc;
                zzal(zzfvVar);
                zzfvVar.zzm(zzqVar.zza);
            }
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            long j = zzqVar.zzm;
            if (j == 0) {
                j = zzav().currentTimeMillis();
            }
            this.zzn.zzg().zzd();
            int i2 = zzqVar.zzn;
            if (i2 != 0 && i2 != 1) {
                zzay().zzk().zzc("Incorrect app type, assuming installed app. appId, appType", zzeu.zzn(zzqVar.zza), Integer.valueOf(i2));
                i2 = 0;
            }
            zzam zzamVar4 = this.zze;
            zzal(zzamVar4);
            zzamVar4.zzw();
            try {
                zzam zzamVar5 = this.zze;
                zzal(zzamVar5);
                zzlk zzp = zzamVar5.zzp(zzqVar.zza, "_npa");
                if (zzp != null && !"auto".equals(zzp.zzb)) {
                    str = "_sysu";
                    str2 = "_sys";
                    i = 1;
                    zzam zzamVar6 = this.zze;
                    zzal(zzamVar6);
                    zzj = zzamVar6.zzj((String) Preconditions.checkNotNull(zzqVar.zza));
                    if (zzj != null && zzv().zzam(zzqVar.zzb, zzj.zzy(), zzqVar.zzq, zzj.zzr())) {
                        zzay().zzk().zzb("New GMP App Id passed in. Removing cached database data. appId", zzeu.zzn(zzj.zzt()));
                        zzamVar = this.zze;
                        zzal(zzamVar);
                        zzt = zzj.zzt();
                        zzamVar.zzW();
                        zzamVar.zzg();
                        Preconditions.checkNotEmpty(zzt);
                        try {
                            SQLiteDatabase zzh = zzamVar.zzh();
                            String[] strArr = new String[i];
                            strArr[0] = zzt;
                            delete = zzh.delete("events", "app_id=?", strArr) + zzh.delete("user_attributes", "app_id=?", strArr) + zzh.delete("conditional_properties", "app_id=?", strArr) + zzh.delete("apps", "app_id=?", strArr) + zzh.delete("raw_events", "app_id=?", strArr) + zzh.delete("raw_events_metadata", "app_id=?", strArr) + zzh.delete("event_filters", "app_id=?", strArr) + zzh.delete("property_filters", "app_id=?", strArr) + zzh.delete("audience_filter_values", "app_id=?", strArr) + zzh.delete("consent_settings", "app_id=?", strArr);
                            if (delete > 0) {
                                zzamVar.zzs.zzay().zzj().zzc("Deleted application data. app, records", zzt, Integer.valueOf(delete));
                            }
                        } catch (SQLiteException e) {
                            zzamVar.zzs.zzay().zzd().zzc("Error deleting application data. appId, error", zzeu.zzn(zzt), e);
                        }
                        zzj = null;
                    }
                    if (zzj == null) {
                        if (zzj.zzb() != -2147483648L) {
                            str3 = "com.android.vending";
                            if (zzj.zzb() != zzqVar.zzj) {
                                z3 = true;
                                zzw = zzj.zzw();
                                if (z3 | ((zzj.zzb() == -2147483648L || zzw == null || zzw.equals(zzqVar.zzc)) ? false : true)) {
                                    Bundle bundle = new Bundle();
                                    bundle.putString("_pv", zzw);
                                    zzE(new zzaw("_au", new zzau(bundle), "auto", j), zzqVar);
                                }
                            }
                        } else {
                            str3 = "com.android.vending";
                        }
                        z3 = false;
                        zzw = zzj.zzw();
                        if (z3 | ((zzj.zzb() == -2147483648L || zzw == null || zzw.equals(zzqVar.zzc)) ? false : true)) {
                        }
                    } else {
                        str3 = "com.android.vending";
                    }
                    zzd(zzqVar);
                    if (i2 != 0) {
                        zzam zzamVar7 = this.zze;
                        zzal(zzamVar7);
                        zzn = zzamVar7.zzn(zzqVar.zza, "_f");
                        z = false;
                    } else {
                        zzam zzamVar8 = this.zze;
                        zzal(zzamVar8);
                        zzn = zzamVar8.zzn(zzqVar.zza, "_v");
                        z = true;
                    }
                    if (zzn != null) {
                        long j2 = ((j / 3600000) + 1) * 3600000;
                        if (z) {
                            zzW(new zzli("_fvt", j, Long.valueOf(j2), "auto"), zzqVar);
                            zzaz().zzg();
                            zzB();
                            Bundle bundle2 = new Bundle();
                            bundle2.putLong("_c", 1L);
                            bundle2.putLong("_r", 1L);
                            bundle2.putLong("_et", 1L);
                            if (zzqVar.zzp) {
                                bundle2.putLong("_dac", 1L);
                            }
                            zzG(new zzaw("_v", new zzau(bundle2), "auto", j), zzqVar);
                        } else {
                            zzW(new zzli("_fot", j, Long.valueOf(j2), "auto"), zzqVar);
                            zzaz().zzg();
                            zzfm zzfmVar = (zzfm) Preconditions.checkNotNull(this.zzm);
                            String str7 = zzqVar.zza;
                            if (str7 != null && !str7.isEmpty()) {
                                zzfmVar.zza.zzaz().zzg();
                                if (zzfmVar.zza()) {
                                    zzfl zzflVar = new zzfl(zzfmVar, str7);
                                    zzfmVar.zza.zzaz().zzg();
                                    Intent intent = new Intent("com.google.android.finsky.BIND_GET_INSTALL_REFERRER_SERVICE");
                                    intent.setComponent(new ComponentName(str3, "com.google.android.finsky.externalreferrer.GetInstallReferrerService"));
                                    PackageManager packageManager = zzfmVar.zza.zzau().getPackageManager();
                                    if (packageManager == null) {
                                        zzfmVar.zza.zzay().zzm().zza("Failed to obtain Package Manager to verify binding conditions for Install Referrer");
                                    } else {
                                        List<ResolveInfo> queryIntentServices = packageManager.queryIntentServices(intent, 0);
                                        if (queryIntentServices == null || queryIntentServices.isEmpty()) {
                                            zzfmVar.zza.zzay().zzi().zza("Play Service for fetching Install Referrer is unavailable on device");
                                        } else {
                                            ResolveInfo resolveInfo = queryIntentServices.get(0);
                                            if (resolveInfo.serviceInfo != null) {
                                                String str8 = resolveInfo.serviceInfo.packageName;
                                                if (resolveInfo.serviceInfo.name != null && str3.equals(str8) && zzfmVar.zza()) {
                                                    try {
                                                        zzfmVar.zza.zzay().zzj().zzb("Install Referrer Service is", true != ConnectionTracker.getInstance().bindService(zzfmVar.zza.zzau(), new Intent(intent), zzflVar, 1) ? "not available" : "available");
                                                    } catch (RuntimeException e2) {
                                                        zzfmVar.zza.zzay().zzd().zzb("Exception occurred while binding to Install Referrer Service", e2.getMessage());
                                                    }
                                                } else {
                                                    zzfmVar.zza.zzay().zzk().zza("Play Store version 8.3.73 or higher required for Install Referrer");
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zzfmVar.zza.zzay().zzi().zza("Install Referrer Reporter is not available");
                                }
                                zzaz().zzg();
                                zzB();
                                Bundle bundle3 = new Bundle();
                                bundle3.putLong("_c", 1L);
                                bundle3.putLong("_r", 1L);
                                bundle3.putLong("_uwa", 0L);
                                bundle3.putLong("_pfo", 0L);
                                String str9 = str2;
                                bundle3.putLong(str9, 0L);
                                String str10 = str;
                                bundle3.putLong(str10, 0L);
                                bundle3.putLong("_et", 1L);
                                if (zzqVar.zzp) {
                                    bundle3.putLong("_dac", 1L);
                                }
                                String str11 = (String) Preconditions.checkNotNull(zzqVar.zza);
                                zzam zzamVar9 = this.zze;
                                zzal(zzamVar9);
                                Preconditions.checkNotEmpty(str11);
                                zzamVar9.zzg();
                                zzamVar9.zzW();
                                zzc = zzamVar9.zzc(str11, "first_open_count");
                                if (this.zzn.zzau().getPackageManager() != null) {
                                    zzay().zzd().zzb("PackageManager is null, first open report might be inaccurate. appId", zzeu.zzn(str11));
                                    str4 = "_pfo";
                                } else {
                                    try {
                                        packageInfo = Wrappers.packageManager(this.zzn.zzau()).getPackageInfo(str11, 0);
                                    } catch (PackageManager.NameNotFoundException e3) {
                                        zzay().zzd().zzc("Package info is null, first open report might be inaccurate. appId", zzeu.zzn(str11), e3);
                                        packageInfo = null;
                                    }
                                    if (packageInfo == null) {
                                        str4 = "_pfo";
                                        str5 = str10;
                                        str6 = str9;
                                    } else if (packageInfo.firstInstallTime != 0) {
                                        str4 = "_pfo";
                                        if (packageInfo.firstInstallTime != packageInfo.lastUpdateTime) {
                                            if (!zzg().zzs(null, zzeh.zzab)) {
                                                bundle3.putLong("_uwa", 1L);
                                            } else if (zzc == 0) {
                                                bundle3.putLong("_uwa", 1L);
                                                z2 = false;
                                                zzc = 0;
                                            }
                                            z2 = false;
                                        } else {
                                            z2 = true;
                                        }
                                        str5 = str10;
                                        str6 = str9;
                                        zzW(new zzli("_fi", j, Long.valueOf(true != z2 ? 0L : 1L), "auto"), zzqVar);
                                    } else {
                                        str4 = "_pfo";
                                        str6 = str9;
                                        str5 = str10;
                                    }
                                    try {
                                        applicationInfo = Wrappers.packageManager(this.zzn.zzau()).getApplicationInfo(str11, 0);
                                    } catch (PackageManager.NameNotFoundException e4) {
                                        zzay().zzd().zzc("Application info is null, first open report might be inaccurate. appId", zzeu.zzn(str11), e4);
                                        applicationInfo = null;
                                    }
                                    if (applicationInfo != null) {
                                        if ((applicationInfo.flags & 1) != 0) {
                                            bundle3.putLong(str6, 1L);
                                        }
                                        if ((applicationInfo.flags & 128) != 0) {
                                            bundle3.putLong(str5, 1L);
                                        }
                                    }
                                }
                                if (zzc >= 0) {
                                    bundle3.putLong(str4, zzc);
                                }
                                zzG(new zzaw("_f", new zzau(bundle3), "auto", j), zzqVar);
                            }
                            zzfmVar.zza.zzay().zzm().zza("Install Referrer Reporter was called with invalid app package name");
                            zzaz().zzg();
                            zzB();
                            Bundle bundle32 = new Bundle();
                            bundle32.putLong("_c", 1L);
                            bundle32.putLong("_r", 1L);
                            bundle32.putLong("_uwa", 0L);
                            bundle32.putLong("_pfo", 0L);
                            String str92 = str2;
                            bundle32.putLong(str92, 0L);
                            String str102 = str;
                            bundle32.putLong(str102, 0L);
                            bundle32.putLong("_et", 1L);
                            if (zzqVar.zzp) {
                            }
                            String str112 = (String) Preconditions.checkNotNull(zzqVar.zza);
                            zzam zzamVar92 = this.zze;
                            zzal(zzamVar92);
                            Preconditions.checkNotEmpty(str112);
                            zzamVar92.zzg();
                            zzamVar92.zzW();
                            zzc = zzamVar92.zzc(str112, "first_open_count");
                            if (this.zzn.zzau().getPackageManager() != null) {
                            }
                            if (zzc >= 0) {
                            }
                            zzG(new zzaw("_f", new zzau(bundle32), "auto", j), zzqVar);
                        }
                    } else if (zzqVar.zzi) {
                        zzG(new zzaw("_cd", new zzau(new Bundle()), "auto", j), zzqVar);
                    }
                    zzam zzamVar10 = this.zze;
                    zzal(zzamVar10);
                    zzamVar10.zzC();
                }
                if (zzqVar.zzr != null) {
                    str = "_sysu";
                    str2 = "_sys";
                    i = 1;
                    zzli zzliVar = new zzli("_npa", j, Long.valueOf(true != zzqVar.zzr.booleanValue() ? 0L : 1L), "auto");
                    if (zzp == null || !zzp.zze.equals(zzliVar.zzd)) {
                        zzW(zzliVar, zzqVar);
                    }
                } else {
                    str = "_sysu";
                    str2 = "_sys";
                    i = 1;
                    if (zzp != null) {
                        zzP(new zzli("_npa", j, null, "auto"), zzqVar);
                    }
                }
                zzam zzamVar62 = this.zze;
                zzal(zzamVar62);
                zzj = zzamVar62.zzj((String) Preconditions.checkNotNull(zzqVar.zza));
                if (zzj != null) {
                    zzay().zzk().zzb("New GMP App Id passed in. Removing cached database data. appId", zzeu.zzn(zzj.zzt()));
                    zzamVar = this.zze;
                    zzal(zzamVar);
                    zzt = zzj.zzt();
                    zzamVar.zzW();
                    zzamVar.zzg();
                    Preconditions.checkNotEmpty(zzt);
                    SQLiteDatabase zzh2 = zzamVar.zzh();
                    String[] strArr2 = new String[i];
                    strArr2[0] = zzt;
                    delete = zzh2.delete("events", "app_id=?", strArr2) + zzh2.delete("user_attributes", "app_id=?", strArr2) + zzh2.delete("conditional_properties", "app_id=?", strArr2) + zzh2.delete("apps", "app_id=?", strArr2) + zzh2.delete("raw_events", "app_id=?", strArr2) + zzh2.delete("raw_events_metadata", "app_id=?", strArr2) + zzh2.delete("event_filters", "app_id=?", strArr2) + zzh2.delete("property_filters", "app_id=?", strArr2) + zzh2.delete("audience_filter_values", "app_id=?", strArr2) + zzh2.delete("consent_settings", "app_id=?", strArr2);
                    if (delete > 0) {
                    }
                    zzj = null;
                }
                if (zzj == null) {
                }
                zzd(zzqVar);
                if (i2 != 0) {
                }
                if (zzn != null) {
                }
                zzam zzamVar102 = this.zze;
                zzal(zzamVar102);
                zzamVar102.zzC();
            } finally {
                zzam zzamVar11 = this.zze;
                zzal(zzamVar11);
                zzamVar11.zzx();
            }
        }
    }

    final void zzM() {
        this.zzr++;
    }

    final void zzN(zzac zzacVar) {
        zzq zzac = zzac((String) Preconditions.checkNotNull(zzacVar.zza));
        if (zzac != null) {
            zzO(zzacVar, zzac);
        }
    }

    final void zzO(zzac zzacVar, zzq zzqVar) {
        Preconditions.checkNotNull(zzacVar);
        Preconditions.checkNotEmpty(zzacVar.zza);
        Preconditions.checkNotNull(zzacVar.zzc);
        Preconditions.checkNotEmpty(zzacVar.zzc.zzb);
        zzaz().zzg();
        zzB();
        if (zzak(zzqVar)) {
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            zzam zzamVar = this.zze;
            zzal(zzamVar);
            zzamVar.zzw();
            try {
                zzd(zzqVar);
                String str = (String) Preconditions.checkNotNull(zzacVar.zza);
                zzam zzamVar2 = this.zze;
                zzal(zzamVar2);
                zzac zzk = zzamVar2.zzk(str, zzacVar.zzc.zzb);
                if (zzk != null) {
                    zzay().zzc().zzc("Removing conditional user property", zzacVar.zza, this.zzn.zzj().zzf(zzacVar.zzc.zzb));
                    zzam zzamVar3 = this.zze;
                    zzal(zzamVar3);
                    zzamVar3.zza(str, zzacVar.zzc.zzb);
                    if (zzk.zze) {
                        zzam zzamVar4 = this.zze;
                        zzal(zzamVar4);
                        zzamVar4.zzA(str, zzacVar.zzc.zzb);
                    }
                    zzaw zzawVar = zzacVar.zzk;
                    if (zzawVar != null) {
                        zzau zzauVar = zzawVar.zzb;
                        zzY((zzaw) Preconditions.checkNotNull(zzv().zzz(str, ((zzaw) Preconditions.checkNotNull(zzacVar.zzk)).zza, zzauVar != null ? zzauVar.zzc() : null, zzk.zzb, zzacVar.zzk.zzd, true, true)), zzqVar);
                    }
                } else {
                    zzay().zzk().zzc("Conditional user property doesn't exist", zzeu.zzn(zzacVar.zza), this.zzn.zzj().zzf(zzacVar.zzc.zzb));
                }
                zzam zzamVar5 = this.zze;
                zzal(zzamVar5);
                zzamVar5.zzC();
            } finally {
                zzam zzamVar6 = this.zze;
                zzal(zzamVar6);
                zzamVar6.zzx();
            }
        }
    }

    final void zzP(zzli zzliVar, zzq zzqVar) {
        zzaz().zzg();
        zzB();
        if (zzak(zzqVar)) {
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            if ("_npa".equals(zzliVar.zzb) && zzqVar.zzr != null) {
                zzay().zzc().zza("Falling back to manifest metadata value for ad personalization");
                zzW(new zzli("_npa", zzav().currentTimeMillis(), Long.valueOf(true != zzqVar.zzr.booleanValue() ? 0L : 1L), "auto"), zzqVar);
                return;
            }
            zzay().zzc().zzb("Removing user property", this.zzn.zzj().zzf(zzliVar.zzb));
            zzam zzamVar = this.zze;
            zzal(zzamVar);
            zzamVar.zzw();
            try {
                zzd(zzqVar);
                if ("_id".equals(zzliVar.zzb)) {
                    zzam zzamVar2 = this.zze;
                    zzal(zzamVar2);
                    zzamVar2.zzA((String) Preconditions.checkNotNull(zzqVar.zza), "_lair");
                }
                zzam zzamVar3 = this.zze;
                zzal(zzamVar3);
                zzamVar3.zzA((String) Preconditions.checkNotNull(zzqVar.zza), zzliVar.zzb);
                zzam zzamVar4 = this.zze;
                zzal(zzamVar4);
                zzamVar4.zzC();
                zzay().zzc().zzb("User property removed", this.zzn.zzj().zzf(zzliVar.zzb));
            } finally {
                zzam zzamVar5 = this.zze;
                zzal(zzamVar5);
                zzamVar5.zzx();
            }
        }
    }

    final void zzQ(zzq zzqVar) {
        if (this.zzy != null) {
            ArrayList arrayList = new ArrayList();
            this.zzz = arrayList;
            arrayList.addAll(this.zzy);
        }
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        String str = (String) Preconditions.checkNotNull(zzqVar.zza);
        Preconditions.checkNotEmpty(str);
        zzamVar.zzg();
        zzamVar.zzW();
        try {
            SQLiteDatabase zzh = zzamVar.zzh();
            String[] strArr = {str};
            int delete = zzh.delete("apps", "app_id=?", strArr) + zzh.delete("events", "app_id=?", strArr) + zzh.delete("user_attributes", "app_id=?", strArr) + zzh.delete("conditional_properties", "app_id=?", strArr) + zzh.delete("raw_events", "app_id=?", strArr) + zzh.delete("raw_events_metadata", "app_id=?", strArr) + zzh.delete("queue", "app_id=?", strArr) + zzh.delete("audience_filter_values", "app_id=?", strArr) + zzh.delete("main_event_params", "app_id=?", strArr) + zzh.delete("default_event_params", "app_id=?", strArr);
            if (delete > 0) {
                zzamVar.zzs.zzay().zzj().zzc("Reset analytics data. app, records", str, Integer.valueOf(delete));
            }
        } catch (SQLiteException e) {
            zzamVar.zzs.zzay().zzd().zzc("Error resetting analytics data. appId, error", zzeu.zzn(str), e);
        }
        if (zzqVar.zzh) {
            zzL(zzqVar);
        }
    }

    public final void zzR(String str, zziq zziqVar) {
        zzaz().zzg();
        String str2 = this.zzE;
        if (str2 == null || str2.equals(str) || zziqVar != null) {
            this.zzE = str;
            this.zzD = zziqVar;
        }
    }

    protected final void zzS() {
        zzaz().zzg();
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzamVar.zzz();
        if (this.zzk.zzc.zza() == 0) {
            this.zzk.zzc.zzb(zzav().currentTimeMillis());
        }
        zzag();
    }

    final void zzT(zzac zzacVar) {
        zzq zzac = zzac((String) Preconditions.checkNotNull(zzacVar.zza));
        if (zzac != null) {
            zzU(zzacVar, zzac);
        }
    }

    final void zzU(zzac zzacVar, zzq zzqVar) {
        Preconditions.checkNotNull(zzacVar);
        Preconditions.checkNotEmpty(zzacVar.zza);
        Preconditions.checkNotNull(zzacVar.zzb);
        Preconditions.checkNotNull(zzacVar.zzc);
        Preconditions.checkNotEmpty(zzacVar.zzc.zzb);
        zzaz().zzg();
        zzB();
        if (zzak(zzqVar)) {
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            zzac zzacVar2 = new zzac(zzacVar);
            boolean z = false;
            zzacVar2.zze = false;
            zzam zzamVar = this.zze;
            zzal(zzamVar);
            zzamVar.zzw();
            try {
                zzam zzamVar2 = this.zze;
                zzal(zzamVar2);
                zzac zzk = zzamVar2.zzk((String) Preconditions.checkNotNull(zzacVar2.zza), zzacVar2.zzc.zzb);
                if (zzk != null && !zzk.zzb.equals(zzacVar2.zzb)) {
                    zzay().zzk().zzd("Updating a conditional user property with different origin. name, origin, origin (from DB)", this.zzn.zzj().zzf(zzacVar2.zzc.zzb), zzacVar2.zzb, zzk.zzb);
                }
                if (zzk != null && zzk.zze) {
                    zzacVar2.zzb = zzk.zzb;
                    zzacVar2.zzd = zzk.zzd;
                    zzacVar2.zzh = zzk.zzh;
                    zzacVar2.zzf = zzk.zzf;
                    zzacVar2.zzi = zzk.zzi;
                    zzacVar2.zze = true;
                    zzli zzliVar = zzacVar2.zzc;
                    zzacVar2.zzc = new zzli(zzliVar.zzb, zzk.zzc.zzc, zzliVar.zza(), zzk.zzc.zzf);
                } else if (TextUtils.isEmpty(zzacVar2.zzf)) {
                    zzli zzliVar2 = zzacVar2.zzc;
                    zzacVar2.zzc = new zzli(zzliVar2.zzb, zzacVar2.zzd, zzliVar2.zza(), zzacVar2.zzc.zzf);
                    zzacVar2.zze = true;
                    z = true;
                }
                if (zzacVar2.zze) {
                    zzli zzliVar3 = zzacVar2.zzc;
                    zzlk zzlkVar = new zzlk((String) Preconditions.checkNotNull(zzacVar2.zza), zzacVar2.zzb, zzliVar3.zzb, zzliVar3.zzc, Preconditions.checkNotNull(zzliVar3.zza()));
                    zzam zzamVar3 = this.zze;
                    zzal(zzamVar3);
                    if (zzamVar3.zzL(zzlkVar)) {
                        zzay().zzc().zzd("User property updated immediately", zzacVar2.zza, this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                    } else {
                        zzay().zzd().zzd("(2)Too many active user properties, ignoring", zzeu.zzn(zzacVar2.zza), this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                    }
                    if (z && zzacVar2.zzi != null) {
                        zzY(new zzaw(zzacVar2.zzi, zzacVar2.zzd), zzqVar);
                    }
                }
                zzam zzamVar4 = this.zze;
                zzal(zzamVar4);
                if (zzamVar4.zzK(zzacVar2)) {
                    zzay().zzc().zzd("Conditional property added", zzacVar2.zza, this.zzn.zzj().zzf(zzacVar2.zzc.zzb), zzacVar2.zzc.zza());
                } else {
                    zzay().zzd().zzd("Too many conditional properties, ignoring", zzeu.zzn(zzacVar2.zza), this.zzn.zzj().zzf(zzacVar2.zzc.zzb), zzacVar2.zzc.zza());
                }
                zzam zzamVar5 = this.zze;
                zzal(zzamVar5);
                zzamVar5.zzC();
            } finally {
                zzam zzamVar6 = this.zze;
                zzal(zzamVar6);
                zzamVar6.zzx();
            }
        }
    }

    final void zzV(String str, zzai zzaiVar) {
        zzaz().zzg();
        zzB();
        this.zzB.put(str, zzaiVar);
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        Preconditions.checkNotNull(str);
        Preconditions.checkNotNull(zzaiVar);
        zzamVar.zzg();
        zzamVar.zzW();
        ContentValues contentValues = new ContentValues();
        contentValues.put("app_id", str);
        contentValues.put("consent_state", zzaiVar.zzh());
        try {
            if (zzamVar.zzh().insertWithOnConflict("consent_settings", null, contentValues, 5) == -1) {
                zzamVar.zzs.zzay().zzd().zzb("Failed to insert/update consent setting (got -1). appId", zzeu.zzn(str));
            }
        } catch (SQLiteException e) {
            zzamVar.zzs.zzay().zzd().zzc("Error storing consent setting. appId, error", zzeu.zzn(str), e);
        }
    }

    final void zzW(zzli zzliVar, zzq zzqVar) {
        long j;
        zzaz().zzg();
        zzB();
        if (zzak(zzqVar)) {
            if (!zzqVar.zzh) {
                zzd(zzqVar);
                return;
            }
            int zzl = zzv().zzl(zzliVar.zzb);
            int i = 0;
            if (zzl != 0) {
                zzln zzv = zzv();
                String str = zzliVar.zzb;
                zzg();
                String zzD = zzv.zzD(str, 24, true);
                String str2 = zzliVar.zzb;
                zzv().zzN(this.zzF, zzqVar.zza, zzl, "_ev", zzD, str2 != null ? str2.length() : 0);
                return;
            }
            int zzd = zzv().zzd(zzliVar.zzb, zzliVar.zza());
            if (zzd != 0) {
                zzln zzv2 = zzv();
                String str3 = zzliVar.zzb;
                zzg();
                String zzD2 = zzv2.zzD(str3, 24, true);
                Object zza = zzliVar.zza();
                if (zza != null && ((zza instanceof String) || (zza instanceof CharSequence))) {
                    i = zza.toString().length();
                }
                zzv().zzN(this.zzF, zzqVar.zza, zzd, "_ev", zzD2, i);
                return;
            }
            Object zzB = zzv().zzB(zzliVar.zzb, zzliVar.zza());
            if (zzB == null) {
                return;
            }
            if ("_sid".equals(zzliVar.zzb)) {
                long j2 = zzliVar.zzc;
                String str4 = zzliVar.zzf;
                String str5 = (String) Preconditions.checkNotNull(zzqVar.zza);
                zzam zzamVar = this.zze;
                zzal(zzamVar);
                zzlk zzp = zzamVar.zzp(str5, "_sno");
                if (zzp != null) {
                    Object obj = zzp.zze;
                    if (obj instanceof Long) {
                        j = ((Long) obj).longValue();
                        zzW(new zzli("_sno", j2, Long.valueOf(j + 1), str4), zzqVar);
                    }
                }
                if (zzp != null) {
                    zzay().zzk().zzb("Retrieved last session number from database does not contain a valid (long) value", zzp.zze);
                }
                zzam zzamVar2 = this.zze;
                zzal(zzamVar2);
                zzas zzn = zzamVar2.zzn(str5, "_s");
                if (zzn != null) {
                    j = zzn.zzc;
                    zzay().zzj().zzb("Backfill the session number. Last used session number", Long.valueOf(j));
                } else {
                    j = 0;
                }
                zzW(new zzli("_sno", j2, Long.valueOf(j + 1), str4), zzqVar);
            }
            zzlk zzlkVar = new zzlk((String) Preconditions.checkNotNull(zzqVar.zza), (String) Preconditions.checkNotNull(zzliVar.zzf), zzliVar.zzb, zzliVar.zzc, zzB);
            zzay().zzj().zzc("Setting user property", this.zzn.zzj().zzf(zzlkVar.zzc), zzB);
            zzam zzamVar3 = this.zze;
            zzal(zzamVar3);
            zzamVar3.zzw();
            try {
                if ("_id".equals(zzlkVar.zzc)) {
                    zzam zzamVar4 = this.zze;
                    zzal(zzamVar4);
                    zzlk zzp2 = zzamVar4.zzp(zzqVar.zza, "_id");
                    if (zzp2 != null && !zzlkVar.zze.equals(zzp2.zze)) {
                        zzam zzamVar5 = this.zze;
                        zzal(zzamVar5);
                        zzamVar5.zzA(zzqVar.zza, "_lair");
                    }
                }
                zzd(zzqVar);
                zzam zzamVar6 = this.zze;
                zzal(zzamVar6);
                boolean zzL = zzamVar6.zzL(zzlkVar);
                zzam zzamVar7 = this.zze;
                zzal(zzamVar7);
                zzamVar7.zzC();
                if (!zzL) {
                    zzay().zzd().zzc("Too many unique user properties are set. Ignoring user property", this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                    zzv().zzN(this.zzF, zzqVar.zza, 9, null, null, 0);
                }
            } finally {
                zzam zzamVar8 = this.zze;
                zzal(zzamVar8);
                zzamVar8.zzx();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:106:0x02fe, code lost:
    
        r0 = r0.subList(0, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0303, code lost:
    
        r0 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0304, code lost:
    
        r2 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:253:0x0552, code lost:
    
        if (r11 != null) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:254:0x0554, code lost:
    
        r11.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:255:0x057c, code lost:
    
        r9 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:267:0x0579, code lost:
    
        if (r11 == null) goto L236;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0108, code lost:
    
        if (r11 != null) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x010a, code lost:
    
        r11.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x012d, code lost:
    
        r22.zzA = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0112, code lost:
    
        if (r11 != null) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x012a, code lost:
    
        if (r11 == null) goto L56;
     */
    /* JADX WARN: Not initialized variable reg: 11, insn: 0x0597: MOVE (r9 I:??[OBJECT, ARRAY]) = (r11 I:??[OBJECT, ARRAY]), block:B:277:0x0597 */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0270 A[Catch: all -> 0x059e, TRY_ENTER, TRY_LEAVE, TryCatch #22 {all -> 0x059e, blocks: (B:81:0x029f, B:83:0x02a5, B:85:0x02b1, B:86:0x02b5, B:88:0x02bb, B:91:0x02cf, B:94:0x02d8, B:96:0x02de, B:101:0x02f3, B:117:0x030a, B:119:0x0325, B:122:0x0334, B:124:0x0359, B:129:0x0393, B:131:0x0398, B:133:0x03a0, B:134:0x03a3, B:136:0x03a8, B:137:0x03ab, B:139:0x03b7, B:141:0x03cd, B:147:0x03d9, B:149:0x03ea, B:150:0x03fc, B:152:0x041e, B:154:0x042f, B:156:0x0477, B:158:0x0489, B:159:0x049e, B:163:0x04ae, B:164:0x04b2, B:166:0x0497, B:167:0x04f6, B:168:0x0464, B:169:0x046e, B:194:0x0270, B:216:0x029c, B:236:0x050d, B:237:0x0510, B:246:0x0511, B:254:0x0554, B:256:0x057d, B:258:0x0583, B:260:0x058e, B:264:0x055f, B:274:0x059a, B:275:0x059d, B:162:0x04aa), top: B:36:0x00eb, inners: #19 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0134 A[Catch: all -> 0x05a1, TryCatch #1 {all -> 0x05a1, blocks: (B:3:0x0010, B:5:0x0021, B:10:0x0034, B:12:0x003a, B:14:0x004a, B:16:0x0052, B:18:0x0058, B:20:0x0063, B:22:0x0073, B:24:0x007e, B:26:0x0091, B:28:0x00b0, B:30:0x00b6, B:32:0x00b9, B:34:0x00c5, B:35:0x00dc, B:38:0x00ed, B:40:0x00f3, B:47:0x010a, B:48:0x012d, B:59:0x0134, B:60:0x0137, B:65:0x0138, B:68:0x0160, B:71:0x0168, B:79:0x019e, B:162:0x04aa), top: B:2:0x0010 }] */
    /* JADX WARN: Removed duplicated region for block: B:83:0x02a5 A[Catch: all -> 0x059e, TryCatch #22 {all -> 0x059e, blocks: (B:81:0x029f, B:83:0x02a5, B:85:0x02b1, B:86:0x02b5, B:88:0x02bb, B:91:0x02cf, B:94:0x02d8, B:96:0x02de, B:101:0x02f3, B:117:0x030a, B:119:0x0325, B:122:0x0334, B:124:0x0359, B:129:0x0393, B:131:0x0398, B:133:0x03a0, B:134:0x03a3, B:136:0x03a8, B:137:0x03ab, B:139:0x03b7, B:141:0x03cd, B:147:0x03d9, B:149:0x03ea, B:150:0x03fc, B:152:0x041e, B:154:0x042f, B:156:0x0477, B:158:0x0489, B:159:0x049e, B:163:0x04ae, B:164:0x04b2, B:166:0x0497, B:167:0x04f6, B:168:0x0464, B:169:0x046e, B:194:0x0270, B:216:0x029c, B:236:0x050d, B:237:0x0510, B:246:0x0511, B:254:0x0554, B:256:0x057d, B:258:0x0583, B:260:0x058e, B:264:0x055f, B:274:0x059a, B:275:0x059d, B:162:0x04aa), top: B:36:0x00eb, inners: #19 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final void zzX() {
        boolean z;
        Cursor cursor;
        Cursor cursor2;
        zzam zzamVar;
        long zzz;
        Cursor cursor3;
        Cursor cursor4;
        long j;
        Cursor cursor5;
        List emptyList;
        String str;
        String str2;
        String str3;
        byte[] byteArray;
        Cursor cursor6;
        zzaz().zzg();
        zzB();
        int i = 1;
        this.zzv = true;
        int i2 = 0;
        try {
            this.zzn.zzaw();
            Boolean zzj = this.zzn.zzt().zzj();
            if (zzj == null) {
                zzay().zzk().zza("Upload data called on the client side before use of service was decided");
                this.zzv = false;
            } else if (zzj.booleanValue()) {
                zzay().zzd().zza("Upload called in the client side when service should be used");
                this.zzv = false;
            } else if (this.zza > 0) {
                zzag();
                this.zzv = false;
            } else {
                zzaz().zzg();
                if (this.zzy != null) {
                    zzay().zzj().zza("Uploading requested multiple times");
                    this.zzv = false;
                } else {
                    zzfa zzfaVar = this.zzd;
                    zzal(zzfaVar);
                    if (zzfaVar.zza()) {
                        long currentTimeMillis = zzav().currentTimeMillis();
                        Cursor cursor7 = null;
                        int zze = zzg().zze(null, zzeh.zzP);
                        zzg();
                        long zzz2 = currentTimeMillis - zzag.zzz();
                        for (int i3 = 0; i3 < zze && zzah(null, zzz2); i3++) {
                        }
                        long zza = this.zzk.zzc.zza();
                        if (zza != 0) {
                            zzay().zzc().zzb("Uploading events. Elapsed time since last upload attempt (ms)", Long.valueOf(Math.abs(currentTimeMillis - zza)));
                        }
                        zzam zzamVar2 = this.zze;
                        zzal(zzamVar2);
                        String zzr = zzamVar2.zzr();
                        long j2 = -1;
                        try {
                            if (TextUtils.isEmpty(zzr)) {
                                try {
                                    this.zzA = -1L;
                                    zzamVar = this.zze;
                                    zzal(zzamVar);
                                    zzg();
                                    zzz = currentTimeMillis - zzag.zzz();
                                    zzamVar.zzg();
                                    zzamVar.zzW();
                                } catch (Throwable th) {
                                    th = th;
                                    cursor2 = cursor;
                                }
                                try {
                                    cursor3 = zzamVar.zzh().rawQuery("select app_id from apps where app_id in (select distinct app_id from raw_events) and config_fetched_time < ? order by failed_config_fetch_time limit 1;", new String[]{String.valueOf(zzz)});
                                    try {
                                    } catch (SQLiteException e) {
                                        e = e;
                                        zzamVar.zzs.zzay().zzd().zzb("Error selecting expired configs", e);
                                    }
                                } catch (SQLiteException e2) {
                                    e = e2;
                                    cursor3 = null;
                                } catch (Throwable th2) {
                                    th = th2;
                                    cursor2 = null;
                                    if (cursor2 != null) {
                                        cursor2.close();
                                    }
                                    throw th;
                                }
                                if (cursor3.moveToFirst()) {
                                    String str4 = cursor3.getString(0);
                                    if (cursor3 != null) {
                                        cursor3.close();
                                    }
                                    if (!TextUtils.isEmpty(str4)) {
                                        zzam zzamVar3 = this.zze;
                                        zzal(zzamVar3);
                                        zzh zzj2 = zzamVar3.zzj(str4);
                                        if (zzj2 != null) {
                                            zzD(zzj2);
                                        }
                                    }
                                } else {
                                    zzamVar.zzs.zzay().zzj().zza("No expired configs for apps with pending events");
                                }
                            } else {
                                if (this.zzA == -1) {
                                    zzam zzamVar4 = this.zze;
                                    zzal(zzamVar4);
                                    try {
                                        cursor6 = zzamVar4.zzh().rawQuery("select rowid from raw_events order by rowid desc limit 1;", null);
                                        try {
                                            try {
                                                if (cursor6.moveToFirst()) {
                                                    j2 = cursor6.getLong(0);
                                                }
                                            } catch (SQLiteException e3) {
                                                e = e3;
                                                zzamVar4.zzs.zzay().zzd().zzb("Error querying raw events", e);
                                            }
                                        } catch (Throwable th3) {
                                            th = th3;
                                            cursor7 = cursor6;
                                            if (cursor7 != null) {
                                                cursor7.close();
                                            }
                                            throw th;
                                        }
                                    } catch (SQLiteException e4) {
                                        e = e4;
                                        cursor6 = null;
                                    } catch (Throwable th4) {
                                        th = th4;
                                        if (cursor7 != null) {
                                        }
                                        throw th;
                                    }
                                }
                                int zze2 = zzg().zze(zzr, zzeh.zzf);
                                int max = Math.max(0, zzg().zze(zzr, zzeh.zzg));
                                zzam zzamVar5 = this.zze;
                                zzal(zzamVar5);
                                zzamVar5.zzg();
                                zzamVar5.zzW();
                                Preconditions.checkArgument(zze2 > 0);
                                Preconditions.checkArgument(max > 0);
                                Preconditions.checkNotEmpty(zzr);
                                try {
                                    cursor5 = zzamVar5.zzh().query("queue", new String[]{"rowid", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "retry_count"}, "app_id=?", new String[]{zzr}, null, null, "rowid", String.valueOf(zze2));
                                    try {
                                        try {
                                            if (cursor5.moveToFirst()) {
                                                ArrayList arrayList = new ArrayList();
                                                int i4 = 0;
                                                while (true) {
                                                    long j3 = cursor5.getLong(i2);
                                                    try {
                                                        byte[] blob = cursor5.getBlob(i);
                                                        zzlh zzlhVar = zzamVar5.zzf.zzi;
                                                        zzal(zzlhVar);
                                                        try {
                                                            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(blob);
                                                            GZIPInputStream gZIPInputStream = new GZIPInputStream(byteArrayInputStream);
                                                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                                                            byte[] bArr = new byte[1024];
                                                            j = currentTimeMillis;
                                                            while (true) {
                                                                try {
                                                                    try {
                                                                        int read = gZIPInputStream.read(bArr);
                                                                        if (read <= 0) {
                                                                            break;
                                                                        } else {
                                                                            byteArrayOutputStream.write(bArr, 0, read);
                                                                        }
                                                                    } catch (SQLiteException e5) {
                                                                        e = e5;
                                                                        zzamVar5.zzs.zzay().zzd().zzc("Error querying bundles. appId", zzeu.zzn(zzr), e);
                                                                        emptyList = Collections.emptyList();
                                                                        if (cursor5 != null) {
                                                                            cursor5.close();
                                                                        }
                                                                        if (!emptyList.isEmpty()) {
                                                                        }
                                                                        this.zzv = false;
                                                                        zzae();
                                                                    }
                                                                } catch (IOException e6) {
                                                                    e = e6;
                                                                    try {
                                                                        zzlhVar.zzs.zzay().zzd().zzb("Failed to ungzip content", e);
                                                                        throw e;
                                                                    } catch (IOException e7) {
                                                                        e = e7;
                                                                        zzamVar5.zzs.zzay().zzd().zzc("Failed to unzip queued bundle. appId", zzeu.zzn(zzr), e);
                                                                        if (cursor5.moveToNext()) {
                                                                            break;
                                                                        }
                                                                        currentTimeMillis = j;
                                                                        i = 1;
                                                                        i2 = 0;
                                                                        if (cursor5 != null) {
                                                                        }
                                                                        emptyList = arrayList;
                                                                        if (!emptyList.isEmpty()) {
                                                                        }
                                                                        this.zzv = false;
                                                                        zzae();
                                                                    }
                                                                }
                                                            }
                                                            gZIPInputStream.close();
                                                            byteArrayInputStream.close();
                                                            byteArray = byteArrayOutputStream.toByteArray();
                                                        } catch (IOException e8) {
                                                            e = e8;
                                                            j = currentTimeMillis;
                                                        }
                                                    } catch (IOException e9) {
                                                        e = e9;
                                                        j = currentTimeMillis;
                                                    }
                                                    if (!arrayList.isEmpty() && byteArray.length + i4 > max) {
                                                        break;
                                                    }
                                                    try {
                                                        com.google.android.gms.internal.measurement.zzgb zzgbVar = (com.google.android.gms.internal.measurement.zzgb) zzlh.zzl(com.google.android.gms.internal.measurement.zzgc.zzt(), byteArray);
                                                        if (!cursor5.isNull(2)) {
                                                            zzgbVar.zzaf(cursor5.getInt(2));
                                                        }
                                                        i4 += byteArray.length;
                                                        arrayList.add(Pair.create((com.google.android.gms.internal.measurement.zzgc) zzgbVar.zzaE(), Long.valueOf(j3)));
                                                    } catch (IOException e10) {
                                                        zzamVar5.zzs.zzay().zzd().zzc("Failed to merge queued bundle. appId", zzeu.zzn(zzr), e10);
                                                    }
                                                    if (cursor5.moveToNext() || i4 > max) {
                                                        break;
                                                        break;
                                                    } else {
                                                        currentTimeMillis = j;
                                                        i = 1;
                                                        i2 = 0;
                                                    }
                                                }
                                                if (cursor5 != null) {
                                                    cursor5.close();
                                                }
                                                emptyList = arrayList;
                                            } else {
                                                emptyList = Collections.emptyList();
                                                if (cursor5 != null) {
                                                    cursor5.close();
                                                }
                                                j = currentTimeMillis;
                                            }
                                        } catch (SQLiteException e11) {
                                            e = e11;
                                            j = currentTimeMillis;
                                        }
                                    } catch (Throwable th5) {
                                        th = th5;
                                        cursor4 = cursor5;
                                        if (cursor4 != null) {
                                            cursor4.close();
                                        }
                                        throw th;
                                    }
                                } catch (SQLiteException e12) {
                                    e = e12;
                                    j = currentTimeMillis;
                                    cursor5 = null;
                                } catch (Throwable th6) {
                                    th = th6;
                                    cursor4 = null;
                                }
                                if (!emptyList.isEmpty()) {
                                    if (zzh(zzr).zzi(zzah.AD_STORAGE)) {
                                        Iterator it = emptyList.iterator();
                                        while (true) {
                                            if (!it.hasNext()) {
                                                str3 = null;
                                                break;
                                            }
                                            com.google.android.gms.internal.measurement.zzgc zzgcVar = (com.google.android.gms.internal.measurement.zzgc) ((Pair) it.next()).first;
                                            if (!zzgcVar.zzJ().isEmpty()) {
                                                str3 = zzgcVar.zzJ();
                                                break;
                                            }
                                        }
                                        if (str3 != null) {
                                            int i5 = 0;
                                            while (true) {
                                                if (i5 >= emptyList.size()) {
                                                    break;
                                                }
                                                com.google.android.gms.internal.measurement.zzgc zzgcVar2 = (com.google.android.gms.internal.measurement.zzgc) ((Pair) emptyList.get(i5)).first;
                                                if (!zzgcVar2.zzJ().isEmpty() && !zzgcVar2.zzJ().equals(str3)) {
                                                    break;
                                                }
                                                i5++;
                                            }
                                        }
                                    }
                                    com.google.android.gms.internal.measurement.zzfz zza2 = com.google.android.gms.internal.measurement.zzga.zza();
                                    int size = emptyList.size();
                                    ArrayList arrayList2 = new ArrayList(emptyList.size());
                                    boolean z2 = zzg().zzt(zzr) && zzh(zzr).zzi(zzah.AD_STORAGE);
                                    boolean zzi = zzh(zzr).zzi(zzah.AD_STORAGE);
                                    boolean zzi2 = zzh(zzr).zzi(zzah.ANALYTICS_STORAGE);
                                    zzpi.zzc();
                                    boolean zzs = zzg().zzs(null, zzeh.zzay);
                                    int i6 = 0;
                                    while (i6 < size) {
                                        com.google.android.gms.internal.measurement.zzgb zzgbVar2 = (com.google.android.gms.internal.measurement.zzgb) ((com.google.android.gms.internal.measurement.zzgc) ((Pair) emptyList.get(i6)).first).zzby();
                                        arrayList2.add((Long) ((Pair) emptyList.get(i6)).second);
                                        zzg().zzh();
                                        zzgbVar2.zzal(68000L);
                                        long j4 = j;
                                        zzgbVar2.zzak(j4);
                                        this.zzn.zzaw();
                                        try {
                                            zzgbVar2.zzag(false);
                                            if (!z2) {
                                                zzgbVar2.zzq();
                                            }
                                            if (!zzi) {
                                                zzgbVar2.zzx();
                                                zzgbVar2.zzt();
                                            }
                                            if (!zzi2) {
                                                zzgbVar2.zzn();
                                            }
                                            zzC(zzr, zzgbVar2);
                                            if (!zzs) {
                                                zzgbVar2.zzy();
                                            }
                                            if (zzg().zzs(zzr, zzeh.zzT)) {
                                                byte[] zzbv = ((com.google.android.gms.internal.measurement.zzgc) zzgbVar2.zzaE()).zzbv();
                                                zzlh zzlhVar2 = this.zzi;
                                                zzal(zzlhVar2);
                                                zzgbVar2.zzJ(zzlhVar2.zzd(zzbv));
                                            }
                                            zza2.zza(zzgbVar2);
                                            i6++;
                                            j = j4;
                                        } catch (Throwable th7) {
                                            th = th7;
                                            z = false;
                                            this.zzv = z;
                                            zzae();
                                            throw th;
                                        }
                                    }
                                    long j5 = j;
                                    if (Log.isLoggable(zzay().zzq(), 2)) {
                                        zzlh zzlhVar3 = this.zzi;
                                        zzal(zzlhVar3);
                                        str = zzlhVar3.zzm((com.google.android.gms.internal.measurement.zzga) zza2.zzaE());
                                    } else {
                                        str = null;
                                    }
                                    zzal(this.zzi);
                                    byte[] zzbv2 = ((com.google.android.gms.internal.measurement.zzga) zza2.zzaE()).zzbv();
                                    zzku zzkuVar = this.zzl;
                                    zzpc.zzc();
                                    if (zzkuVar.zzs.zzf().zzs(zzr, zzeh.zzau)) {
                                        zzfv zzfvVar = zzkuVar.zzf.zzc;
                                        zzal(zzfvVar);
                                        String zzi3 = zzfvVar.zzi(zzr);
                                        if (TextUtils.isEmpty(zzi3)) {
                                            str2 = (String) zzeh.zzp.zza(null);
                                        } else {
                                            Uri parse = Uri.parse((String) zzeh.zzp.zza(null));
                                            Uri.Builder buildUpon = parse.buildUpon();
                                            buildUpon.authority(zzi3 + "." + parse.getAuthority());
                                            str2 = buildUpon.build().toString();
                                        }
                                    } else {
                                        str2 = (String) zzeh.zzp.zza(null);
                                    }
                                    try {
                                        URL url = new URL(str2);
                                        Preconditions.checkArgument(!arrayList2.isEmpty());
                                        if (this.zzy != null) {
                                            zzay().zzd().zza("Set uploading progress before finishing the previous upload");
                                        } else {
                                            this.zzy = new ArrayList(arrayList2);
                                        }
                                        this.zzk.zzd.zzb(j5);
                                        zzay().zzj().zzd("Uploading data. app, uncompressed size, data", size > 0 ? zza2.zzb(0).zzx() : "?", Integer.valueOf(zzbv2.length), str);
                                        this.zzu = true;
                                        zzfa zzfaVar2 = this.zzd;
                                        zzal(zzfaVar2);
                                        zzkw zzkwVar = new zzkw(this, zzr);
                                        zzfaVar2.zzg();
                                        zzfaVar2.zzW();
                                        Preconditions.checkNotNull(url);
                                        Preconditions.checkNotNull(zzbv2);
                                        Preconditions.checkNotNull(zzkwVar);
                                        zzfaVar2.zzs.zzaz().zzo(new zzez(zzfaVar2, zzr, url, zzbv2, null, zzkwVar));
                                    } catch (MalformedURLException unused) {
                                        zzay().zzd().zzc("Failed to parse upload URL. Not uploading. appId", zzeu.zzn(zzr), str2);
                                    }
                                }
                            }
                            this.zzv = false;
                        } catch (Throwable th8) {
                            th = th8;
                            z = false;
                            this.zzv = z;
                            zzae();
                            throw th;
                        }
                    } else {
                        zzay().zzj().zza("Network not connected, ignoring upload request");
                        zzag();
                        this.zzv = false;
                    }
                }
            }
            zzae();
        } catch (Throwable th9) {
            th = th9;
            z = false;
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(18:288|(2:290|(1:292)(7:293|294|(1:296)|46|(0)(0)|49|(0)(0)))|297|298|299|300|301|302|303|304|305|306|294|(0)|46|(0)(0)|49|(0)(0)) */
    /* JADX WARN: Can't wrap try/catch for region: R(66:(2:58|(5:60|(1:62)|63|64|65))|66|(2:68|(5:70|(1:72)|73|74|75))|76|77|(1:79)|80|(2:82|(1:86))|87|88|89|90|91|92|93|(3:94|95|96)|97|(1:99)|100|(2:102|(1:108)(3:105|106|107))(1:249)|109|(1:111)|112|(1:114)|115|(1:117)|118|(1:122)|123|(1:125)|126|(1:128)|129|(1:133)|134|(1:136)|137|(4:142|(4:145|(3:147|148|(3:150|151|(3:153|154|156)(1:239))(1:241))(1:246)|240|143)|247|157)|248|(1:160)|161|(2:167|(2:171|(1:173)))|174|(2:176|(1:178))|179|(3:181|(1:183)|184)|185|(1:189)|190|(1:192)|193|(3:196|197|194)|198|199|200|201|202|(2:203|(2:205|(1:207)(1:222))(3:223|224|(1:229)(1:228)))|208|209|210|211|(1:213)(2:218|219)|214|215|216) */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x073b, code lost:
    
        if (r14.isEmpty() == false) goto L219;
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x09fc, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x09fd, code lost:
    
        r2.zzs.zzay().zzd().zzc("Error storing raw event. appId", com.google.android.gms.measurement.internal.zzeu.zzn(r5.zza), r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x0a2e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x0a30, code lost:
    
        zzay().zzd().zzc("Data loss. Failed to insert raw event metadata. appId", com.google.android.gms.measurement.internal.zzeu.zzn(r2.zzap()), r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:308:0x027b, code lost:
    
        r0 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:310:0x0288, code lost:
    
        r11.zzs.zzay().zzd().zzc("Error pruning currencies. appId", com.google.android.gms.measurement.internal.zzeu.zzn(r10), r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:312:0x027d, code lost:
    
        r0 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:313:0x027e, code lost:
    
        r33 = "metadata_fingerprint";
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x0281, code lost:
    
        r0 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:317:0x0282, code lost:
    
        r33 = "metadata_fingerprint";
        r21 = r15;
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0542 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0608 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0615 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0622 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:125:0x064c A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:128:0x065d A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:136:0x069e A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:145:0x06e0 A[Catch: all -> 0x0a78, TRY_LEAVE, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x0740 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0792 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:176:0x07dc A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:181:0x07f5 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0883 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:196:0x08a3 A[Catch: all -> 0x0a78, TRY_LEAVE, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:205:0x0935 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x09e1 A[Catch: SQLiteException -> 0x09fc, all -> 0x0a78, TRY_LEAVE, TryCatch #6 {SQLiteException -> 0x09fc, blocks: (B:211:0x09d1, B:213:0x09e1), top: B:210:0x09d1, outer: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:218:0x09f7  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x0941 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:249:0x05bb A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:260:0x030f A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:274:0x016b A[Catch: all -> 0x0a78, TRY_ENTER, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:286:0x01e6 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:296:0x02c2 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:323:0x01d4  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0155  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x030c  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x036f A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x039d  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0503 A[Catch: all -> 0x0a78, TryCatch #3 {all -> 0x0a78, blocks: (B:31:0x0124, B:34:0x0135, B:36:0x013f, B:40:0x014b, B:46:0x02f9, B:49:0x032f, B:51:0x036f, B:53:0x0375, B:54:0x038c, B:58:0x039f, B:60:0x03b6, B:62:0x03bc, B:63:0x03d3, B:68:0x03fd, B:72:0x041e, B:73:0x0435, B:76:0x0446, B:79:0x0463, B:80:0x0477, B:82:0x0481, B:84:0x0490, B:86:0x0496, B:87:0x049f, B:89:0x04ad, B:92:0x04c2, B:95:0x04d7, B:99:0x0503, B:100:0x0518, B:102:0x0542, B:105:0x055a, B:108:0x059d, B:109:0x05c9, B:111:0x0608, B:112:0x060d, B:114:0x0615, B:115:0x061a, B:117:0x0622, B:118:0x0627, B:120:0x0636, B:122:0x063e, B:123:0x0643, B:125:0x064c, B:126:0x0650, B:128:0x065d, B:129:0x0662, B:131:0x0689, B:133:0x0691, B:134:0x0696, B:136:0x069e, B:137:0x06a1, B:139:0x06b9, B:142:0x06c1, B:143:0x06da, B:145:0x06e0, B:148:0x06f4, B:151:0x0700, B:154:0x070d, B:244:0x0727, B:157:0x0737, B:160:0x0740, B:161:0x0743, B:163:0x0761, B:165:0x076d, B:167:0x0771, B:169:0x0783, B:171:0x0787, B:173:0x0792, B:174:0x079d, B:176:0x07dc, B:178:0x07e5, B:179:0x07e8, B:181:0x07f5, B:183:0x0817, B:184:0x0824, B:185:0x085a, B:187:0x0862, B:189:0x086c, B:190:0x0879, B:192:0x0883, B:193:0x0890, B:194:0x089d, B:196:0x08a3, B:199:0x08d3, B:201:0x0919, B:202:0x0923, B:203:0x092f, B:205:0x0935, B:209:0x0983, B:211:0x09d1, B:213:0x09e1, B:214:0x0a45, B:219:0x09f9, B:221:0x09fd, B:224:0x0941, B:226:0x096d, B:233:0x0a16, B:234:0x0a2d, B:238:0x0a30, B:249:0x05bb, B:253:0x04e8, B:260:0x030f, B:261:0x0316, B:263:0x031c, B:266:0x0328, B:271:0x015f, B:274:0x016b, B:276:0x0182, B:281:0x01a0, B:284:0x01e0, B:286:0x01e6, B:288:0x01f4, B:290:0x0209, B:293:0x0210, B:294:0x02b7, B:296:0x02c2, B:297:0x023e, B:299:0x025b, B:302:0x0262, B:305:0x0273, B:306:0x029b, B:310:0x0288, B:319:0x01ae, B:324:0x01d6), top: B:30:0x0124, inners: #0, #6, #8 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final void zzY(zzaw zzawVar, zzq zzqVar) {
        boolean z;
        String zzg;
        String str;
        long longValue;
        String str2;
        String str3;
        zzlk zzlkVar;
        zzam zzamVar;
        zzau zzauVar;
        long j;
        long intValue;
        String str4;
        int i;
        long j2;
        zzar zzarVar;
        int i2;
        String str5;
        zzas zzn;
        zzas zzc;
        com.google.android.gms.internal.measurement.zzgb zzt;
        long j3;
        long j4;
        Map zzc2;
        ArrayList arrayList;
        zzai zzc3;
        zzh zzj;
        List zzu;
        int i3;
        zzam zzamVar2;
        com.google.android.gms.internal.measurement.zzgc zzgcVar;
        zzam zzamVar3;
        zzat zzatVar;
        int i4;
        ContentValues contentValues;
        Pair zzd;
        Preconditions.checkNotNull(zzqVar);
        Preconditions.checkNotEmpty(zzqVar.zza);
        long nanoTime = System.nanoTime();
        zzaz().zzg();
        zzB();
        String str6 = zzqVar.zza;
        zzal(this.zzi);
        if (!zzlh.zzA(zzawVar, zzqVar)) {
            return;
        }
        if (!zzqVar.zzh) {
            zzd(zzqVar);
            return;
        }
        zzfv zzfvVar = this.zzc;
        zzal(zzfvVar);
        if (zzfvVar.zzr(str6, zzawVar.zza)) {
            zzay().zzk().zzc("Dropping blocked event. appId", zzeu.zzn(str6), this.zzn.zzj().zzd(zzawVar.zza));
            zzfv zzfvVar2 = this.zzc;
            zzal(zzfvVar2);
            if (!zzfvVar2.zzp(str6)) {
                zzfv zzfvVar3 = this.zzc;
                zzal(zzfvVar3);
                if (!zzfvVar3.zzs(str6)) {
                    if ("_err".equals(zzawVar.zza)) {
                        return;
                    }
                    zzv().zzN(this.zzF, str6, 11, "_ev", zzawVar.zza, 0);
                    return;
                }
            }
            zzam zzamVar4 = this.zze;
            zzal(zzamVar4);
            zzh zzj2 = zzamVar4.zzj(str6);
            if (zzj2 != null) {
                long abs = Math.abs(zzav().currentTimeMillis() - Math.max(zzj2.zzl(), zzj2.zzc()));
                zzg();
                if (abs > ((Long) zzeh.zzy.zza(null)).longValue()) {
                    zzay().zzc().zza("Fetching config for blocked app");
                    zzD(zzj2);
                    return;
                }
                return;
            }
            return;
        }
        zzev zzb2 = zzev.zzb(zzawVar);
        zzv().zzM(zzb2, zzg().zzd(str6));
        zzaw zza = zzb2.zza();
        if (Log.isLoggable(zzay().zzq(), 2)) {
            zzay().zzj().zzb("Logging event", this.zzn.zzj().zzc(zza));
        }
        zzam zzamVar5 = this.zze;
        zzal(zzamVar5);
        zzamVar5.zzw();
        try {
            zzd(zzqVar);
            if (!"ecommerce_purchase".equals(zza.zza) && !FirebaseAnalytics.Event.PURCHASE.equals(zza.zza) && !FirebaseAnalytics.Event.REFUND.equals(zza.zza)) {
                z = false;
                if (!"_iap".equals(zza.zza)) {
                    if (z) {
                        z = true;
                    } else {
                        str2 = "metadata_fingerprint";
                        str3 = "_err";
                        boolean zzai = zzln.zzai(zza.zza);
                        boolean equals = str3.equals(zza.zza);
                        zzv();
                        zzauVar = zza.zzb;
                        if (zzauVar == null) {
                            j = 0;
                        } else {
                            zzat zzatVar2 = new zzat(zzauVar);
                            j = 0;
                            while (zzatVar2.hasNext()) {
                                if (zzauVar.zzf(zzatVar2.next()) instanceof Parcelable[]) {
                                    j += ((Parcelable[]) r13).length;
                                }
                            }
                        }
                        zzam zzamVar6 = this.zze;
                        zzal(zzamVar6);
                        zzak zzm = zzamVar6.zzm(zza(), str6, j + 1, true, zzai, false, equals, false);
                        long j5 = zzm.zzb;
                        zzg();
                        intValue = j5 - ((Integer) zzeh.zzj.zza(null)).intValue();
                        if (intValue > 0) {
                            if (intValue % 1000 == 1) {
                                zzay().zzd().zzc("Data loss. Too many events logged. appId, count", zzeu.zzn(str6), Long.valueOf(zzm.zzb));
                            }
                            zzam zzamVar7 = this.zze;
                            zzal(zzamVar7);
                            zzamVar7.zzC();
                            return;
                        }
                        if (zzai) {
                            long j6 = zzm.zza;
                            zzg();
                            long intValue2 = j6 - ((Integer) zzeh.zzl.zza(null)).intValue();
                            if (intValue2 > 0) {
                                if (intValue2 % 1000 == 1) {
                                    zzay().zzd().zzc("Data loss. Too many public events logged. appId, count", zzeu.zzn(str6), Long.valueOf(zzm.zza));
                                }
                                zzv().zzN(this.zzF, str6, 16, "_ev", zza.zza, 0);
                                zzam zzamVar8 = this.zze;
                                zzal(zzamVar8);
                                zzamVar8.zzC();
                                return;
                            }
                        }
                        if (equals) {
                            long max = zzm.zzd - Math.max(0, Math.min(DurationKt.NANOS_IN_MILLIS, zzg().zze(zzqVar.zza, zzeh.zzk)));
                            if (max > 0) {
                                if (max == 1) {
                                    zzay().zzd().zzc("Too many error events logged. appId, count", zzeu.zzn(str6), Long.valueOf(zzm.zzd));
                                }
                                zzam zzamVar9 = this.zze;
                                zzal(zzamVar9);
                                zzamVar9.zzC();
                                return;
                            }
                        }
                        Bundle zzc4 = zza.zzb.zzc();
                        zzv().zzO(zzc4, "_o", zza.zzc);
                        if (zzv().zzae(str6)) {
                            zzv().zzO(zzc4, "_dbg", 1L);
                            zzv().zzO(zzc4, "_r", 1L);
                        }
                        if ("_s".equals(zza.zza)) {
                            zzam zzamVar10 = this.zze;
                            zzal(zzamVar10);
                            zzlk zzp = zzamVar10.zzp(zzqVar.zza, "_sno");
                            if (zzp != null && (zzp.zze instanceof Long)) {
                                zzv().zzO(zzc4, "_sno", zzp.zze);
                            }
                        }
                        zzam zzamVar11 = this.zze;
                        zzal(zzamVar11);
                        Preconditions.checkNotEmpty(str6);
                        zzamVar11.zzg();
                        zzamVar11.zzW();
                        try {
                            i = 0;
                            try {
                                str4 = "raw_events";
                            } catch (SQLiteException e) {
                                e = e;
                                str4 = "raw_events";
                            }
                        } catch (SQLiteException e2) {
                            e = e2;
                            str4 = "raw_events";
                            i = 0;
                        }
                        try {
                            try {
                                j2 = zzamVar11.zzh().delete(str4, "rowid in (select rowid from raw_events where app_id=? order by rowid desc limit -1 offset ?)", new String[]{str6, String.valueOf(Math.max(0, Math.min(DurationKt.NANOS_IN_MILLIS, zzamVar11.zzs.zzf().zze(str6, zzeh.zzo))))});
                            } catch (SQLiteException e3) {
                                e = e3;
                                zzamVar11.zzs.zzay().zzd().zzc("Error deleting over the limit events. appId", zzeu.zzn(str6), e);
                                j2 = 0;
                                if (j2 > 0) {
                                }
                                i2 = i;
                                str5 = str4;
                                zzarVar = new zzar(this.zzn, zza.zzc, str6, zza.zza, zza.zzd, 0L, zzc4);
                                zzam zzamVar12 = this.zze;
                                zzal(zzamVar12);
                                zzn = zzamVar12.zzn(str6, zzarVar.zzb);
                                if (zzn != null) {
                                }
                                zzam zzamVar13 = this.zze;
                                zzal(zzamVar13);
                                zzamVar13.zzE(zzc);
                                zzaz().zzg();
                                zzB();
                                Preconditions.checkNotNull(zzarVar);
                                Preconditions.checkNotNull(zzqVar);
                                Preconditions.checkNotEmpty(zzarVar.zza);
                                Preconditions.checkArgument(zzarVar.zza.equals(zzqVar.zza));
                                zzt = com.google.android.gms.internal.measurement.zzgc.zzt();
                                zzt.zzad(1);
                                zzt.zzZ("android");
                                if (!TextUtils.isEmpty(zzqVar.zza)) {
                                }
                                if (!TextUtils.isEmpty(zzqVar.zzd)) {
                                }
                                if (!TextUtils.isEmpty(zzqVar.zzc)) {
                                }
                                zzpi.zzc();
                                if (zzg().zzs(null, zzeh.zzay)) {
                                    zzt.zzah(zzqVar.zzx);
                                }
                                j3 = zzqVar.zzj;
                                if (j3 != -2147483648L) {
                                }
                                zzt.zzV(zzqVar.zze);
                                if (!TextUtils.isEmpty(zzqVar.zzb)) {
                                }
                                zzt.zzL(zzh((String) Preconditions.checkNotNull(zzqVar.zza)).zzc(zzai.zzb(zzqVar.zzv)).zzh());
                                if (zzt.zzaq().isEmpty()) {
                                    zzt.zzC(zzqVar.zzq);
                                }
                                j4 = zzqVar.zzf;
                                if (j4 != 0) {
                                }
                                zzt.zzP(zzqVar.zzs);
                                zzlh zzlhVar = this.zzi;
                                zzal(zzlhVar);
                                zzc2 = zzeh.zzc(zzlhVar.zzf.zzn.zzau());
                                if (zzc2 != null) {
                                    arrayList = new ArrayList();
                                    int intValue3 = ((Integer) zzeh.zzO.zza(null)).intValue();
                                    while (r9.hasNext()) {
                                    }
                                }
                                arrayList = null;
                                if (arrayList != null) {
                                }
                                zzc3 = zzh((String) Preconditions.checkNotNull(zzqVar.zza)).zzc(zzai.zzb(zzqVar.zzv));
                                if (zzc3.zzi(zzah.AD_STORAGE)) {
                                    zzd = this.zzk.zzd(zzqVar.zza, zzc3);
                                    if (!TextUtils.isEmpty((CharSequence) zzd.first)) {
                                        zzt.zzae((String) zzd.first);
                                        if (zzd.second != null) {
                                        }
                                    }
                                }
                                this.zzn.zzg().zzu();
                                zzt.zzN(Build.MODEL);
                                this.zzn.zzg().zzu();
                                zzt.zzY(Build.VERSION.RELEASE);
                                zzt.zzaj((int) this.zzn.zzg().zzb());
                                zzt.zzan(this.zzn.zzg().zzc());
                                if (this.zzn.zzJ()) {
                                }
                                zzam zzamVar14 = this.zze;
                                zzal(zzamVar14);
                                zzj = zzamVar14.zzj(zzqVar.zza);
                                if (zzj == null) {
                                }
                                if (zzc3.zzi(zzah.ANALYTICS_STORAGE)) {
                                    zzt.zzE((String) Preconditions.checkNotNull(zzj.zzu()));
                                }
                                if (!TextUtils.isEmpty(zzj.zzx())) {
                                }
                                zzam zzamVar15 = this.zze;
                                zzal(zzamVar15);
                                zzu = zzamVar15.zzu(zzqVar.zza);
                                while (i3 < zzu.size()) {
                                }
                                zzamVar2 = this.zze;
                                zzal(zzamVar2);
                                zzgcVar = (com.google.android.gms.internal.measurement.zzgc) zzt.zzaE();
                                zzamVar2.zzg();
                                zzamVar2.zzW();
                                Preconditions.checkNotNull(zzgcVar);
                                Preconditions.checkNotEmpty(zzgcVar.zzx());
                                byte[] zzbv = zzgcVar.zzbv();
                                zzlh zzlhVar2 = zzamVar2.zzf.zzi;
                                zzal(zzlhVar2);
                                long zzd2 = zzlhVar2.zzd(zzbv);
                                ContentValues contentValues2 = new ContentValues();
                                contentValues2.put("app_id", zzgcVar.zzx());
                                String str7 = str2;
                                contentValues2.put(str7, Long.valueOf(zzd2));
                                contentValues2.put("metadata", zzbv);
                                zzamVar2.zzh().insertWithOnConflict("raw_events_metadata", null, contentValues2, 4);
                                zzamVar3 = this.zze;
                                zzal(zzamVar3);
                                zzatVar = new zzat(zzarVar.zzf);
                                while (true) {
                                    if (!zzatVar.hasNext()) {
                                    }
                                }
                                i4 = 1;
                                zzamVar3.zzg();
                                zzamVar3.zzW();
                                Preconditions.checkNotNull(zzarVar);
                                Preconditions.checkNotEmpty(zzarVar.zza);
                                zzlh zzlhVar3 = zzamVar3.zzf.zzi;
                                zzal(zzlhVar3);
                                byte[] zzbv2 = zzlhVar3.zzj(zzarVar).zzbv();
                                contentValues = new ContentValues();
                                contentValues.put("app_id", zzarVar.zza);
                                contentValues.put("name", zzarVar.zzb);
                                contentValues.put("timestamp", Long.valueOf(zzarVar.zzd));
                                contentValues.put(str7, Long.valueOf(zzd2));
                                contentValues.put(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, zzbv2);
                                contentValues.put("realtime", Integer.valueOf(i4));
                                if (zzamVar3.zzh().insert(str5, null, contentValues) != -1) {
                                }
                                zzam zzamVar16 = this.zze;
                                zzal(zzamVar16);
                                zzamVar16.zzC();
                                zzam zzamVar17 = this.zze;
                                zzal(zzamVar17);
                                zzamVar17.zzx();
                                zzag();
                                zzay().zzj().zzb("Background event processing time, ms", Long.valueOf(((System.nanoTime() - nanoTime) + 500000) / 1000000));
                                return;
                            }
                            zzamVar2.zzh().insertWithOnConflict("raw_events_metadata", null, contentValues2, 4);
                            zzamVar3 = this.zze;
                            zzal(zzamVar3);
                            zzatVar = new zzat(zzarVar.zzf);
                            while (true) {
                                if (!zzatVar.hasNext()) {
                                    if ("_r".equals(zzatVar.next())) {
                                        break;
                                    }
                                } else {
                                    zzfv zzfvVar4 = this.zzc;
                                    zzal(zzfvVar4);
                                    boolean zzq = zzfvVar4.zzq(zzarVar.zza, zzarVar.zzb);
                                    zzam zzamVar18 = this.zze;
                                    zzal(zzamVar18);
                                    zzak zzl = zzamVar18.zzl(zza(), zzarVar.zza, false, false, false, false, false);
                                    if (!zzq || zzl.zze >= zzg().zze(zzarVar.zza, zzeh.zzn)) {
                                        i4 = i2;
                                    }
                                }
                            }
                            i4 = 1;
                            zzamVar3.zzg();
                            zzamVar3.zzW();
                            Preconditions.checkNotNull(zzarVar);
                            Preconditions.checkNotEmpty(zzarVar.zza);
                            zzlh zzlhVar32 = zzamVar3.zzf.zzi;
                            zzal(zzlhVar32);
                            byte[] zzbv22 = zzlhVar32.zzj(zzarVar).zzbv();
                            contentValues = new ContentValues();
                            contentValues.put("app_id", zzarVar.zza);
                            contentValues.put("name", zzarVar.zzb);
                            contentValues.put("timestamp", Long.valueOf(zzarVar.zzd));
                            contentValues.put(str7, Long.valueOf(zzd2));
                            contentValues.put(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, zzbv22);
                            contentValues.put("realtime", Integer.valueOf(i4));
                            if (zzamVar3.zzh().insert(str5, null, contentValues) != -1) {
                                zzamVar3.zzs.zzay().zzd().zzb("Failed to insert raw event (got -1). appId", zzeu.zzn(zzarVar.zza));
                            } else {
                                this.zza = 0L;
                            }
                            zzam zzamVar162 = this.zze;
                            zzal(zzamVar162);
                            zzamVar162.zzC();
                            zzam zzamVar172 = this.zze;
                            zzal(zzamVar172);
                            zzamVar172.zzx();
                            zzag();
                            zzay().zzj().zzb("Background event processing time, ms", Long.valueOf(((System.nanoTime() - nanoTime) + 500000) / 1000000));
                            return;
                        } catch (SQLiteException e4) {
                            zzamVar2.zzs.zzay().zzd().zzc("Error storing raw event metadata. appId", zzeu.zzn(zzgcVar.zzx()), e4);
                            throw e4;
                        }
                        if (j2 > 0) {
                            zzay().zzk().zzc("Data lost. Too many events stored on disk, deleted. appId", zzeu.zzn(str6), Long.valueOf(j2));
                        }
                        i2 = i;
                        str5 = str4;
                        zzarVar = new zzar(this.zzn, zza.zzc, str6, zza.zza, zza.zzd, 0L, zzc4);
                        zzam zzamVar122 = this.zze;
                        zzal(zzamVar122);
                        zzn = zzamVar122.zzn(str6, zzarVar.zzb);
                        if (zzn != null) {
                            zzam zzamVar19 = this.zze;
                            zzal(zzamVar19);
                            if (zzamVar19.zzf(str6) >= zzg().zzb(str6) && zzai) {
                                zzay().zzd().zzd("Too many event names used, ignoring event. appId, name, supported count", zzeu.zzn(str6), this.zzn.zzj().zzd(zzarVar.zzb), Integer.valueOf(zzg().zzb(str6)));
                                zzv().zzN(this.zzF, str6, 8, null, null, 0);
                                return;
                            }
                            zzc = new zzas(str6, zzarVar.zzb, 0L, 0L, 0L, zzarVar.zzd, 0L, null, null, null, null);
                        } else {
                            zzarVar = zzarVar.zza(this.zzn, zzn.zzf);
                            zzc = zzn.zzc(zzarVar.zzd);
                        }
                        zzam zzamVar132 = this.zze;
                        zzal(zzamVar132);
                        zzamVar132.zzE(zzc);
                        zzaz().zzg();
                        zzB();
                        Preconditions.checkNotNull(zzarVar);
                        Preconditions.checkNotNull(zzqVar);
                        Preconditions.checkNotEmpty(zzarVar.zza);
                        Preconditions.checkArgument(zzarVar.zza.equals(zzqVar.zza));
                        zzt = com.google.android.gms.internal.measurement.zzgc.zzt();
                        zzt.zzad(1);
                        zzt.zzZ("android");
                        if (!TextUtils.isEmpty(zzqVar.zza)) {
                            zzt.zzD(zzqVar.zza);
                        }
                        if (!TextUtils.isEmpty(zzqVar.zzd)) {
                            zzt.zzF(zzqVar.zzd);
                        }
                        if (!TextUtils.isEmpty(zzqVar.zzc)) {
                            zzt.zzG(zzqVar.zzc);
                        }
                        zzpi.zzc();
                        if (zzg().zzs(null, zzeh.zzay) && !TextUtils.isEmpty(zzqVar.zzx)) {
                            zzt.zzah(zzqVar.zzx);
                        }
                        j3 = zzqVar.zzj;
                        if (j3 != -2147483648L) {
                            zzt.zzH((int) j3);
                        }
                        zzt.zzV(zzqVar.zze);
                        if (!TextUtils.isEmpty(zzqVar.zzb)) {
                            zzt.zzU(zzqVar.zzb);
                        }
                        zzt.zzL(zzh((String) Preconditions.checkNotNull(zzqVar.zza)).zzc(zzai.zzb(zzqVar.zzv)).zzh());
                        if (zzt.zzaq().isEmpty() && !TextUtils.isEmpty(zzqVar.zzq)) {
                            zzt.zzC(zzqVar.zzq);
                        }
                        j4 = zzqVar.zzf;
                        if (j4 != 0) {
                            zzt.zzM(j4);
                        }
                        zzt.zzP(zzqVar.zzs);
                        zzlh zzlhVar4 = this.zzi;
                        zzal(zzlhVar4);
                        zzc2 = zzeh.zzc(zzlhVar4.zzf.zzn.zzau());
                        if (zzc2 != null && !zzc2.isEmpty()) {
                            arrayList = new ArrayList();
                            int intValue32 = ((Integer) zzeh.zzO.zza(null)).intValue();
                            for (Map.Entry entry : zzc2.entrySet()) {
                                if (((String) entry.getKey()).startsWith("measurement.id.")) {
                                    try {
                                        int parseInt = Integer.parseInt((String) entry.getValue());
                                        if (parseInt != 0) {
                                            arrayList.add(Integer.valueOf(parseInt));
                                            if (arrayList.size() >= intValue32) {
                                                zzlhVar4.zzs.zzay().zzk().zzb("Too many experiment IDs. Number of IDs", Integer.valueOf(arrayList.size()));
                                                break;
                                            }
                                            continue;
                                        } else {
                                            continue;
                                        }
                                    } catch (NumberFormatException e5) {
                                        zzlhVar4.zzs.zzay().zzk().zzb("Experiment ID NumberFormatException", e5);
                                    }
                                }
                            }
                        }
                        arrayList = null;
                        if (arrayList != null) {
                            zzt.zzh(arrayList);
                        }
                        zzc3 = zzh((String) Preconditions.checkNotNull(zzqVar.zza)).zzc(zzai.zzb(zzqVar.zzv));
                        if (zzc3.zzi(zzah.AD_STORAGE) && (!zzg().zzs(null, zzeh.zzaj) || zzqVar.zzo)) {
                            zzd = this.zzk.zzd(zzqVar.zza, zzc3);
                            if (!TextUtils.isEmpty((CharSequence) zzd.first) && zzqVar.zzo) {
                                zzt.zzae((String) zzd.first);
                                if (zzd.second != null) {
                                    zzt.zzX(((Boolean) zzd.second).booleanValue());
                                }
                            }
                        }
                        this.zzn.zzg().zzu();
                        zzt.zzN(Build.MODEL);
                        this.zzn.zzg().zzu();
                        zzt.zzY(Build.VERSION.RELEASE);
                        zzt.zzaj((int) this.zzn.zzg().zzb());
                        zzt.zzan(this.zzn.zzg().zzc());
                        if (this.zzn.zzJ()) {
                            zzt.zzap();
                            if (!TextUtils.isEmpty(null)) {
                                zzt.zzO(null);
                            }
                        }
                        zzam zzamVar142 = this.zze;
                        zzal(zzamVar142);
                        zzj = zzamVar142.zzj(zzqVar.zza);
                        if (zzj == null) {
                            zzj = new zzh(this.zzn, zzqVar.zza);
                            zzj.zzH(zzw(zzc3));
                            zzj.zzV(zzqVar.zzk);
                            zzj.zzW(zzqVar.zzb);
                            if (zzc3.zzi(zzah.AD_STORAGE)) {
                                zzj.zzae(this.zzk.zzf(zzqVar.zza, zzqVar.zzo));
                            }
                            zzj.zzaa(0L);
                            zzj.zzab(0L);
                            zzj.zzZ(0L);
                            zzj.zzJ(zzqVar.zzc);
                            zzj.zzK(zzqVar.zzj);
                            zzj.zzI(zzqVar.zzd);
                            zzj.zzX(zzqVar.zze);
                            zzj.zzS(zzqVar.zzf);
                            zzj.zzac(zzqVar.zzh);
                            zzj.zzT(zzqVar.zzs);
                            zzam zzamVar20 = this.zze;
                            zzal(zzamVar20);
                            zzamVar20.zzD(zzj);
                        }
                        if (zzc3.zzi(zzah.ANALYTICS_STORAGE) && !TextUtils.isEmpty(zzj.zzu())) {
                            zzt.zzE((String) Preconditions.checkNotNull(zzj.zzu()));
                        }
                        if (!TextUtils.isEmpty(zzj.zzx())) {
                            zzt.zzT((String) Preconditions.checkNotNull(zzj.zzx()));
                        }
                        zzam zzamVar152 = this.zze;
                        zzal(zzamVar152);
                        zzu = zzamVar152.zzu(zzqVar.zza);
                        for (i3 = i2; i3 < zzu.size(); i3++) {
                            com.google.android.gms.internal.measurement.zzgk zzd3 = com.google.android.gms.internal.measurement.zzgl.zzd();
                            zzd3.zzf(((zzlk) zzu.get(i3)).zzc);
                            zzd3.zzg(((zzlk) zzu.get(i3)).zzd);
                            zzlh zzlhVar5 = this.zzi;
                            zzal(zzlhVar5);
                            zzlhVar5.zzu(zzd3, ((zzlk) zzu.get(i3)).zze);
                            zzt.zzl(zzd3);
                        }
                        zzamVar2 = this.zze;
                        zzal(zzamVar2);
                        zzgcVar = (com.google.android.gms.internal.measurement.zzgc) zzt.zzaE();
                        zzamVar2.zzg();
                        zzamVar2.zzW();
                        Preconditions.checkNotNull(zzgcVar);
                        Preconditions.checkNotEmpty(zzgcVar.zzx());
                        byte[] zzbv3 = zzgcVar.zzbv();
                        zzlh zzlhVar22 = zzamVar2.zzf.zzi;
                        zzal(zzlhVar22);
                        long zzd22 = zzlhVar22.zzd(zzbv3);
                        ContentValues contentValues22 = new ContentValues();
                        contentValues22.put("app_id", zzgcVar.zzx());
                        String str72 = str2;
                        contentValues22.put(str72, Long.valueOf(zzd22));
                        contentValues22.put("metadata", zzbv3);
                    }
                }
                zzg = zza.zzb.zzg("currency");
                if (z) {
                    str = "_err";
                    longValue = zza.zzb.zze("value").longValue();
                } else {
                    double doubleValue = zza.zzb.zzd("value").doubleValue() * 1000000.0d;
                    if (doubleValue == 0.0d) {
                        str = "_err";
                        doubleValue = zza.zzb.zze("value").longValue() * 1000000.0d;
                    } else {
                        str = "_err";
                    }
                    if (doubleValue > 9.223372036854776E18d || doubleValue < -9.223372036854776E18d) {
                        zzay().zzk().zzc("Data lost. Currency value is too big. appId", zzeu.zzn(str6), Double.valueOf(doubleValue));
                        zzam zzamVar21 = this.zze;
                        zzal(zzamVar21);
                        zzamVar21.zzC();
                        return;
                    }
                    longValue = Math.round(doubleValue);
                    if (FirebaseAnalytics.Event.REFUND.equals(zza.zza)) {
                        longValue = -longValue;
                    }
                }
                if (!TextUtils.isEmpty(zzg)) {
                    String upperCase = zzg.toUpperCase(Locale.US);
                    if (upperCase.matches("[A-Z]{3}")) {
                        String concat = "_ltv_".concat(String.valueOf(upperCase));
                        zzam zzamVar22 = this.zze;
                        zzal(zzamVar22);
                        zzlk zzp2 = zzamVar22.zzp(str6, concat);
                        if (zzp2 != null) {
                            Object obj = zzp2.zze;
                            if (obj instanceof Long) {
                                str2 = "metadata_fingerprint";
                                str3 = str;
                                zzlkVar = new zzlk(str6, zza.zzc, concat, zzav().currentTimeMillis(), Long.valueOf(((Long) obj).longValue() + longValue));
                                zzamVar = this.zze;
                                zzal(zzamVar);
                                if (!zzamVar.zzL(zzlkVar)) {
                                    zzay().zzd().zzd("Too many unique user properties are set. Ignoring user property. appId", zzeu.zzn(str6), this.zzn.zzj().zzf(zzlkVar.zzc), zzlkVar.zze);
                                    zzv().zzN(this.zzF, str6, 9, null, null, 0);
                                }
                                boolean zzai2 = zzln.zzai(zza.zza);
                                boolean equals2 = str3.equals(zza.zza);
                                zzv();
                                zzauVar = zza.zzb;
                                if (zzauVar == null) {
                                }
                                zzam zzamVar62 = this.zze;
                                zzal(zzamVar62);
                                zzak zzm2 = zzamVar62.zzm(zza(), str6, j + 1, true, zzai2, false, equals2, false);
                                long j52 = zzm2.zzb;
                                zzg();
                                intValue = j52 - ((Integer) zzeh.zzj.zza(null)).intValue();
                                if (intValue > 0) {
                                }
                            }
                        }
                        String str8 = str;
                        zzam zzamVar23 = this.zze;
                        zzal(zzamVar23);
                        int zze = zzg().zze(str6, zzeh.zzD) - 1;
                        Preconditions.checkNotEmpty(str6);
                        zzamVar23.zzg();
                        zzamVar23.zzW();
                        SQLiteDatabase zzh = zzamVar23.zzh();
                        String str9 = str8;
                        String[] strArr = new String[3];
                        strArr[0] = str6;
                        strArr[1] = str6;
                        str2 = "metadata_fingerprint";
                        strArr[2] = String.valueOf(zze);
                        zzh.execSQL("delete from user_attributes where app_id=? and name in (select name from user_attributes where app_id=? and name like '_ltv_%' order by set_timestamp desc limit ?,10);", strArr);
                        str3 = str9;
                        zzlkVar = new zzlk(str6, zza.zzc, concat, zzav().currentTimeMillis(), Long.valueOf(longValue));
                        zzamVar = this.zze;
                        zzal(zzamVar);
                        if (!zzamVar.zzL(zzlkVar)) {
                        }
                        boolean zzai22 = zzln.zzai(zza.zza);
                        boolean equals22 = str3.equals(zza.zza);
                        zzv();
                        zzauVar = zza.zzb;
                        if (zzauVar == null) {
                        }
                        zzam zzamVar622 = this.zze;
                        zzal(zzamVar622);
                        zzak zzm22 = zzamVar622.zzm(zza(), str6, j + 1, true, zzai22, false, equals22, false);
                        long j522 = zzm22.zzb;
                        zzg();
                        intValue = j522 - ((Integer) zzeh.zzj.zza(null)).intValue();
                        if (intValue > 0) {
                        }
                    }
                }
                str2 = "metadata_fingerprint";
                str3 = str;
                boolean zzai222 = zzln.zzai(zza.zza);
                boolean equals222 = str3.equals(zza.zza);
                zzv();
                zzauVar = zza.zzb;
                if (zzauVar == null) {
                }
                zzam zzamVar6222 = this.zze;
                zzal(zzamVar6222);
                zzak zzm222 = zzamVar6222.zzm(zza(), str6, j + 1, true, zzai222, false, equals222, false);
                long j5222 = zzm222.zzb;
                zzg();
                intValue = j5222 - ((Integer) zzeh.zzj.zza(null)).intValue();
                if (intValue > 0) {
                }
            }
            z = true;
            if (!"_iap".equals(zza.zza)) {
            }
            zzg = zza.zzb.zzg("currency");
            if (z) {
            }
            if (!TextUtils.isEmpty(zzg)) {
            }
            str2 = "metadata_fingerprint";
            str3 = str;
            boolean zzai2222 = zzln.zzai(zza.zza);
            boolean equals2222 = str3.equals(zza.zza);
            zzv();
            zzauVar = zza.zzb;
            if (zzauVar == null) {
            }
            zzam zzamVar62222 = this.zze;
            zzal(zzamVar62222);
            zzak zzm2222 = zzamVar62222.zzm(zza(), str6, j + 1, true, zzai2222, false, equals2222, false);
            long j52222 = zzm2222.zzb;
            zzg();
            intValue = j52222 - ((Integer) zzeh.zzj.zza(null)).intValue();
            if (intValue > 0) {
            }
        } finally {
            zzam zzamVar24 = this.zze;
            zzal(zzamVar24);
            zzamVar24.zzx();
        }
    }

    final boolean zzZ() {
        zzaz().zzg();
        FileLock fileLock = this.zzw;
        if (fileLock != null && fileLock.isValid()) {
            zzay().zzj().zza("Storage concurrent access okay");
            return true;
        }
        this.zze.zzs.zzf();
        try {
            FileChannel channel = new RandomAccessFile(new File(this.zzn.zzau().getFilesDir(), "google_app_measurement.db"), "rw").getChannel();
            this.zzx = channel;
            FileLock tryLock = channel.tryLock();
            this.zzw = tryLock;
            if (tryLock != null) {
                zzay().zzj().zza("Storage concurrent access okay");
                return true;
            }
            zzay().zzd().zza("Storage concurrent data access panic");
            return false;
        } catch (FileNotFoundException e) {
            zzay().zzd().zzb("Failed to acquire storage lock", e);
            return false;
        } catch (IOException e2) {
            zzay().zzd().zzb("Failed to access storage lock file", e2);
            return false;
        } catch (OverlappingFileLockException e3) {
            zzay().zzk().zzb("Storage lock already acquired", e3);
            return false;
        }
    }

    final long zza() {
        long currentTimeMillis = zzav().currentTimeMillis();
        zzka zzkaVar = this.zzk;
        zzkaVar.zzW();
        zzkaVar.zzg();
        long zza = zzkaVar.zze.zza();
        if (zza == 0) {
            zza = zzkaVar.zzs.zzv().zzG().nextInt(86400000) + 1;
            zzkaVar.zze.zzb(zza);
        }
        return ((((currentTimeMillis + zza) / 1000) / 60) / 60) / 24;
    }

    @Override
    public final Context zzau() {
        return this.zzn.zzau();
    }

    @Override
    public final Clock zzav() {
        return ((zzge) Preconditions.checkNotNull(this.zzn)).zzav();
    }

    @Override
    public final zzab zzaw() {
        throw null;
    }

    @Override
    public final zzeu zzay() {
        return ((zzge) Preconditions.checkNotNull(this.zzn)).zzay();
    }

    @Override
    public final zzgb zzaz() {
        return ((zzge) Preconditions.checkNotNull(this.zzn)).zzaz();
    }

    final zzh zzd(zzq zzqVar) {
        zzaz().zzg();
        zzB();
        Preconditions.checkNotNull(zzqVar);
        Preconditions.checkNotEmpty(zzqVar.zza);
        zzpc.zzc();
        zzld zzldVar = null;
        if (zzg().zzs(zzqVar.zza, zzeh.zzaA) && !zzqVar.zzw.isEmpty()) {
            this.zzC.put(zzqVar.zza, new zzle(this, zzqVar.zzw));
        }
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        zzh zzj = zzamVar.zzj(zzqVar.zza);
        zzai zzc = zzh(zzqVar.zza).zzc(zzai.zzb(zzqVar.zzv));
        String zzf = zzc.zzi(zzah.AD_STORAGE) ? this.zzk.zzf(zzqVar.zza, zzqVar.zzo) : "";
        if (zzj == null) {
            zzj = new zzh(this.zzn, zzqVar.zza);
            if (zzc.zzi(zzah.ANALYTICS_STORAGE)) {
                zzj.zzH(zzw(zzc));
            }
            if (zzc.zzi(zzah.AD_STORAGE)) {
                zzj.zzae(zzf);
            }
        } else if (zzc.zzi(zzah.AD_STORAGE) && zzf != null && !zzf.equals(zzj.zzA())) {
            zzj.zzae(zzf);
            if ((!zzg().zzs(null, zzeh.zzaj) || zzqVar.zzo) && !"00000000-0000-0000-0000-000000000000".equals(this.zzk.zzd(zzqVar.zza, zzc).first)) {
                zzj.zzH(zzw(zzc));
                zzam zzamVar2 = this.zze;
                zzal(zzamVar2);
                if (zzamVar2.zzp(zzqVar.zza, "_id") != null) {
                    zzam zzamVar3 = this.zze;
                    zzal(zzamVar3);
                    if (zzamVar3.zzp(zzqVar.zza, "_lair") == null) {
                        zzlk zzlkVar = new zzlk(zzqVar.zza, "auto", "_lair", zzav().currentTimeMillis(), 1L);
                        zzam zzamVar4 = this.zze;
                        zzal(zzamVar4);
                        zzamVar4.zzL(zzlkVar);
                    }
                }
            }
        } else if (TextUtils.isEmpty(zzj.zzu()) && zzc.zzi(zzah.ANALYTICS_STORAGE)) {
            zzj.zzH(zzw(zzc));
        }
        zzj.zzW(zzqVar.zzb);
        zzj.zzF(zzqVar.zzq);
        if (!TextUtils.isEmpty(zzqVar.zzk)) {
            zzj.zzV(zzqVar.zzk);
        }
        long j = zzqVar.zze;
        if (j != 0) {
            zzj.zzX(j);
        }
        if (!TextUtils.isEmpty(zzqVar.zzc)) {
            zzj.zzJ(zzqVar.zzc);
        }
        zzj.zzK(zzqVar.zzj);
        String str = zzqVar.zzd;
        if (str != null) {
            zzj.zzI(str);
        }
        zzj.zzS(zzqVar.zzf);
        zzj.zzac(zzqVar.zzh);
        if (!TextUtils.isEmpty(zzqVar.zzg)) {
            zzj.zzY(zzqVar.zzg);
        }
        zzj.zzG(zzqVar.zzo);
        zzj.zzad(zzqVar.zzr);
        zzj.zzT(zzqVar.zzs);
        zzpi.zzc();
        if (zzg().zzs(null, zzeh.zzay)) {
            zzj.zzag(zzqVar.zzx);
        }
        zzny.zzc();
        if (zzg().zzs(null, zzeh.zzaq)) {
            zzj.zzaf(zzqVar.zzt);
        } else {
            zzny.zzc();
            if (zzg().zzs(null, zzeh.zzap)) {
                zzj.zzaf(null);
            }
        }
        if (zzj.zzaj()) {
            zzam zzamVar5 = this.zze;
            zzal(zzamVar5);
            zzamVar5.zzD(zzj);
        }
        return zzj;
    }

    public final zzaa zzf() {
        zzaa zzaaVar = this.zzh;
        zzal(zzaaVar);
        return zzaaVar;
    }

    public final zzag zzg() {
        return ((zzge) Preconditions.checkNotNull(this.zzn)).zzf();
    }

    final zzai zzh(String str) {
        String str2;
        zzai zzaiVar = zzai.zza;
        zzaz().zzg();
        zzB();
        zzai zzaiVar2 = (zzai) this.zzB.get(str);
        if (zzaiVar2 != null) {
            return zzaiVar2;
        }
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        Preconditions.checkNotNull(str);
        zzamVar.zzg();
        zzamVar.zzW();
        Cursor cursor = null;
        try {
            try {
                cursor = zzamVar.zzh().rawQuery("select consent_state from consent_settings where app_id=? limit 1;", new String[]{str});
                if (cursor.moveToFirst()) {
                    str2 = cursor.getString(0);
                } else {
                    if (cursor != null) {
                        cursor.close();
                    }
                    str2 = "G1";
                }
                zzai zzb2 = zzai.zzb(str2);
                zzV(str, zzb2);
                return zzb2;
            } catch (SQLiteException e) {
                zzamVar.zzs.zzay().zzd().zzc("Database error", "select consent_state from consent_settings where app_id=? limit 1;", e);
                throw e;
            }
        } finally {
            if (cursor != null) {
                cursor.close();
            }
        }
    }

    public final zzam zzi() {
        zzam zzamVar = this.zze;
        zzal(zzamVar);
        return zzamVar;
    }

    public final zzep zzj() {
        return this.zzn.zzj();
    }

    public final zzfa zzl() {
        zzfa zzfaVar = this.zzd;
        zzal(zzfaVar);
        return zzfaVar;
    }

    public final zzfc zzm() {
        zzfc zzfcVar = this.zzf;
        if (zzfcVar != null) {
            return zzfcVar;
        }
        throw new IllegalStateException("Network broadcast receiver not created");
    }

    public final zzfv zzo() {
        zzfv zzfvVar = this.zzc;
        zzal(zzfvVar);
        return zzfvVar;
    }

    final zzge zzq() {
        return this.zzn;
    }

    public final zzio zzr() {
        zzio zzioVar = this.zzj;
        zzal(zzioVar);
        return zzioVar;
    }

    public final zzka zzs() {
        return this.zzk;
    }

    public final zzlh zzu() {
        zzlh zzlhVar = this.zzi;
        zzal(zzlhVar);
        return zzlhVar;
    }

    public final zzln zzv() {
        return ((zzge) Preconditions.checkNotNull(this.zzn)).zzv();
    }

    final String zzw(zzai zzaiVar) {
        if (!zzaiVar.zzi(zzah.ANALYTICS_STORAGE)) {
            return null;
        }
        byte[] bArr = new byte[16];
        zzv().zzG().nextBytes(bArr);
        return String.format(Locale.US, "%032x", new BigInteger(1, bArr));
    }

    final String zzx(zzq zzqVar) {
        try {
            return (String) zzaz().zzh(new zzky(this, zzqVar)).get(30000L, TimeUnit.MILLISECONDS);
        } catch (InterruptedException | ExecutionException | TimeoutException e) {
            zzay().zzd().zzc("Failed to get app instance id. appId", zzeu.zzn(zzqVar.zza), e);
            return null;
        }
    }

    final void zzz(Runnable runnable) {
        zzaz().zzg();
        if (this.zzq == null) {
            this.zzq = new ArrayList();
        }
        this.zzq.add(runnable);
    }
}
