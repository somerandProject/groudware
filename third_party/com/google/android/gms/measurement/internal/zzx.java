package com.google.android.gms.measurement.internal;

import android.util.Log;
import androidx.collection.ArrayMap;
import com.google.android.gms.internal.measurement.zzoe;
import java.util.HashSet;
import java.util.Iterator;

final class zzx extends zzy {
    final zzaa zza;
    private final com.google.android.gms.internal.measurement.zzej zzh;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    zzx(zzaa zzaaVar, String str, int i, com.google.android.gms.internal.measurement.zzej zzejVar) {
        super(str, i);
        this.zza = zzaaVar;
        this.zzh = zzejVar;
    }

    @Override
    final int zza() {
        return this.zzh.zzb();
    }

    @Override
    final boolean zzb() {
        return this.zzh.zzo();
    }

    @Override
    final boolean zzc() {
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:37:0x03fb  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0406 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0407  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x03fe  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final boolean zzd(Long l, Long l2, com.google.android.gms.internal.measurement.zzfs zzfsVar, long j, zzas zzasVar, boolean z) {
        Boolean zzi;
        zzoe.zzc();
        boolean zzs = this.zza.zzs.zzf().zzs(this.zzb, zzeh.zzW);
        long j2 = this.zzh.zzn() ? zzasVar.zze : j;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        r5 = null;
        Boolean bool = null;
        if (Log.isLoggable(this.zza.zzs.zzay().zzq(), 2)) {
            this.zza.zzs.zzay().zzj().zzd("Evaluating filter. audience, filter, event", Integer.valueOf(this.zzc), this.zzh.zzp() ? Integer.valueOf(this.zzh.zzb()) : null, this.zza.zzs.zzj().zzd(this.zzh.zzg()));
            this.zza.zzs.zzay().zzj().zzb("Filter definition", this.zza.zzf.zzu().zzo(this.zzh));
        }
        if (!this.zzh.zzp() || this.zzh.zzb() > 256) {
            this.zza.zzs.zzay().zzk().zzc("Invalid event filter ID. appId, id", zzeu.zzn(this.zzb), String.valueOf(this.zzh.zzp() ? Integer.valueOf(this.zzh.zzb()) : null));
            return false;
        }
        Object[] objArr = this.zzh.zzk() || this.zzh.zzm() || this.zzh.zzn();
        if (z && objArr != true) {
            this.zza.zzs.zzay().zzj().zzc("Event filter already evaluated true and it is not associated with an enhanced audience. audience ID, filter ID", Integer.valueOf(this.zzc), this.zzh.zzp() ? Integer.valueOf(this.zzh.zzb()) : null);
            return true;
        }
        com.google.android.gms.internal.measurement.zzej zzejVar = this.zzh;
        String zzh = zzfsVar.zzh();
        if (zzejVar.zzo()) {
            Boolean zzh2 = zzh(j2, zzejVar.zzf());
            if (zzh2 != null) {
                if (!zzh2.booleanValue()) {
                    bool = false;
                }
            }
            this.zza.zzs.zzay().zzj().zzb("Event filter result", bool != null ? "null" : bool);
            if (bool != null) {
                return false;
            }
            this.zzd = true;
            if (!bool.booleanValue()) {
                return true;
            }
            this.zze = true;
            if (objArr != false && zzfsVar.zzu()) {
                Long valueOf = Long.valueOf(zzfsVar.zzd());
                if (this.zzh.zzm()) {
                    if (zzs && this.zzh.zzo()) {
                        valueOf = l;
                    }
                    this.zzg = valueOf;
                } else {
                    if (zzs && this.zzh.zzo()) {
                        valueOf = l2;
                    }
                    this.zzf = valueOf;
                }
            }
            return true;
        }
        HashSet hashSet = new HashSet();
        Iterator it = zzejVar.zzh().iterator();
        while (true) {
            if (!it.hasNext()) {
                ArrayMap arrayMap = new ArrayMap();
                Iterator it2 = zzfsVar.zzi().iterator();
                while (true) {
                    if (!it2.hasNext()) {
                        Iterator it3 = zzejVar.zzh().iterator();
                        while (true) {
                            if (!it3.hasNext()) {
                                bool = true;
                                break;
                            }
                            com.google.android.gms.internal.measurement.zzel zzelVar = (com.google.android.gms.internal.measurement.zzel) it3.next();
                            boolean z2 = zzelVar.zzh() && zzelVar.zzg();
                            String zze = zzelVar.zze();
                            if (zze.isEmpty()) {
                                this.zza.zzs.zzay().zzk().zzb("Event has empty param name. event", this.zza.zzs.zzj().zzd(zzh));
                                break;
                            }
                            Object obj = arrayMap.get(zze);
                            if (obj instanceof Long) {
                                if (!zzelVar.zzi()) {
                                    this.zza.zzs.zzay().zzk().zzc("No number filter for long param. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                                    break;
                                }
                                Boolean zzh3 = zzh(((Long) obj).longValue(), zzelVar.zzc());
                                if (zzh3 == null) {
                                    break;
                                }
                                if (zzh3.booleanValue() == z2) {
                                    bool = false;
                                    break;
                                }
                            } else if (obj instanceof Double) {
                                if (!zzelVar.zzi()) {
                                    this.zza.zzs.zzay().zzk().zzc("No number filter for double param. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                                    break;
                                }
                                Boolean zzg = zzg(((Double) obj).doubleValue(), zzelVar.zzc());
                                if (zzg == null) {
                                    break;
                                }
                                if (zzg.booleanValue() == z2) {
                                    bool = false;
                                    break;
                                }
                            } else if (obj instanceof String) {
                                if (!zzelVar.zzk()) {
                                    if (!zzelVar.zzi()) {
                                        this.zza.zzs.zzay().zzk().zzc("No filter for String param. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                                        break;
                                    }
                                    String str = (String) obj;
                                    if (!zzlh.zzx(str)) {
                                        this.zza.zzs.zzay().zzk().zzc("Invalid param value for number filter. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                                        break;
                                    }
                                    zzi = zzi(str, zzelVar.zzc());
                                } else {
                                    zzi = zzf((String) obj, zzelVar.zzd(), this.zza.zzs.zzay());
                                }
                                if (zzi == null) {
                                    break;
                                }
                                if (zzi.booleanValue() == z2) {
                                    bool = false;
                                    break;
                                }
                            } else if (obj == null) {
                                this.zza.zzs.zzay().zzj().zzc("Missing param for filter. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                                bool = false;
                            } else {
                                this.zza.zzs.zzay().zzk().zzc("Unknown param type. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zze));
                            }
                        }
                    } else {
                        com.google.android.gms.internal.measurement.zzfw zzfwVar = (com.google.android.gms.internal.measurement.zzfw) it2.next();
                        if (hashSet.contains(zzfwVar.zzg())) {
                            if (!zzfwVar.zzw()) {
                                if (!zzfwVar.zzu()) {
                                    if (!zzfwVar.zzy()) {
                                        this.zza.zzs.zzay().zzk().zzc("Unknown value for param. event, param", this.zza.zzs.zzj().zzd(zzh), this.zza.zzs.zzj().zze(zzfwVar.zzg()));
                                        break;
                                    }
                                    arrayMap.put(zzfwVar.zzg(), zzfwVar.zzh());
                                } else {
                                    arrayMap.put(zzfwVar.zzg(), zzfwVar.zzu() ? Double.valueOf(zzfwVar.zza()) : null);
                                }
                            } else {
                                arrayMap.put(zzfwVar.zzg(), zzfwVar.zzw() ? Long.valueOf(zzfwVar.zzd()) : null);
                            }
                        }
                    }
                }
            } else {
                com.google.android.gms.internal.measurement.zzel zzelVar2 = (com.google.android.gms.internal.measurement.zzel) it.next();
                if (zzelVar2.zze().isEmpty()) {
                    this.zza.zzs.zzay().zzk().zzb("null or empty param name in filter. event", this.zza.zzs.zzj().zzd(zzh));
                    break;
                }
                hashSet.add(zzelVar2.zze());
            }
        }
        this.zza.zzs.zzay().zzj().zzb("Event filter result", bool != null ? "null" : bool);
        if (bool != null) {
        }
    }
}
