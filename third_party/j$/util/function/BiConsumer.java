package j$.util.function;

import java.util.Objects;

public interface BiConsumer<T, U> {

    public final class CC<T, U> {
        public static BiConsumer $default$andThen(BiConsumer biConsumer, BiConsumer biConsumer2) {
            Objects.requireNonNull(biConsumer2);
            return new Consumer$$ExternalSyntheticLambda0(biConsumer, biConsumer2, 2);
        }
    }

    public final class VivifiedWrapper implements BiConsumer {
        final java.util.function.BiConsumer wrappedValue;

        private VivifiedWrapper(java.util.function.BiConsumer biConsumer) {
            this.wrappedValue = biConsumer;
        }

        public static BiConsumer convert(java.util.function.BiConsumer biConsumer) {
            if (biConsumer == null) {
                return null;
            }
            return biConsumer instanceof Wrapper ? BiConsumer.this : new VivifiedWrapper(biConsumer);
        }

        @Override
        public void accept(Object obj, Object obj2) {
            this.wrappedValue.accept(obj, obj2);
        }

        @Override
        public BiConsumer andThen(BiConsumer biConsumer) {
            return convert(this.wrappedValue.andThen(Wrapper.convert(biConsumer)));
        }
    }

    public final class Wrapper implements java.util.function.BiConsumer {
        private Wrapper() {
        }

        public static java.util.function.BiConsumer convert(BiConsumer biConsumer) {
            if (biConsumer == null) {
                return null;
            }
            return biConsumer instanceof VivifiedWrapper ? ((VivifiedWrapper) biConsumer).wrappedValue : new Wrapper();
        }

        @Override
        public void accept(Object obj, Object obj2) {
            BiConsumer.this.accept(obj, obj2);
        }

        @Override
        public java.util.function.BiConsumer andThen(java.util.function.BiConsumer biConsumer) {
            return convert(BiConsumer.this.andThen(VivifiedWrapper.convert(biConsumer)));
        }
    }

    void accept(T t, U u);

    BiConsumer<T, U> andThen(BiConsumer<? super T, ? super U> biConsumer);
}
