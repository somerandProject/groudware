package j$.util.function;

import java.util.Objects;

public interface Predicate<T> {

    public final class CC<T> {
        public static Predicate $default$and(Predicate predicate, Predicate predicate2) {
            Objects.requireNonNull(predicate2);
            return new Predicate$$ExternalSyntheticLambda2(predicate, predicate2, 0);
        }

        public static Predicate $default$negate(Predicate predicate) {
            return new Predicate$$ExternalSyntheticLambda1(predicate, 0);
        }

        public static Predicate $default$or(Predicate predicate, Predicate predicate2) {
            Objects.requireNonNull(predicate2);
            return new Predicate$$ExternalSyntheticLambda2(predicate, predicate2, 1);
        }
    }

    public final class VivifiedWrapper implements Predicate {
        final java.util.function.Predicate wrappedValue;

        private VivifiedWrapper(java.util.function.Predicate predicate) {
            this.wrappedValue = predicate;
        }

        public static Predicate convert(java.util.function.Predicate predicate) {
            if (predicate == null) {
                return null;
            }
            return predicate instanceof Wrapper ? Predicate.this : new VivifiedWrapper(predicate);
        }

        @Override
        public Predicate and(Predicate predicate) {
            return convert(this.wrappedValue.and(Wrapper.convert(predicate)));
        }

        @Override
        public Predicate negate() {
            return convert(this.wrappedValue.negate());
        }

        @Override
        public Predicate or(Predicate predicate) {
            return convert(this.wrappedValue.or(Wrapper.convert(predicate)));
        }

        @Override
        public boolean test(Object obj) {
            return this.wrappedValue.test(obj);
        }
    }

    public final class Wrapper implements java.util.function.Predicate {
        private Wrapper() {
        }

        public static java.util.function.Predicate convert(Predicate predicate) {
            if (predicate == null) {
                return null;
            }
            return predicate instanceof VivifiedWrapper ? ((VivifiedWrapper) predicate).wrappedValue : new Wrapper();
        }

        @Override
        public java.util.function.Predicate and(java.util.function.Predicate predicate) {
            return convert(Predicate.this.and(VivifiedWrapper.convert(predicate)));
        }

        @Override
        public java.util.function.Predicate negate() {
            return convert(Predicate.this.negate());
        }

        @Override
        public java.util.function.Predicate or(java.util.function.Predicate predicate) {
            return convert(Predicate.this.or(VivifiedWrapper.convert(predicate)));
        }

        @Override
        public boolean test(Object obj) {
            return Predicate.this.test(obj);
        }
    }

    Predicate<T> and(Predicate<? super T> predicate);

    Predicate<T> negate();

    Predicate<T> or(Predicate<? super T> predicate);

    boolean test(T t);
}
