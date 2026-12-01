package com.google.android.gms.internal.mlkit_vision_mediapipe;

import com.google.research.xeno.effect.AssetRegistry;
import com.google.research.xeno.effect.AssetRegistryService;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

public final class zzfy {
    private static final zzm zza = zzm.zzh("com/google/mediapipe/framework/Graph");
    private final List zzc = new ArrayList();
    private final Map zzd = new HashMap();
    private final Map zze = new HashMap();
    private boolean zzf = false;
    private boolean zzg = false;
    private final Map zzh = new HashMap();
    private final Object zzi = new Object();
    private long zzb = zzn();

    private final native long zzn();

    private final native long zzo(long j);

    private final native void zzp(long j, List list, zzgi zzgiVar, boolean z);

    private final native void zzq(long j);

    private final native void zzr(long j, byte[] bArr);

    private final native void zzs(long j, String str, long j2, long j3);

    private final native void zzt(long j);

    private final native void zzu(long j, String[] strArr, long[] jArr, String[] strArr2, long[] jArr2);

    private final native void zzv(long j);

    private static void zzw(Map map, String[] strArr, long[] jArr) {
        if (map.size() != strArr.length || map.size() != jArr.length) {
            throw new RuntimeException("Input array length doesn't match the map size!");
        }
        int i = 0;
        for (Map.Entry entry : map.entrySet()) {
            strArr[i] = (String) entry.getKey();
            jArr[i] = ((zzge) entry.getValue()).zza();
            i++;
        }
    }

    public final synchronized long zza() {
        return this.zzb;
    }

    public final zzga zzb() {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called already.");
        return new zzga(zzo(this.zzb), this);
    }

    public final synchronized void zzc(String str, zzge zzgeVar, long j) {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called.");
        if (this.zzg) {
            zzs(this.zzb, str, zzgeVar.zza(), j);
            zzgeVar.zze();
            return;
        }
        zzge zzc = zzgeVar.zzc();
        if (!this.zzh.containsKey(str)) {
            this.zzh.put(str, new ArrayList());
        }
        List list = (List) this.zzh.get(str);
        if (list.size() <= 20) {
            list.add(new zzfx(zzc, Long.valueOf(j), null));
            zzgeVar.zze();
            return;
        }
        for (Map.Entry entry : this.zze.entrySet()) {
            if (entry.getValue() == null) {
                ((zzj) zza.zzc().zzg("com/google/mediapipe/framework/Graph", "addPacketToBuffer", 559, "Graph.java")).zzn("Stream: %s might be missing.", entry.getKey());
            }
        }
        throw new RuntimeException("Graph is not started because of missing streams");
    }

    public final synchronized void zzd(List list, zzgi zzgiVar) {
        zze(list, zzgiVar, false);
    }

    public final synchronized void zze(List list, zzgi zzgiVar, boolean z) {
        boolean z2 = true;
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called already.");
        if (this.zzg || this.zzf) {
            z2 = false;
        }
        zze.zza(z2);
        this.zzc.add(zzgiVar);
        zzp(this.zzb, list, zzgiVar, false);
    }

    public final synchronized void zzf() {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called.");
        zzq(this.zzb);
    }

    public final synchronized void zzg(zzez zzezVar) {
        zzh(zzezVar.zzl());
    }

    public final synchronized void zzh(byte[] bArr) {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called already.");
        zzr(this.zzb, bArr);
    }

    public final synchronized void zzi(Map map) {
        boolean z = true;
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called.");
        if (this.zzg || this.zzf) {
            z = false;
        }
        zze.zza(z);
        for (Map.Entry entry : map.entrySet()) {
            this.zzd.put((String) entry.getKey(), ((zzge) entry.getValue()).zzc());
        }
    }

    public final synchronized void zzj(zzgb zzgbVar, Object obj) {
        ((AssetRegistryService) zzgbVar).nativeInstallServiceObject(this.zzb, ((AssetRegistry) obj).zza());
    }

    public final synchronized void zzk() {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called.");
        this.zzf = true;
        Iterator it = this.zze.entrySet().iterator();
        while (it.hasNext()) {
            if (((Map.Entry) it.next()).getValue() == null) {
                ((zzj) zza.zzb().zzg("com/google/mediapipe/framework/Graph", "startRunningGraph", 314, "Graph.java")).zzm("MediaPipe graph won't start until all stream headers are available.");
                return;
            }
        }
        String[] strArr = new String[this.zzd.size()];
        long[] jArr = new long[this.zzd.size()];
        zzw(this.zzd, strArr, jArr);
        String[] strArr2 = new String[this.zze.size()];
        long[] jArr2 = new long[this.zze.size()];
        zzw(this.zze, strArr2, jArr2);
        zzu(this.zzb, strArr, jArr, strArr2, jArr2);
        this.zzg = true;
        if (this.zzh.isEmpty()) {
            return;
        }
        for (Map.Entry entry : this.zzh.entrySet()) {
            ArrayList arrayList = (ArrayList) entry.getValue();
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                zzfx zzfxVar = (zzfx) arrayList.get(i);
                try {
                    zzs(this.zzb, (String) entry.getKey(), zzfxVar.zza.zza(), zzfxVar.zzb.longValue());
                    zzfxVar.zza.zze();
                } catch (zzgd e) {
                    ((zzj) zza.zzc().zzg("com/google/mediapipe/framework/Graph", "moveBufferedPacketsToInputStream", 578, "Graph.java")).zzo("AddPacket for stream: %s failed: %s.", entry.getKey(), e.getMessage());
                    throw e;
                }
            }
        }
        this.zzh.clear();
    }

    public final synchronized void zzl() {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called already.");
        Iterator it = this.zzd.entrySet().iterator();
        while (it.hasNext()) {
            ((zzge) ((Map.Entry) it.next()).getValue()).zze();
        }
        this.zzd.clear();
        for (Map.Entry entry : this.zze.entrySet()) {
            if (entry.getValue() != null) {
                ((zzge) entry.getValue()).zze();
            }
        }
        this.zze.clear();
        Iterator it2 = this.zzh.entrySet().iterator();
        while (it2.hasNext()) {
            ArrayList arrayList = (ArrayList) ((Map.Entry) it2.next()).getValue();
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                ((zzfx) arrayList.get(i)).zza.zze();
            }
        }
        this.zzh.clear();
        synchronized (this.zzi) {
            long j = this.zzb;
            if (j != 0) {
                zzt(j);
                this.zzb = 0L;
            }
        }
        this.zzc.clear();
    }

    public final synchronized void zzm() {
        zze.zzb(this.zzb != 0, "Invalid context, tearDown() might have been called.");
        zzv(this.zzb);
    }
}
