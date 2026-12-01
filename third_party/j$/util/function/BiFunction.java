package j$.util.function;

import j$.util.function.Function;
import java.util.Objects;

public interface BiFunction<T, U, R> {

    public final class CC<T, U, R> {
        public static BiFunction $default$andThen(BiFunction biFunction, Function function) {
            Objects.requireNonNull(function);
            return new Consumer$$ExternalSyntheticLambda0(biFunction, function, 3);
        }
    }

    public final class VivifiedWrapper implements BiFunction {
        final java.util.function.BiFunction wrappedValue;

        private VivifiedWrapper(java.util.function.BiFunction biFunction) {
            this.wrappedValue = biFunction;
        }

        public static BiFunction convert(java.util.function.BiFunction biFunction) {
            if (biFunction == null) {
                return null;
            }
            return new VivifiedWrapper(biFunction);
        }

        @Override
        public BiFunction andThen(Function function) {
            return convert(this.wrappedValue.andThen(Function.Wrapper.convert(function)));
        }

        @Override
        public Object apply(Object obj, Object obj2) {
            return this.wrappedValue.apply(obj, obj2);
        }
    }

    <V> BiFunction<T, U, V> andThen(Function<? super R, ? extends V> function);

    R apply(T t, U u);
}
