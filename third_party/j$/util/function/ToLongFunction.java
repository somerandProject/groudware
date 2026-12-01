package j$.util.function;

public interface ToLongFunction<T> {

    public final class VivifiedWrapper implements ToLongFunction {
        final java.util.function.ToLongFunction wrappedValue;

        private VivifiedWrapper(java.util.function.ToLongFunction toLongFunction) {
            this.wrappedValue = toLongFunction;
        }

        public static ToLongFunction convert(java.util.function.ToLongFunction toLongFunction) {
            if (toLongFunction == null) {
                return null;
            }
            return new VivifiedWrapper(toLongFunction);
        }

        @Override
        public long applyAsLong(Object obj) {
            return this.wrappedValue.applyAsLong(obj);
        }
    }

    long applyAsLong(T t);
}
