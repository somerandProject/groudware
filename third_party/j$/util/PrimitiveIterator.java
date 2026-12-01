package j$.util;

import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import java.util.PrimitiveIterator;
import java.util.function.Consumer;
import java.util.function.DoubleConsumer;
import java.util.function.IntConsumer;
import java.util.function.LongConsumer;

public interface PrimitiveIterator extends java.util.Iterator {

    public interface OfDouble extends PrimitiveIterator {

        public final class Wrapper implements PrimitiveIterator.OfDouble {
            private Wrapper() {
            }

            public static PrimitiveIterator.OfDouble convert(OfDouble ofDouble) {
                if (ofDouble == null) {
                    return null;
                }
                return ofDouble.new Wrapper();
            }

            @Override
            public void forEachRemaining(DoubleConsumer doubleConsumer) {
                OfDouble.this.forEachRemaining(doubleConsumer);
            }

            @Override
            public void forEachRemaining(Consumer consumer) {
                OfDouble.this.forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public void forEachRemaining2(DoubleConsumer doubleConsumer) {
                OfDouble.this.forEachRemaining(DoubleConsumer.VivifiedWrapper.convert(doubleConsumer));
            }

            @Override
            public boolean hasNext() {
                return OfDouble.this.hasNext();
            }

            @Override
            public Double next() {
                return OfDouble.this.next();
            }

            @Override
            public Object next() {
                return OfDouble.this.next();
            }

            @Override
            public double nextDouble() {
                return OfDouble.this.nextDouble();
            }

            @Override
            public void remove() {
                OfDouble.this.remove();
            }
        }

        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.DoubleConsumer doubleConsumer);

        @Override
        Double next();

        double nextDouble();
    }

    public interface OfInt extends PrimitiveIterator {

        public final class Wrapper implements PrimitiveIterator.OfInt {
            private Wrapper() {
            }

            public static PrimitiveIterator.OfInt convert(OfInt ofInt) {
                if (ofInt == null) {
                    return null;
                }
                return ofInt.new Wrapper();
            }

            @Override
            public void forEachRemaining(IntConsumer intConsumer) {
                OfInt.this.forEachRemaining(intConsumer);
            }

            @Override
            public void forEachRemaining(java.util.function.Consumer consumer) {
                OfInt.this.forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public void forEachRemaining2(IntConsumer intConsumer) {
                OfInt.this.forEachRemaining(IntConsumer.VivifiedWrapper.convert(intConsumer));
            }

            @Override
            public boolean hasNext() {
                return OfInt.this.hasNext();
            }

            @Override
            public Integer next() {
                return OfInt.this.next();
            }

            @Override
            public Object next() {
                return OfInt.this.next();
            }

            @Override
            public int nextInt() {
                return OfInt.this.nextInt();
            }

            @Override
            public void remove() {
                OfInt.this.remove();
            }
        }

        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.IntConsumer intConsumer);

        @Override
        Integer next();

        int nextInt();
    }

    public interface OfLong extends PrimitiveIterator {

        public final class Wrapper implements PrimitiveIterator.OfLong {
            private Wrapper() {
            }

            public static PrimitiveIterator.OfLong convert(OfLong ofLong) {
                if (ofLong == null) {
                    return null;
                }
                return ofLong.new Wrapper();
            }

            @Override
            public void forEachRemaining(LongConsumer longConsumer) {
                OfLong.this.forEachRemaining(longConsumer);
            }

            @Override
            public void forEachRemaining(java.util.function.Consumer consumer) {
                OfLong.this.forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public void forEachRemaining2(LongConsumer longConsumer) {
                OfLong.this.forEachRemaining(LongConsumer.VivifiedWrapper.convert(longConsumer));
            }

            @Override
            public boolean hasNext() {
                return OfLong.this.hasNext();
            }

            @Override
            public Long next() {
                return OfLong.this.next();
            }

            @Override
            public Object next() {
                return OfLong.this.next();
            }

            @Override
            public long nextLong() {
                return OfLong.this.nextLong();
            }

            @Override
            public void remove() {
                OfLong.this.remove();
            }
        }

        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.LongConsumer longConsumer);

        @Override
        Long next();

        long nextLong();
    }

    void forEachRemaining(Object obj);
}
