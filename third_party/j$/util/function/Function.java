package j$.util.function;

import java.util.Objects;

public interface Function<T, R> {

    public final class CC<T, R> {
        public static Function $default$andThen(Function function, Function function2) {
            Objects.requireNonNull(function2);
            return new Function$$ExternalSyntheticLambda0(function, function2, 0);
        }

        public static Function $default$compose(Function function, Function function2) {
            Objects.requireNonNull(function2);
            return new Function$$ExternalSyntheticLambda0(function, function2, 1);
        }
    }

    public final class VivifiedWrapper implements Function {
        final java.util.function.Function wrappedValue;

        private VivifiedWrapper(java.util.function.Function function) {
            this.wrappedValue = function;
        }

        public static Function convert(java.util.function.Function function) {
            if (function == null) {
                return null;
            }
            return function instanceof Wrapper ? Function.this : new VivifiedWrapper(function);
        }

        @Override
        public Function mo1414andThen(Function function) {
            return convert(this.wrappedValue.andThen(Wrapper.convert(function)));
        }

        @Override
        public Object apply(Object obj) {
            return this.wrappedValue.apply(obj);
        }

        @Override
        public Function compose(Function function) {
            return convert(this.wrappedValue.compose(Wrapper.convert(function)));
        }
    }

    public final class Wrapper implements java.util.function.Function {
        private Wrapper() {
        }

        public static java.util.function.Function convert(Function function) {
            if (function == null) {
                return null;
            }
            return function instanceof VivifiedWrapper ? ((VivifiedWrapper) function).wrappedValue : new Wrapper();
        }

        @Override
        public java.util.function.Function andThen(java.util.function.Function function) {
            return convert(Function.this.mo1414andThen(VivifiedWrapper.convert(function)));
        }

        @Override
        public Object apply(Object obj) {
            return Function.this.apply(obj);
        }

        @Override
        public java.util.function.Function compose(java.util.function.Function function) {
            return convert(Function.this.compose(VivifiedWrapper.convert(function)));
        }
    }

    <V> Function<T, V> mo1414andThen(Function<? super R, ? extends V> function);

    R apply(T t);

    <V> Function<V, R> compose(Function<? super V, ? extends T> function);
}
