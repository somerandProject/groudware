package j$.util.function;

import j$.util.function.Function;

public interface UnaryOperator<T> extends Function<T, T> {

    public final class VivifiedWrapper implements UnaryOperator {
        final java.util.function.UnaryOperator wrappedValue;

        private VivifiedWrapper(java.util.function.UnaryOperator unaryOperator) {
            this.wrappedValue = unaryOperator;
        }

        public static UnaryOperator convert(java.util.function.UnaryOperator unaryOperator) {
            if (unaryOperator == null) {
                return null;
            }
            return new VivifiedWrapper(unaryOperator);
        }

        @Override
        public Function mo1414andThen(Function function) {
            return Function.VivifiedWrapper.convert(this.wrappedValue.andThen(Function.Wrapper.convert(function)));
        }

        @Override
        public Object apply(Object obj) {
            return this.wrappedValue.apply(obj);
        }

        @Override
        public Function compose(Function function) {
            return Function.VivifiedWrapper.convert(this.wrappedValue.compose(Function.Wrapper.convert(function)));
        }
    }
}
