package com.google.android.gms.internal.mlkit_vision_mediapipe;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

public final class zzaa extends Exception {
    zzaa(@NullableDecl Throwable th, zzak zzakVar, StackTraceElement[] stackTraceElementArr) {
        super(zzakVar.toString(), th);
        setStackTrace(stackTraceElementArr);
    }

    @Override
    public final Throwable fillInStackTrace() {
        return this;
    }
}
