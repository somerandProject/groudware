package j$.util.function;

public interface ToDoubleFunction<T> {

    public final class VivifiedWrapper implements ToDoubleFunction {
        final java.util.function.ToDoubleFunction wrappedValue;

        private VivifiedWrapper(java.util.function.ToDoubleFunction toDoubleFunction) {
            this.wrappedValue = toDoubleFunction;
        }

        public static ToDoubleFunction convert(java.util.function.ToDoubleFunction toDoubleFunction) {
            if (toDoubleFunction == null) {
                return null;
            }
            return new VivifiedWrapper(toDoubleFunction);
        }

        @Override
        public double applyAsDouble(Object obj) {
            return this.wrappedValue.applyAsDouble(obj);
        }
    }

    double applyAsDouble(Object obj);
}
