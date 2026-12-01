package cz.acrobits.commons.tasks;

import cz.acrobits.commons.tasks.ObservableFuture;
import j$.util.function.Consumer;
import j$.util.function.Function;
import java.util.Objects;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.FutureTask;

public final class ObservableFutureTask<T> extends FutureTask<T> implements ObservableFuture<T> {
    private final RunnableList mCanceledCallbacks;
    private final ConsumerList<T> mDoneCallbacks;

    public ObservableFutureTask(Callable<T> callable) {
        super(callable);
        this.mDoneCallbacks = new ConsumerList<>();
        this.mCanceledCallbacks = new RunnableList();
    }

    @Override
    protected void done() {
        if (isDone() && !isCancelled()) {
            try {
                this.mDoneCallbacks.accept(get());
            } catch (InterruptedException | ExecutionException unused) {
            }
        } else if (isCancelled()) {
            this.mCanceledCallbacks.run();
        }
    }

    @Override
    public ObservableFuture<T> whenDone(Consumer<T> consumer) {
        this.mDoneCallbacks.add(consumer);
        return this;
    }

    @Override
    public ObservableFuture<T> whenDone(Consumer<T> consumer, Executor executor) {
        this.mDoneCallbacks.add(consumer, executor);
        return this;
    }

    @Override
    public ObservableFuture<T> whenCanceled(Runnable runnable) {
        this.mCanceledCallbacks.add(runnable);
        return this;
    }

    @Override
    public ObservableFuture<T> whenCanceled(Runnable runnable, Executor executor) {
        this.mCanceledCallbacks.add(runnable, executor);
        return this;
    }

    @Override
    public ObservableFuture<T> flatMap(final Function<T, ObservableFuture<T>> function) {
        return ObservableFuture.CC.create(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ObservableFutureTask.this.m329lambda$flatMap$1$czacrobitscommonstasksObservableFutureTask(function, (ObservableFuture.Emitter) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m329lambda$flatMap$1$czacrobitscommonstasksObservableFutureTask(final Function function, final ObservableFuture.Emitter emitter) {
        whenDone(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ObservableFutureTask.lambda$flatMap$0(Function.this, emitter, obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    static void lambda$flatMap$0(Function function, ObservableFuture.Emitter emitter, Object obj) {
        ObservableFuture observableFuture = (ObservableFuture) function.apply(obj);
        Objects.requireNonNull(emitter);
        ObservableFuture<T> whenDone = observableFuture.whenDone(new ObservableFutureTask$$ExternalSyntheticLambda1(emitter));
        Objects.requireNonNull(emitter);
        whenDone.whenCanceled(new ObservableFutureTask$$ExternalSyntheticLambda0(emitter));
    }

    @Override
    public ObservableFuture<T> flatMap(final Function<T, ObservableFuture<T>> function, final Executor executor) {
        return ObservableFuture.CC.create(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ObservableFutureTask.this.m330lambda$flatMap$3$czacrobitscommonstasksObservableFutureTask(function, executor, (ObservableFuture.Emitter) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m330lambda$flatMap$3$czacrobitscommonstasksObservableFutureTask(final Function function, final Executor executor, final ObservableFuture.Emitter emitter) {
        whenDone(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ObservableFutureTask.lambda$flatMap$2(Function.this, emitter, executor, obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }, executor);
    }

    static void lambda$flatMap$2(Function function, ObservableFuture.Emitter emitter, Executor executor, Object obj) {
        ObservableFuture observableFuture = (ObservableFuture) function.apply(obj);
        Objects.requireNonNull(emitter);
        ObservableFuture<T> whenDone = observableFuture.whenDone(new ObservableFutureTask$$ExternalSyntheticLambda1(emitter), executor);
        Objects.requireNonNull(emitter);
        whenDone.whenCanceled(new ObservableFutureTask$$ExternalSyntheticLambda0(emitter), executor);
    }
}
