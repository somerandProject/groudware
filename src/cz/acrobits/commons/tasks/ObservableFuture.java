package cz.acrobits.commons.tasks;

import com.android.tools.r8.annotations.SynthesizedClass;
import com.google.common.util.concurrent.ListenableFuture;
import cz.acrobits.commons.tasks.ObservableFuture;
import j$.util.function.Consumer;
import j$.util.function.Function;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

public interface ObservableFuture<T> extends Future<T> {

    public interface Emitter<T> {
        void cancel();

        void finish(T t);
    }

    ObservableFuture<T> flatMap(Function<T, ObservableFuture<T>> function);

    ObservableFuture<T> flatMap(Function<T, ObservableFuture<T>> function, Executor executor);

    ObservableFuture<T> whenCanceled(Runnable runnable);

    ObservableFuture<T> whenCanceled(Runnable runnable, Executor executor);

    ObservableFuture<T> whenDone(Consumer<T> consumer);

    ObservableFuture<T> whenDone(Consumer<T> consumer, Executor executor);

    @SynthesizedClass(kind = "$-CC")
    public final class CC<T> {
        public static Object lambda$canceled$1() throws Exception {
            return null;
        }

        public static Object lambda$done$0(Object obj) throws Exception {
            return obj;
        }

        public static <T> ObservableFuture<T> done(final T t) {
            ObservableFutureTask observableFutureTask = new ObservableFutureTask(new Callable() {
                @Override
                public final Object call() {
                    return ObservableFuture.CC.lambda$done$0(t);
                }
            });
            observableFutureTask.run();
            return observableFutureTask;
        }

        public static <T> ObservableFuture<T> canceled() {
            ObservableFutureTask observableFutureTask = new ObservableFutureTask(new Callable() {
                @Override
                public final Object call() {
                    return ObservableFuture.CC.lambda$canceled$1();
                }
            });
            observableFutureTask.cancel(false);
            return observableFutureTask;
        }

        public static <T> ObservableFuture<T> create(Consumer<Emitter<T>> consumer) {
            final DeferredCallable<T> deferredCallable = new DeferredCallable<T>() {
                private T mValue;

                @Override
                public T call() {
                    return this.mValue;
                }

                @Override
                public void setValue(T t) {
                    this.mValue = t;
                }
            };
            final ObservableFutureTask observableFutureTask = new ObservableFutureTask(deferredCallable);
            consumer.accept(new Emitter<T>() {
                @Override
                public void cancel() {
                    ObservableFutureTask.this.cancel(false);
                }

                @Override
                public synchronized void finish(T t) {
                    deferredCallable.setValue(t);
                    ObservableFutureTask.this.run();
                }
            });
            return observableFutureTask;
        }

        public static <T> ObservableFuture<T> fromListenableFuture(ListenableFuture<T> listenableFuture) {
            return fromListenableFuture(listenableFuture, ConcurrentCompat.api.get().commonPool());
        }

        public static <T> ObservableFuture<T> fromListenableFuture(final ListenableFuture<T> listenableFuture, final Executor executor) {
            return create(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    r0.addListener(new Runnable() {
                        @Override
                        public final void run() {
                            ObservableFuture.CC.lambda$fromListenableFuture$2(ListenableFuture.this, r2);
                        }
                    }, executor);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }

        public static void lambda$fromListenableFuture$2(ListenableFuture listenableFuture, Emitter emitter) {
            try {
                if (listenableFuture.isDone()) {
                    emitter.finish(listenableFuture.get());
                } else {
                    emitter.cancel();
                }
            } catch (InterruptedException | ExecutionException unused) {
                emitter.cancel();
            }
        }
    }
}
