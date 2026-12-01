package j$.util.function;

public interface DoubleConsumer {

    public final class VivifiedWrapper implements DoubleConsumer {
        final java.util.function.DoubleConsumer wrappedValue;

        private VivifiedWrapper(java.util.function.DoubleConsumer doubleConsumer) {
            this.wrappedValue = doubleConsumer;
        }

        public static DoubleConsumer convert(java.util.function.DoubleConsumer doubleConsumer) {
            if (doubleConsumer == null) {
                return null;
            }
            return new VivifiedWrapper(doubleConsumer);
        }

        @Override
        public void accept(double d) {
            this.wrappedValue.accept(d);
        }
    }

    void accept(double d);
}
