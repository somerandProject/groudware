package com.google.android.gms.internal.mlkit_vision_segmentation_bundled;

import java.util.AbstractMap;
import java.util.Collection;
import java.util.Set;
import javax.annotation.CheckForNull;

abstract class zzbh extends AbstractMap {

    @CheckForNull
    private transient Set zza;

    @CheckForNull
    private transient Set zzb;

    @CheckForNull
    private transient Collection zzc;

    zzbh() {
    }

    @Override
    public final Set entrySet() {
        Set set = this.zza;
        if (set != null) {
            return set;
        }
        Set zza = zza();
        this.zza = zza;
        return zza;
    }

    @Override
    public Set keySet() {
        Set set = this.zzb;
        if (set != null) {
            return set;
        }
        zzbf zzbfVar = new zzbf(this);
        this.zzb = zzbfVar;
        return zzbfVar;
    }

    @Override
    public final Collection values() {
        Collection collection = this.zzc;
        if (collection != null) {
            return collection;
        }
        zzbg zzbgVar = new zzbg(this);
        this.zzc = zzbgVar;
        return zzbgVar;
    }

    abstract Set zza();
}
