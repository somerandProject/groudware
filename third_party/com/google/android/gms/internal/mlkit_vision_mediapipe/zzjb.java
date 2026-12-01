package com.google.android.gms.internal.mlkit_vision_mediapipe;

import java.io.IOException;

public class zzjb extends IOException {
    private zzjz zza;

    public zzjb(IOException iOException) {
        super(iOException.getMessage(), iOException);
        this.zza = null;
    }

    static zzja zza() {
        return new zzja("Protocol message tag had invalid wire type.");
    }

    static zzjb zzb() {
        return new zzjb("Protocol message contained an invalid tag (zero).");
    }

    static zzjb zzc() {
        return new zzjb("Protocol message had invalid UTF-8.");
    }

    static zzjb zzd() {
        return new zzjb("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
    }

    static zzjb zze() {
        return new zzjb("Failed to parse the message.");
    }

    static zzjb zzg() {
        return new zzjb("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
    }

    public final zzjb zzf(zzjz zzjzVar) {
        this.zza = zzjzVar;
        return this;
    }

    public zzjb(String str) {
        super(str);
        this.zza = null;
    }
}
