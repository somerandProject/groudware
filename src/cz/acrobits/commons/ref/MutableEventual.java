package cz.acrobits.commons.ref;

import j$.util.function.Consumer;
import j$.util.function.Function;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;

public class MutableEventual<T> implements Consumer<T>, Eventual<T> {
    private final Set<Consumer<T>> mCallbacks;
    private boolean mHasValue;
    private T mValue;

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    private MutableEventual() {
        this.mCallbacks = new LinkedHashSet();
        this.mHasValue = false;
        this.mValue = null;
    }

    private MutableEventual(T t) {
        this.mCallbacks = new LinkedHashSet();
        this.mHasValue = true;
        this.mValue = t;
    }

    @Override
    public synchronized void onValue(Consumer<T> consumer) {
        if (this.mHasValue) {
            consumer.accept(this.mValue);
        } else {
            this.mCallbacks.add(consumer);
        }
    }

    @Override
    public synchronized boolean removeCallback(Consumer<T> consumer) {
        return this.mCallbacks.remove(consumer);
    }

    @Override
    public void accept(T t) {
        synchronized (this) {
            if (this.mHasValue) {
                return;
            }
            this.mHasValue = true;
            this.mValue = t;
            LinkedHashSet linkedHashSet = new LinkedHashSet(this.mCallbacks);
            this.mCallbacks.clear();
            Iterator it = linkedHashSet.iterator();
            while (it.hasNext()) {
                ((Consumer) it.next()).accept(t);
            }
        }
    }

    @Override
    public synchronized boolean hasValue() {
        return this.mHasValue;
    }

    @Override
    public <R> Eventual<R> map(final Function<T, R> function) {
        final MutableEventual mutableEventual = new MutableEventual();
        onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                MutableEventual.this.accept(function.apply(obj));
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        return mutableEventual;
    }

    @Override
    public synchronized T get() {
        return this.mValue;
    }

    public static <T> MutableEventual<T> create() {
        return new MutableEventual<>();
    }

    public static <T> MutableEventual<T> just(T t) {
        return new MutableEventual<>(t);
    }
}
