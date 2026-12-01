package j$.util.function;

public interface ToIntFunction<T> {

    public final class VivifiedWrapper implements ToIntFunction {
        final java.util.function.ToIntFunction wrappedValue;

        private VivifiedWrapper(java.util.function.ToIntFunction toIntFunction) {
            this.wrappedValue = toIntFunction;
        }

        public static ToIntFunction convert(java.util.function.ToIntFunction toIntFunction) {
            if (toIntFunction == null) {
                return null;
            }
            return new VivifiedWrapper(toIntFunction);
        }

        @Override
        public int applyAsInt(Object obj) {
            return this.wrappedValue.applyAsInt(obj);
        }
    }

    int applyAsInt(T t);
}
