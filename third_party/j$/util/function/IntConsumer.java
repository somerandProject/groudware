package j$.util.function;

public interface IntConsumer {

    public final class VivifiedWrapper implements IntConsumer {
        final java.util.function.IntConsumer wrappedValue;

        private VivifiedWrapper(java.util.function.IntConsumer intConsumer) {
            this.wrappedValue = intConsumer;
        }

        public static IntConsumer convert(java.util.function.IntConsumer intConsumer) {
            if (intConsumer == null) {
                return null;
            }
            return new VivifiedWrapper(intConsumer);
        }

        @Override
        public void accept(int i) {
            this.wrappedValue.accept(i);
        }
    }

    void accept(int i);
}
