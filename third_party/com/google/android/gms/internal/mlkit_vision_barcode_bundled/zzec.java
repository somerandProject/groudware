package com.google.android.gms.internal.mlkit_vision_barcode_bundled;

import com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzdw;
import com.google.android.gms.internal.mlkit_vision_barcode_bundled.zzec;
import j$.util.concurrent.ConcurrentHashMap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Map;

public abstract class zzec<MessageType extends zzec<MessageType, BuilderType>, BuilderType extends zzdw<MessageType, BuilderType>> extends zzck<MessageType, BuilderType> {
    private static final Map zza = new ConcurrentHashMap();
    protected zzgq zzc = zzgq.zzc();
    protected int zzd = -1;

    public static zzea zzH(zzfl zzflVar, Object obj, zzfl zzflVar2, zzef zzefVar, int i, zzhf zzhfVar, Class cls) {
        return new zzea(zzflVar, obj, zzflVar2, new zzdz(null, i, zzhfVar, false, false), cls);
    }

    static zzec zzI(Class cls) {
        Map map = zza;
        zzec zzecVar = (zzec) map.get(cls);
        if (zzecVar == null) {
            try {
                Class.forName(cls.getName(), true, cls.getClassLoader());
                zzecVar = (zzec) map.get(cls);
            } catch (ClassNotFoundException e) {
                throw new IllegalStateException("Class initialization cannot fail.", e);
            }
        }
        if (zzecVar == null) {
            zzecVar = (zzec) ((zzec) zzgz.zze(cls)).zzg(6, null, null);
            if (zzecVar == null) {
                throw new IllegalStateException();
            }
            map.put(cls, zzecVar);
        }
        return zzecVar;
    }

    protected static zzec zzJ(zzec zzecVar, byte[] bArr, zzdn zzdnVar) throws zzen {
        zzec zzK = zzK(zzecVar, bArr, 0, bArr.length, zzdnVar);
        if (zzK == null || zzK.zzY()) {
            return zzK;
        }
        zzen zzenVar = new zzen(new zzgo(zzK).getMessage());
        zzenVar.zzf(zzK);
        throw zzenVar;
    }

    static zzec zzK(zzec zzecVar, byte[] bArr, int i, int i2, zzdn zzdnVar) throws zzen {
        zzec zzecVar2 = (zzec) zzecVar.zzg(4, null, null);
        try {
            zzgb zzb = zzfu.zza().zzb(zzecVar2.getClass());
            zzb.zzh(zzecVar2, bArr, 0, i2, new zzco(zzdnVar));
            zzb.zzf(zzecVar2);
            if (zzecVar2.zzb == 0) {
                return zzecVar2;
            }
            throw new RuntimeException();
        } catch (zzen e) {
            e.zzf(zzecVar2);
            throw e;
        } catch (IOException e2) {
            if (e2.getCause() instanceof zzen) {
                throw ((zzen) e2.getCause());
            }
            zzen zzenVar = new zzen(e2);
            zzenVar.zzf(zzecVar2);
            throw zzenVar;
        } catch (IndexOutOfBoundsException unused) {
            zzen zzg = zzen.zzg();
            zzg.zzf(zzecVar2);
            throw zzg;
        }
    }

    protected static zzeh zzL() {
        return zzdu.zze();
    }

    protected static zzeh zzM(zzeh zzehVar) {
        int size = zzehVar.size();
        return zzehVar.zzd(size == 0 ? 10 : size + size);
    }

    protected static zzei zzN() {
        return zzed.zzf();
    }

    protected static zzek zzO() {
        return zzfv.zze();
    }

    protected static zzek zzP(zzek zzekVar) {
        int size = zzekVar.size();
        return zzekVar.zzd(size == 0 ? 10 : size + size);
    }

    static Object zzQ(Method method, Object obj, Object... objArr) {
        try {
            return method.invoke(obj, objArr);
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Couldn't use Java reflection to implement protocol message reflection.", e);
        } catch (InvocationTargetException e2) {
            Throwable cause = e2.getCause();
            if (cause instanceof RuntimeException) {
                throw ((RuntimeException) cause);
            }
            if (cause instanceof Error) {
                throw ((Error) cause);
            }
            throw new RuntimeException("Unexpected exception thrown by generated accessor method.", cause);
        }
    }

    protected static Object zzR(zzfl zzflVar, String str, Object[] objArr) {
        return new zzfw(zzflVar, str, objArr);
    }

    protected static void zzS(Class cls, zzec zzecVar) {
        zza.put(cls, zzecVar);
    }

    protected static final boolean zzT(zzec zzecVar, boolean z) {
        byte byteValue = ((Byte) zzecVar.zzg(1, null, null)).byteValue();
        if (byteValue == 1) {
            return true;
        }
        if (byteValue == 0) {
            return false;
        }
        boolean zzj = zzfu.zza().zzb(zzecVar.getClass()).zzj(zzecVar);
        if (z) {
            zzecVar.zzg(2, true != zzj ? null : zzecVar, null);
        }
        return zzj;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            return zzfu.zza().zzb(getClass()).zzi(this, (zzec) obj);
        }
        return false;
    }

    public final int hashCode() {
        int i = this.zzb;
        if (i != 0) {
            return i;
        }
        int zzb = zzfu.zza().zzb(getClass()).zzb(this);
        this.zzb = zzb;
        return zzb;
    }

    public final String toString() {
        return zzfn.zza(this, super.toString());
    }

    @Override
    final int zzB() {
        return this.zzd;
    }

    @Override
    final void zzD(int i) {
        this.zzd = i;
    }

    @Override
    public final int zzE() {
        int i = this.zzd;
        if (i != -1) {
            return i;
        }
        int zza2 = zzfu.zza().zzb(getClass()).zza(this);
        this.zzd = zza2;
        return zza2;
    }

    protected final zzdw zzF() {
        return (zzdw) zzg(5, null, null);
    }

    public final zzdw zzG() {
        zzdw zzdwVar = (zzdw) zzg(5, null, null);
        zzdwVar.zzi(this);
        return zzdwVar;
    }

    @Override
    public final zzfk zzU() {
        return (zzdw) zzg(5, null, null);
    }

    @Override
    public final zzfk zzV() {
        zzdw zzdwVar = (zzdw) zzg(5, null, null);
        zzdwVar.zzi(this);
        return zzdwVar;
    }

    @Override
    public final void zzW(zzdi zzdiVar) throws IOException {
        zzfu.zza().zzb(getClass()).zzm(this, zzdj.zza(zzdiVar));
    }

    @Override
    public final zzfl zzX() {
        return (zzec) zzg(6, null, null);
    }

    @Override
    public final boolean zzY() {
        Boolean bool = Boolean.TRUE;
        return zzT(this, true);
    }

    protected abstract Object zzg(int i, Object obj, Object obj2);
}
