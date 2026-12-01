package j$.util.function;

public interface LongConsumer {

    public final class VivifiedWrapper implements LongConsumer {
        final java.util.function.LongConsumer wrappedValue;

        private VivifiedWrapper(java.util.function.LongConsumer longConsumer) {
            this.wrappedValue = longConsumer;
        }

        public static LongConsumer convert(java.util.function.LongConsumer longConsumer) {
            if (longConsumer == null) {
                return null;
            }
            return new VivifiedWrapper(longConsumer);
        }

        @Override
        public void accept(long j) {
            this.wrappedValue.accept(j);
        }
    }

    void accept(long j);
}
