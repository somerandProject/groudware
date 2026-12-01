package com.amazonaws.services.chime.sdk.meetings.utils;

import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bJ\u0006\u0010\t\u001a\u00020\bR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;", "", "releaseCallback", "Ljava/lang/Runnable;", "(Ljava/lang/Runnable;)V", "refCount", "Ljava/util/concurrent/atomic/AtomicInteger;", "release", "", "retain", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class RefCountDelegate {
    private final AtomicInteger refCount;
    private final Runnable releaseCallback;

    public RefCountDelegate(Runnable releaseCallback) {
        Intrinsics.checkParameterIsNotNull(releaseCallback, "releaseCallback");
        this.releaseCallback = releaseCallback;
        this.refCount = new AtomicInteger(1);
    }

    public final void retain() {
        if (!(this.refCount.incrementAndGet() >= 2)) {
            throw new IllegalStateException("retain() called on an object with refcount < 1".toString());
        }
    }

    public final void release() {
        int decrementAndGet = this.refCount.decrementAndGet();
        if (!(decrementAndGet >= 0)) {
            throw new IllegalStateException("release() called on an object with refcount < 1".toString());
        }
        if (decrementAndGet == 0) {
            this.releaseCallback.run();
        }
    }
}
