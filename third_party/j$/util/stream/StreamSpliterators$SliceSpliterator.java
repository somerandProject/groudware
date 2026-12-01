package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.stream.Node;
import java.util.Comparator;

abstract class StreamSpliterators$SliceSpliterator {
    long fence;
    long index;
    Spliterator s;
    final long sliceFence;
    final long sliceOrigin;

    final class OfDouble extends OfPrimitive implements Spliterator.OfDouble {
        OfDouble(Spliterator.OfDouble ofDouble, long j, long j2) {
            super(ofDouble, j, j2);
        }

        OfDouble(Spliterator.OfDouble ofDouble, long j, long j2, long j3, long j4) {
            super(ofDouble, j, j2, j3, j4, null);
        }

        @Override
        protected Object emptyConsumer() {
            return new DoubleConsumer() {
                @Override
                public final void accept(double d) {
                }
            };
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4) {
            return new OfDouble((Spliterator.OfDouble) spliterator, j, j2, j3, j4);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfInt extends OfPrimitive implements Spliterator.OfInt {
        OfInt(Spliterator.OfInt ofInt, long j, long j2) {
            super(ofInt, j, j2);
        }

        OfInt(Spliterator.OfInt ofInt, long j, long j2, long j3, long j4) {
            super(ofInt, j, j2, j3, j4, null);
        }

        @Override
        protected Object emptyConsumer() {
            return new IntConsumer() {
                @Override
                public final void accept(int i) {
                }
            };
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4) {
            return new OfInt((Spliterator.OfInt) spliterator, j, j2, j3, j4);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfLong extends OfPrimitive implements Spliterator.OfLong {
        OfLong(Spliterator.OfLong ofLong, long j, long j2) {
            super(ofLong, j, j2);
        }

        OfLong(Spliterator.OfLong ofLong, long j, long j2, long j3, long j4) {
            super(ofLong, j, j2, j3, j4, null);
        }

        @Override
        protected Object emptyConsumer() {
            return new LongConsumer() {
                @Override
                public final void accept(long j) {
                }
            };
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4) {
            return new OfLong((Spliterator.OfLong) spliterator, j, j2, j3, j4);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    abstract class OfPrimitive extends StreamSpliterators$SliceSpliterator implements Spliterator.OfPrimitive {
        OfPrimitive(Spliterator.OfPrimitive ofPrimitive, long j, long j2) {
            super(ofPrimitive, j, j2, 0L, Math.min(ofPrimitive.estimateSize(), j2));
        }

        protected abstract Object emptyConsumer();

        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            forEachRemaining((Object) doubleConsumer);
        }

        public void forEachRemaining(IntConsumer intConsumer) {
            forEachRemaining((Object) intConsumer);
        }

        public void forEachRemaining(LongConsumer longConsumer) {
            forEachRemaining((Object) longConsumer);
        }

        @Override
        public void forEachRemaining(Object obj) {
            java.util.Objects.requireNonNull(obj);
            long j = this.sliceOrigin;
            long j2 = this.fence;
            if (j >= j2) {
                return;
            }
            long j3 = this.index;
            if (j3 >= j2) {
                return;
            }
            if (j3 >= j && ((Spliterator.OfPrimitive) this.s).estimateSize() + j3 <= this.sliceFence) {
                ((Spliterator.OfPrimitive) this.s).forEachRemaining(obj);
                this.index = this.fence;
                return;
            }
            while (this.sliceOrigin > this.index) {
                ((Spliterator.OfPrimitive) this.s).tryAdvance(emptyConsumer());
                this.index++;
            }
            while (this.index < this.fence) {
                ((Spliterator.OfPrimitive) this.s).tryAdvance(obj);
                this.index++;
            }
        }

        @Override
        public Comparator getComparator() {
            throw new IllegalStateException();
        }

        @Override
        public long getExactSizeIfKnown() {
            return Objects.$default$getExactSizeIfKnown(this);
        }

        @Override
        public boolean hasCharacteristics(int i) {
            return Objects.$default$hasCharacteristics(this, i);
        }

        public boolean tryAdvance(DoubleConsumer doubleConsumer) {
            return tryAdvance((Object) doubleConsumer);
        }

        public boolean tryAdvance(IntConsumer intConsumer) {
            return tryAdvance((Object) intConsumer);
        }

        public boolean tryAdvance(LongConsumer longConsumer) {
            return tryAdvance((Object) longConsumer);
        }

        @Override
        public boolean tryAdvance(Object obj) {
            long j;
            java.util.Objects.requireNonNull(obj);
            if (this.sliceOrigin >= this.fence) {
                return false;
            }
            while (true) {
                long j2 = this.sliceOrigin;
                j = this.index;
                if (j2 <= j) {
                    break;
                }
                ((Spliterator.OfPrimitive) this.s).tryAdvance(emptyConsumer());
                this.index++;
            }
            if (j >= this.fence) {
                return false;
            }
            this.index = j + 1;
            return ((Spliterator.OfPrimitive) this.s).tryAdvance(obj);
        }

        OfPrimitive(Spliterator.OfPrimitive ofPrimitive, long j, long j2, long j3, long j4, Node.CC cc) {
            super(ofPrimitive, j, j2, j3, j4);
        }
    }

    final class OfRef extends StreamSpliterators$SliceSpliterator implements Spliterator {
        OfRef(Spliterator spliterator, long j, long j2) {
            super(spliterator, j, j2, 0L, Math.min(spliterator.estimateSize(), j2));
        }

        private OfRef(Spliterator spliterator, long j, long j2, long j3, long j4) {
            super(spliterator, j, j2, j3, j4);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            java.util.Objects.requireNonNull(consumer);
            long j = this.sliceOrigin;
            long j2 = this.fence;
            if (j >= j2) {
                return;
            }
            long j3 = this.index;
            if (j3 >= j2) {
                return;
            }
            if (j3 >= j && this.s.estimateSize() + j3 <= this.sliceFence) {
                this.s.forEachRemaining(consumer);
                this.index = this.fence;
                return;
            }
            while (this.sliceOrigin > this.index) {
                this.s.tryAdvance(FindOps$$ExternalSyntheticLambda1.INSTANCE$14);
                this.index++;
            }
            while (this.index < this.fence) {
                this.s.tryAdvance(consumer);
                this.index++;
            }
        }

        @Override
        public Comparator getComparator() {
            throw new IllegalStateException();
        }

        @Override
        public long getExactSizeIfKnown() {
            return Objects.$default$getExactSizeIfKnown(this);
        }

        @Override
        public boolean hasCharacteristics(int i) {
            return Objects.$default$hasCharacteristics(this, i);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4) {
            return new OfRef(spliterator, j, j2, j3, j4);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            long j;
            java.util.Objects.requireNonNull(consumer);
            if (this.sliceOrigin >= this.fence) {
                return false;
            }
            while (true) {
                long j2 = this.sliceOrigin;
                j = this.index;
                if (j2 <= j) {
                    break;
                }
                this.s.tryAdvance(FindOps$$ExternalSyntheticLambda2.INSTANCE$9);
                this.index++;
            }
            if (j >= this.fence) {
                return false;
            }
            this.index = j + 1;
            return this.s.tryAdvance(consumer);
        }
    }

    StreamSpliterators$SliceSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4) {
        this.s = spliterator;
        this.sliceOrigin = j;
        this.sliceFence = j2;
        this.index = j3;
        this.fence = j4;
    }

    public int characteristics() {
        return this.s.characteristics();
    }

    public long estimateSize() {
        long j = this.sliceOrigin;
        long j2 = this.fence;
        if (j < j2) {
            return j2 - Math.max(j, this.index);
        }
        return 0L;
    }

    protected abstract Spliterator makeSpliterator(Spliterator spliterator, long j, long j2, long j3, long j4);

    public Spliterator.OfDouble trySplit() {
        return (Spliterator.OfDouble) m1419trySplit();
    }

    public Spliterator.OfInt m1416trySplit() {
        return (Spliterator.OfInt) m1419trySplit();
    }

    public Spliterator.OfLong m1417trySplit() {
        return (Spliterator.OfLong) m1419trySplit();
    }

    public Spliterator.OfPrimitive m1418trySplit() {
        return (Spliterator.OfPrimitive) m1419trySplit();
    }

    public Spliterator m1419trySplit() {
        long j = this.sliceOrigin;
        long j2 = this.fence;
        if (j >= j2 || this.index >= j2) {
            return null;
        }
        while (true) {
            Spliterator trySplit = this.s.trySplit();
            if (trySplit == null) {
                return null;
            }
            long estimateSize = trySplit.estimateSize() + this.index;
            long min = Math.min(estimateSize, this.sliceFence);
            long j3 = this.sliceOrigin;
            if (j3 >= min) {
                this.index = min;
            } else {
                long j4 = this.sliceFence;
                if (min < j4) {
                    long j5 = this.index;
                    if (j5 < j3 || estimateSize > j4) {
                        this.index = min;
                        return makeSpliterator(trySplit, j3, j4, j5, min);
                    }
                    this.index = min;
                    return trySplit;
                }
                this.s = trySplit;
                this.fence = min;
            }
        }
    }
}
