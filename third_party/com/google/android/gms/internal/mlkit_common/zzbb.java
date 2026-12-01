package com.google.android.gms.internal.mlkit_common;

import java.util.Collection;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

public abstract class zzbb extends zzaf implements ExecutorService {
    protected zzbb() {
    }

    @Override
    public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
        return zzb().awaitTermination(j, timeUnit);
    }

    @Override
    public void execute(Runnable runnable) {
        zzb().execute(runnable);
    }

    @Override
    public final List invokeAll(Collection collection) throws InterruptedException {
        return zzb().invokeAll(collection);
    }

    @Override
    public final Object invokeAny(Collection collection) throws InterruptedException, ExecutionException {
        return zzb().invokeAny(collection);
    }

    @Override
    public final boolean isShutdown() {
        return zzb().isShutdown();
    }

    @Override
    public final boolean isTerminated() {
        return zzb().isTerminated();
    }

    @Override
    public final void shutdown() {
        zzb().shutdown();
    }

    @Override
    public final List shutdownNow() {
        return zzb().shutdownNow();
    }

    @Override
    public final Future submit(Runnable runnable) {
        return zzb().submit(runnable);
    }

    @Override
    protected Object zza() {
        throw null;
    }

    protected abstract ExecutorService zzb();

    @Override
    public final List invokeAll(Collection collection, long j, TimeUnit timeUnit) throws InterruptedException {
        return zzb().invokeAll(collection, j, timeUnit);
    }

    @Override
    public final Object invokeAny(Collection collection, long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return zzb().invokeAny(collection, j, timeUnit);
    }

    @Override
    public final Future submit(Runnable runnable, Object obj) {
        return zzb().submit(runnable, obj);
    }

    @Override
    public final Future submit(Callable callable) {
        return zzb().submit(callable);
    }
}
