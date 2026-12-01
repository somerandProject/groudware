package j$.util;

import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import java.util.Spliterator;
import java.util.function.Consumer;
import java.util.function.DoubleConsumer;
import java.util.function.IntConsumer;
import java.util.function.LongConsumer;

public interface Spliterator<T> {

    public interface OfDouble extends OfPrimitive {

        public final class Wrapper implements Spliterator.OfDouble {
            private Wrapper() {
            }

            public static Spliterator.OfDouble convert(OfDouble ofDouble) {
                if (ofDouble == null) {
                    return null;
                }
                return ofDouble.new Wrapper();
            }

            @Override
            public int characteristics() {
                return OfDouble.this.characteristics();
            }

            @Override
            public long estimateSize() {
                return OfDouble.this.estimateSize();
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
            public java.util.Comparator getComparator() {
                return OfDouble.this.getComparator();
            }

            @Override
            public long getExactSizeIfKnown() {
                return OfDouble.this.getExactSizeIfKnown();
            }

            @Override
            public boolean hasCharacteristics(int i) {
                return OfDouble.this.hasCharacteristics(i);
            }

            @Override
            public boolean tryAdvance(java.util.function.DoubleConsumer doubleConsumer) {
                return OfDouble.this.tryAdvance(doubleConsumer);
            }

            @Override
            public boolean tryAdvance(java.util.function.Consumer consumer) {
                return OfDouble.this.tryAdvance(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public boolean tryAdvance2(java.util.function.DoubleConsumer doubleConsumer) {
                return OfDouble.this.tryAdvance(DoubleConsumer.VivifiedWrapper.convert(doubleConsumer));
            }

            @Override
            public Spliterator.OfDouble trySplit() {
                OfDouble trySplit = OfDouble.this.trySplit();
                if (trySplit == null) {
                    return null;
                }
                return trySplit.new Wrapper();
            }

            @Override
            public Spliterator.OfPrimitive trySplit() {
                return OfPrimitive.Wrapper.convert(OfDouble.this.trySplit());
            }

            @Override
            public java.util.Spliterator trySplit() {
                return Wrapper.convert(OfDouble.this.trySplit());
            }
        }

        @Override
        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.DoubleConsumer doubleConsumer);

        @Override
        boolean tryAdvance(j$.util.function.Consumer consumer);

        boolean tryAdvance(j$.util.function.DoubleConsumer doubleConsumer);

        @Override
        OfDouble trySplit();
    }

    public interface OfInt extends OfPrimitive {

        public final class Wrapper implements Spliterator.OfInt {
            private Wrapper() {
            }

            public static Spliterator.OfInt convert(OfInt ofInt) {
                if (ofInt == null) {
                    return null;
                }
                return ofInt.new Wrapper();
            }

            @Override
            public int characteristics() {
                return OfInt.this.characteristics();
            }

            @Override
            public long estimateSize() {
                return OfInt.this.estimateSize();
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
            public java.util.Comparator getComparator() {
                return OfInt.this.getComparator();
            }

            @Override
            public long getExactSizeIfKnown() {
                return OfInt.this.getExactSizeIfKnown();
            }

            @Override
            public boolean hasCharacteristics(int i) {
                return OfInt.this.hasCharacteristics(i);
            }

            @Override
            public boolean tryAdvance(java.util.function.IntConsumer intConsumer) {
                return OfInt.this.tryAdvance(intConsumer);
            }

            @Override
            public boolean tryAdvance(java.util.function.Consumer consumer) {
                return OfInt.this.tryAdvance(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public boolean tryAdvance2(java.util.function.IntConsumer intConsumer) {
                return OfInt.this.tryAdvance(IntConsumer.VivifiedWrapper.convert(intConsumer));
            }

            @Override
            public Spliterator.OfInt trySplit() {
                OfInt trySplit = OfInt.this.trySplit();
                if (trySplit == null) {
                    return null;
                }
                return trySplit.new Wrapper();
            }

            @Override
            public Spliterator.OfPrimitive trySplit() {
                return OfPrimitive.Wrapper.convert(OfInt.this.trySplit());
            }

            @Override
            public java.util.Spliterator trySplit() {
                return Wrapper.convert(OfInt.this.trySplit());
            }
        }

        @Override
        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.IntConsumer intConsumer);

        @Override
        boolean tryAdvance(j$.util.function.Consumer consumer);

        boolean tryAdvance(j$.util.function.IntConsumer intConsumer);

        @Override
        OfInt trySplit();
    }

    public interface OfLong extends OfPrimitive {

        public final class Wrapper implements Spliterator.OfLong {
            private Wrapper() {
            }

            public static Spliterator.OfLong convert(OfLong ofLong) {
                if (ofLong == null) {
                    return null;
                }
                return ofLong.new Wrapper();
            }

            @Override
            public int characteristics() {
                return OfLong.this.characteristics();
            }

