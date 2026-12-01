package j$.util.function;

public interface IntFunction<R> {

    public final class VivifiedWrapper implements IntFunction {
        final java.util.function.IntFunction wrappedValue;

        private VivifiedWrapper(java.util.function.IntFunction intFunction) {
            this.wrappedValue = intFunction;
        }

        public static IntFunction convert(java.util.function.IntFunction intFunction) {
            if (intFunction == null) {
                return null;
            }
            return intFunction instanceof Wrapper ? IntFunction.this : new VivifiedWrapper(intFunction);
        }

        @Override
        public Object apply(int i) {
            return this.wrappedValue.apply(i);
        }
    }

    public final class Wrapper implements java.util.function.IntFunction {
        private Wrapper() {
        }

        public static java.util.function.IntFunction convert(IntFunction intFunction) {
            if (intFunction == null) {
                return null;
            }
            return intFunction instanceof VivifiedWrapper ? ((VivifiedWrapper) intFunction).wrappedValue : new Wrapper();
        }

        @Override
        public Object apply(int i) {
            return IntFunction.this.apply(i);
        }
    }

    R apply(int i);
}
