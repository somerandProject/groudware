package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.util.Iterator;

public class zzai {
    private final String zza;
    private final Class zzb;
    private final boolean zzc;
    private final boolean zzd;
    private final long zze;

    protected zzai(String str, Class cls, boolean z) {
        this(str, cls, z, true);
    }

    public static zzai zzd(String str, Class cls) {
        return new zzai(str, cls, false, false);
    }

    public final String toString() {
        String name = getClass().getName();
        String str = this.zza;
        String name2 = this.zzb.getName();
        int length = String.valueOf(name).length();
        StringBuilder sb = new StringBuilder(length + 3 + str.length() + String.valueOf(name2).length());
        sb.append(name);
        sb.append("/");
        sb.append(str);
        sb.append("[");
        sb.append(name2);
        sb.append("]");
        return sb.toString();
    }

    protected void zza(Iterator it, zzah zzahVar) {
        while (it.hasNext()) {
            zzb(it.next(), zzahVar);
        }
    }

    protected void zzb(Object obj, zzah zzahVar) {
        zzahVar.zza(this.zza, obj);
    }

    public final long zzc() {
        return this.zze;
    }

    public final Object zze(Object obj) {
        return this.zzb.cast(obj);
    }

    public final String zzf() {
        return this.zza;
    }

    public final void zzg(Object obj, zzah zzahVar) {
        if (!this.zzd || zzbs.zza() <= 20) {
            zzb(obj, zzahVar);
        } else {
            zzahVar.zza(this.zza, obj);
        }
    }

    public final void zzh(Iterator it, zzah zzahVar) {
        if (!this.zzc) {
            throw new IllegalStateException("non repeating key");
        }
        if (!this.zzd || zzbs.zza() <= 20) {
            zza(it, zzahVar);
        } else {
            while (it.hasNext()) {
                zzahVar.zza(this.zza, it.next());
            }
        }
    }

    public final boolean zzi() {
        return this.zzc;
    }

    private zzai(String str, Class cls, boolean z, boolean z2) {
        zzdk.zzb(str);
        this.zza = str;
        this.zzb = cls;
        this.zzc = z;
        this.zzd = z2;
        int identityHashCode = System.identityHashCode(this);
        long j = 0;
        for (int i = 0; i < 5; i++) {
            j |= 1 << (identityHashCode & 63);
            identityHashCode >>>= 6;
        }
        this.zze = j;
    }
}
