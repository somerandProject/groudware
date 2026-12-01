package cz.acrobits.commons.tasks;

import java.util.LinkedList;
import java.util.List;
import java.util.Objects;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

public class RunnableList extends AtomicBoolean implements Runnable {
    private List<RunnableExecutorPair> mRunnableList = new LinkedList();

    public void add(Runnable runnable) {
        add(runnable, ConcurrentCompat.api.get().commonPool());
    }

    public void add(Runnable runnable, Executor executor) {
        Objects.requireNonNull(runnable, "runnable is null");
        Objects.requireNonNull(executor, "executor is null");
        if (isExecuted()) {
            executeListener(runnable, executor);
        } else {
            synchronized (this) {
                this.mRunnableList.add(new RunnableExecutorPair(runnable, executor));
            }
        }
    }

    @Override
    public void run() {
        List<RunnableExecutorPair> list;
        if (compareAndSet(false, true)) {
            synchronized (this) {
                list = this.mRunnableList;
                this.mRunnableList = null;
            }
            for (RunnableExecutorPair runnableExecutorPair : list) {
                executeListener(runnableExecutorPair.runnable, runnableExecutorPair.executor);
            }
        }
    }

    public boolean isExecuted() {
        return get();
    }

    private void executeListener(Runnable runnable, Executor executor) {
        executor.execute(runnable);
    }

    private static final class RunnableExecutorPair {
        final Executor executor;
        final Runnable runnable;

        RunnableExecutorPair(Runnable runnable, Executor executor) {
            this.runnable = runnable;
            this.executor = executor;
        }
    }
}
