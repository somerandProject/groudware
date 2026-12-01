package cz.acrobits.commons.ref;

import android.os.Handler;
import android.os.Looper;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.ref.Last;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Function;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;

public class Last<T> implements Disposable {
    private Runnable mDisposer;
    private T mVal;
    private boolean mDisposed = false;
    private final Set<Runnable> mPostDisposers = new LinkedHashSet();
    private final Set<Consumer<T>> mObservers = new LinkedHashSet();
    private final Handler mHandler = new Handler(Looper.myLooper());

    public interface Acceptor<T> {
        void onDisposed(Runnable runnable);

        void onValue(T t);
    }

    public Last(Consumer<Acceptor<T>> consumer, T t) {
        Objects.requireNonNull(consumer, "holder is null");
        this.mVal = t;
        consumer.accept(new AnonymousClass1());
    }

    class AnonymousClass1 implements Acceptor<T> {
        AnonymousClass1() {
        }

        @Override
        public void onValue(final T t) {
            Last.this.mVal = t;
            Last.this.mHandler.post(new Runnable() {
                @Override
                public final void run() {
                    Last.AnonymousClass1.this.m328lambda$onValue$1$czacrobitscommonsrefLast$1(t);
                }
            });
        }

        public void m328lambda$onValue$1$czacrobitscommonsrefLast$1(final Object obj) {
            Collection.EL.stream(Last.this.mObservers).forEach(new Consumer() {
                @Override
                public final void accept(Object obj2) {
                    ((Consumer) obj2).accept(obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }

        @Override
        public void onDisposed(Runnable runnable) {
            Last.this.mDisposer = runnable;
        }
    }

    public static <T> Last<T> of(Consumer<Acceptor<T>> consumer) {
        return new Last<>(consumer, null);
    }

    public static <T> Last<T> of(Consumer<Acceptor<T>> consumer, T t) {
        Objects.requireNonNull(t, "defaultValue is null");
        return new Last<>(consumer, t);
    }

    public T get() {
        return this.mVal;
    }

    @Override
    public void dispose() {
        synchronized (this) {
            if (this.mDisposed) {
                return;
            }
            this.mDisposed = true;
            this.mObservers.clear();
            Runnable runnable = this.mDisposer;
            if (runnable != null) {
                runnable.run();
            }
            Iterator<Runnable> it = this.mPostDisposers.iterator();
            while (it.hasNext()) {
                it.next().run();
            }
        }
    }

    public <R> Last<R> map(final Function<T, R> function) {
        final AtomicReference atomicReference = new AtomicReference();
        final Runnable runnable = new Runnable() {
            @Override
            public final void run() {
                ((Last) atomicReference.get()).dispose();
            }
        };
        atomicReference.set(of(new Consumer() {
            @Override
            public final void accept(Object obj) {
                Last.this.m325lambda$map$3$czacrobitscommonsrefLast(function, runnable, (Last.Acceptor) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }));
        this.mPostDisposers.add(runnable);
        return (Last) atomicReference.get();
    }

    public void m325lambda$map$3$czacrobitscommonsrefLast(final Function function, final Runnable runnable, final Acceptor acceptor) {
        final Disposable observe = observe(new Consumer() {
            @Override
            public final void accept(Object obj) {
                Last.Acceptor.this.onValue(function.apply(obj));
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        acceptor.onDisposed(new Runnable() {
            @Override
            public final void run() {
                Last.this.m324lambda$map$2$czacrobitscommonsrefLast(runnable, observe);
            }
        });
    }

    public void m324lambda$map$2$czacrobitscommonsrefLast(Runnable runnable, Disposable disposable) {
        this.mPostDisposers.remove(runnable);
        disposable.dispose();
    }

    public Disposable observe(final Consumer<T> consumer) {
        this.mObservers.add(consumer);
        this.mHandler.post(new Runnable() {
            @Override
            public final void run() {
                Last.this.m326lambda$observe$4$czacrobitscommonsrefLast(consumer);
            }
        });
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                Last.this.m327lambda$observe$5$czacrobitscommonsrefLast(consumer);
            }
        });
    }

    public void m326lambda$observe$4$czacrobitscommonsrefLast(Consumer consumer) {
        consumer.accept(this.mVal);
    }

    public void m327lambda$observe$5$czacrobitscommonsrefLast(Consumer consumer) {
        this.mObservers.remove(consumer);
    }

    @Override
    public boolean isDisposed() {
        return this.mDisposed;
    }
}