            @Override
            public long estimateSize() {
                return OfLong.this.estimateSize();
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
            public java.util.Comparator getComparator() {
                return OfLong.this.getComparator();
            }

            @Override
            public long getExactSizeIfKnown() {
                return OfLong.this.getExactSizeIfKnown();
            }

            @Override
            public boolean hasCharacteristics(int i) {
                return OfLong.this.hasCharacteristics(i);
            }

            @Override
            public boolean tryAdvance(java.util.function.LongConsumer longConsumer) {
                return OfLong.this.tryAdvance(longConsumer);
            }

            @Override
            public boolean tryAdvance(java.util.function.Consumer consumer) {
                return OfLong.this.tryAdvance(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public boolean tryAdvance2(java.util.function.LongConsumer longConsumer) {
                return OfLong.this.tryAdvance(LongConsumer.VivifiedWrapper.convert(longConsumer));
            }

            @Override
            public Spliterator.OfLong trySplit() {
                OfLong trySplit = OfLong.this.trySplit();
                if (trySplit == null) {
                    return null;
                }
                return trySplit.new Wrapper();
            }

            @Override
            public Spliterator.OfPrimitive trySplit() {
                return OfPrimitive.Wrapper.convert(OfLong.this.trySplit());
            }

            @Override
            public java.util.Spliterator trySplit() {
                return Wrapper.convert(OfLong.this.trySplit());
            }
        }

        @Override
        void forEachRemaining(j$.util.function.Consumer consumer);

        void forEachRemaining(j$.util.function.LongConsumer longConsumer);

        @Override
        boolean tryAdvance(j$.util.function.Consumer consumer);

        boolean tryAdvance(j$.util.function.LongConsumer longConsumer);

        @Override
        OfLong trySplit();
    }

    public interface OfPrimitive extends Spliterator {

        public final class Wrapper implements Spliterator.OfPrimitive {
            private Wrapper() {
            }

            public static Spliterator.OfPrimitive convert(OfPrimitive ofPrimitive) {
                if (ofPrimitive == null) {
                    return null;
                }
                return ofPrimitive.new Wrapper();
            }

            @Override
            public int characteristics() {
                return OfPrimitive.this.characteristics();
            }

            @Override
            public long estimateSize() {
                return OfPrimitive.this.estimateSize();
            }

            @Override
            public void forEachRemaining(Object obj) {
                OfPrimitive.this.forEachRemaining(obj);
            }

            @Override
            public void forEachRemaining(java.util.function.Consumer consumer) {
                OfPrimitive.this.forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public java.util.Comparator getComparator() {
                return OfPrimitive.this.getComparator();
            }

            @Override
            public long getExactSizeIfKnown() {
                return OfPrimitive.this.getExactSizeIfKnown();
            }

            @Override
            public boolean hasCharacteristics(int i) {
                return OfPrimitive.this.hasCharacteristics(i);
            }

            @Override
            public boolean tryAdvance(Object obj) {
                return OfPrimitive.this.tryAdvance(obj);
            }

            @Override
            public boolean tryAdvance(java.util.function.Consumer consumer) {
                return OfPrimitive.this.tryAdvance(Consumer.VivifiedWrapper.convert(consumer));
            }

            @Override
            public Spliterator.OfPrimitive trySplit() {
                return convert(OfPrimitive.this.trySplit());
            }

            @Override
            public java.util.Spliterator trySplit() {
                return Wrapper.convert(OfPrimitive.this.trySplit());
            }
        }

        void forEachRemaining(Object obj);

        boolean tryAdvance(Object obj);

        @Override
        OfPrimitive trySplit();
    }

    public final class Wrapper implements java.util.Spliterator {
        private Wrapper() {
        }

        public static java.util.Spliterator convert(Spliterator spliterator) {
            if (spliterator == null) {
                return null;
            }
            return new Wrapper();
        }

        @Override
        public int characteristics() {
            return Spliterator.this.characteristics();
        }

        @Override
        public long estimateSize() {
            return Spliterator.this.estimateSize();
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer consumer) {
            Spliterator.this.forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public java.util.Comparator getComparator() {
            return Spliterator.this.getComparator();
        }

        @Override
        public long getExactSizeIfKnown() {
            return Spliterator.this.getExactSizeIfKnown();
        }

        @Override
        public boolean hasCharacteristics(int i) {
            return Spliterator.this.hasCharacteristics(i);
        }

        @Override
        public boolean tryAdvance(java.util.function.Consumer consumer) {
            return Spliterator.this.tryAdvance(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public java.util.Spliterator trySplit() {
            return convert(Spliterator.this.trySplit());
        }
    }

    int characteristics();

    long estimateSize();

    void forEachRemaining(j$.util.function.Consumer consumer);

    java.util.Comparator getComparator();

    long getExactSizeIfKnown();

    boolean hasCharacteristics(int i);

    boolean tryAdvance(j$.util.function.Consumer consumer);

    Spliterator trySplit();
}
