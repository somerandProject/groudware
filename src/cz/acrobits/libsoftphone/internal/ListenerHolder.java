package cz.acrobits.libsoftphone.internal;

import cz.acrobits.commons.Disposable;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.stream.Stream;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;

public class ListenerHolder<T> {
    private final Set<T> mListeners = new LinkedHashSet();

    public synchronized Disposable add(final T t) {
        this.mListeners.remove(t);
        this.mListeners.add(t);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                ListenerHolder.this.m559lambda$add$0$czacrobitslibsoftphoneinternalListenerHolder(t);
            }
        });
    }

    public synchronized void m559lambda$add$0$czacrobitslibsoftphoneinternalListenerHolder(T t) {
        this.mListeners.remove(t);
    }

    public synchronized void clear() {
        this.mListeners.clear();
    }

    public synchronized Set<T> get() {
        return new LinkedHashSet(this.mListeners);
    }

    public void apply(Consumer<T> consumer) {
        Iterator<T> it = get().iterator();
        while (it.hasNext()) {
            consumer.accept(it.next());
        }
    }

    public <R> Stream<R> map(Function<T, R> function) {
        Stream.Builder builder = Stream.CC.builder();
        Iterator<T> it = get().iterator();
        while (it.hasNext()) {
            builder.add(function.apply(it.next()));
        }
        return builder.build();
    }
}
