package j$.util.function;

import java.util.Objects;

public interface Consumer<T> {

    public final class CC<T> {
        public static Consumer $default$andThen(Consumer consumer, Consumer consumer2) {
            Objects.requireNonNull(consumer2);
            return new Consumer$$ExternalSyntheticLambda0(consumer, consumer2, 0);
        }
    }

    public final class VivifiedWrapper implements Consumer {
        final java.util.function.Consumer wrappedValue;

        private VivifiedWrapper(java.util.function.Consumer consumer) {
            this.wrappedValue = consumer;
        }

        public static Consumer convert(java.util.function.Consumer consumer) {
            if (consumer == null) {
                return null;
            }
            return consumer instanceof Wrapper ? Consumer.this : new VivifiedWrapper(consumer);
        }

        @Override
        public void accept(Object obj) {
            this.wrappedValue.accept(obj);
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return convert(this.wrappedValue.andThen(Wrapper.convert(consumer)));
        }
    }

    public final class Wrapper implements java.util.function.Consumer {
        private Wrapper() {
        }

        public static java.util.function.Consumer convert(Consumer consumer) {
            if (consumer == null) {
                return null;
            }
            return consumer instanceof VivifiedWrapper ? ((VivifiedWrapper) consumer).wrappedValue : new Wrapper();
        }

        @Override
        public void accept(Object obj) {
            Consumer.this.accept(obj);
        }

        @Override
        public java.util.function.Consumer andThen(java.util.function.Consumer consumer) {
            return convert(Consumer.this.andThen(VivifiedWrapper.convert(consumer)));
        }
    }

    void accept(T t);

    Consumer<T> andThen(Consumer<? super T> consumer);
}
