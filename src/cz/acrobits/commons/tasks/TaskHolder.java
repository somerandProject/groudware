package cz.acrobits.commons.tasks;

import android.os.Handler;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.util.ThreadUtil;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.UUID;

public class TaskHolder implements Disposable {
    private final Map<UUID, Disposable> mRunnableMap = new HashMap();

    @Override
    public void dispose() {
        HashMap hashMap;
        synchronized (this) {
            hashMap = new HashMap(this.mRunnableMap);
            this.mRunnableMap.clear();
        }
        Iterator it = hashMap.values().iterator();
        while (it.hasNext()) {
            ((Disposable) it.next()).dispose();
        }
    }

    @Override
    public synchronized boolean isDisposed() {
        return this.mRunnableMap.isEmpty();
    }

    public Disposable fromRunnable(Runnable runnable) throws IllegalStateException {
        return fromRunnable(runnable, 0L);
    }

    public Disposable fromRunnable(Runnable runnable, long j) throws IllegalStateException {
        return fromRunnable(runnable, ThreadUtil.getCurrentHandler(), j);
    }

    public Disposable fromRunnable(Runnable runnable, Handler handler) throws IllegalStateException {
        return fromRunnable(runnable, handler, 0L);
    }

    public synchronized Disposable fromRunnable(final Runnable runnable, final Handler handler, long j) throws IllegalStateException {
        Disposable fromRunnable;
        Objects.requireNonNull(runnable, "runnable is null");
        Objects.requireNonNull(handler, "handler is null");
        final UUID generateUUID = generateUUID();
        final Runnable runnable2 = new Runnable() {
            @Override
            public final void run() {
                TaskHolder.this.m331lambda$fromRunnable$0$czacrobitscommonstasksTaskHolder(generateUUID, runnable);
            }
        };
        fromRunnable = Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                TaskHolder.this.m332lambda$fromRunnable$1$czacrobitscommonstasksTaskHolder(generateUUID, handler, runnable2);
            }
        });
        this.mRunnableMap.put(generateUUID, fromRunnable);
        if (!handler.postDelayed(runnable2, j)) {
            this.mRunnableMap.remove(generateUUID);
            throw new IllegalStateException("Cannot post to handler");
        }
        return fromRunnable;
    }

    public void m331lambda$fromRunnable$0$czacrobitscommonstasksTaskHolder(UUID uuid, Runnable runnable) {
        synchronized (this) {
            Disposable disposable = this.mRunnableMap.get(uuid);
            if (disposable != null) {
                disposable.dispose();
            }
        }
        runnable.run();
    }

    public void m332lambda$fromRunnable$1$czacrobitscommonstasksTaskHolder(UUID uuid, Handler handler, Runnable runnable) {
        synchronized (this) {
            this.mRunnableMap.remove(uuid);
        }
        handler.removeCallbacks(runnable);
    }

    private synchronized UUID generateUUID() {
        UUID randomUUID;
        do {
            randomUUID = UUID.randomUUID();
        } while (this.mRunnableMap.containsKey(randomUUID));
        return randomUUID;
    }
}
