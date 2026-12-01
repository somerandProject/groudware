package com.google.android.gms.internal.mlkit_vision_mediapipe;

import androidx.core.os.EnvironmentCompat;

public enum zzgc {
    OK("ok"),
    CANCELLED("canceled"),
    UNKNOWN(EnvironmentCompat.MEDIA_UNKNOWN),
    INVALID_ARGUMENT("invalid argument"),
    DEADLINE_EXCEEDED("deadline exceeded"),
    NOT_FOUND("not found"),
    ALREADY_EXISTS("already exists"),
    PERMISSION_DENIED("permission denied"),
    RESOURCE_EXHAUSTED("resource exhausted"),
    FAILED_PRECONDITION("failed precondition"),
    ABORTED("aborted"),
    OUT_OF_RANGE("out of range"),
    UNIMPLEMENTED("unimplemented"),
    INTERNAL("internal"),
    UNAVAILABLE("unavailable"),
    DATA_LOSS("data loss"),
    UNAUTHENTICATED("unauthenticated");

    private final String zzs;

    zzgc(String str) {
        this.zzs = str;
    }

    public final String zza() {
        return this.zzs;
    }
}
