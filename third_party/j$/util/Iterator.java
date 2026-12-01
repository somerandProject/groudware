package j$.util;

import j$.util.function.Consumer;

public interface Iterator<E> {

    public final class CC<E> {
        public static void $default$forEachRemaining(java.util.Iterator it, Consumer consumer) {
            java.util.Objects.requireNonNull(consumer);
            while (it.hasNext()) {
                consumer.accept(it.next());
            }
        }

        public static void $default$remove() {
            throw new UnsupportedOperationException("remove");
        }
    }

    void forEachRemaining(Consumer<? super E> consumer);

    boolean hasNext();

    E next();

    void remove();
}
