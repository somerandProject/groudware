package j$.util.function;

public interface Supplier<T> {

    public final class VivifiedWrapper implements Supplier {
        final java.util.function.Supplier wrappedValue;

        private VivifiedWrapper(java.util.function.Supplier supplier) {
            this.wrappedValue = supplier;
        }

        public static Supplier convert(java.util.function.Supplier supplier) {
            if (supplier == null) {
                return null;
            }
            return supplier instanceof Wrapper ? Supplier.this : new VivifiedWrapper(supplier);
        }

        @Override
        public Object get() {
            return this.wrappedValue.get();
        }
    }

    public final class Wrapper implements java.util.function.Supplier {
        private Wrapper() {
        }

        public static java.util.function.Supplier convert(Supplier supplier) {
            if (supplier == null) {
                return null;
            }
            return supplier instanceof VivifiedWrapper ? ((VivifiedWrapper) supplier).wrappedValue : new Wrapper();
        }

        @Override
        public Object get() {
            return Supplier.this.get();
        }
    }

    T get();
}
