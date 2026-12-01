package j$.util.stream;

import j$.util.Collection;
import j$.util.Comparator;
import j$.util.Spliterator;
import j$.util.function.IntFunction;
import j$.util.stream.Node;
import j$.util.stream.ReferencePipeline;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Objects;

final class SortedOps$OfRef extends ReferencePipeline.StatefulOp {
    private final Comparator comparator;
    private final boolean isNaturalSort;

    SortedOps$OfRef(AbstractPipeline abstractPipeline) {
        super(abstractPipeline, 1, StreamOpFlag.IS_ORDERED | StreamOpFlag.IS_SORTED);
        this.isNaturalSort = true;
        this.comparator = Comparator.CC.naturalOrder();
    }

    SortedOps$OfRef(AbstractPipeline abstractPipeline, java.util.Comparator comparator) {
        super(abstractPipeline, 1, StreamOpFlag.IS_ORDERED | StreamOpFlag.NOT_SORTED);
        this.isNaturalSort = false;
        Objects.requireNonNull(comparator);
        this.comparator = comparator;
    }

    @Override
    public Node opEvaluateParallel(Node.CC cc, Spliterator spliterator, IntFunction intFunction) {
        if (StreamOpFlag.SORTED.isKnown(cc.getStreamAndOpFlags()) && this.isNaturalSort) {
            return cc.evaluate(spliterator, false, intFunction);
        }
        Object[] asArray = cc.evaluate(spliterator, true, intFunction).asArray(intFunction);
        Arrays.sort(asArray, this.comparator);
        return new Nodes$ArrayNode(asArray);
    }

    @Override
    public Sink opWrapSink(int i, final Sink sink) {
        Objects.requireNonNull(sink);
        if (StreamOpFlag.SORTED.isKnown(i) && this.isNaturalSort) {
            return sink;
        }
        if (StreamOpFlag.SIZED.isKnown(i)) {
            final java.util.Comparator comparator = this.comparator;
            return new SortedOps$AbstractRefSortingSink(sink, comparator) {
                private Object[] array;
                private int offset;

                @Override
                public void accept(Object obj) {
                    Object[] objArr = this.array;
                    int i2 = this.offset;
                    this.offset = i2 + 1;
                    objArr[i2] = obj;
                }

                @Override
                public void begin(long j) {
                    if (j >= 2147483639) {
                        throw new IllegalArgumentException("Stream size exceeds max array size");
                    }
                    this.array = new Object[(int) j];
                }

                @Override
                public void end() {
                    int i2 = 0;
                    Arrays.sort(this.array, 0, this.offset, this.comparator);
                    this.downstream.begin(this.offset);
                    if (this.cancellationWasRequested) {
                        while (i2 < this.offset && !this.downstream.cancellationRequested()) {
                            this.downstream.accept((Sink) this.array[i2]);
                            i2++;
                        }
                    } else {
                        while (i2 < this.offset) {
                            this.downstream.accept((Sink) this.array[i2]);
                            i2++;
                        }
                    }
                    this.downstream.end();
                    this.array = null;
                }
            };
        }
        final java.util.Comparator comparator2 = this.comparator;
        return new SortedOps$AbstractRefSortingSink(sink, comparator2) {
            private ArrayList list;

            @Override
            public void accept(Object obj) {
                this.list.add(obj);
            }

            @Override
            public void begin(long j) {
                if (j >= 2147483639) {
                    throw new IllegalArgumentException("Stream size exceeds max array size");
                }
                this.list = j >= 0 ? new ArrayList((int) j) : new ArrayList();
            }

            @Override
            public void end() {
                j$.util.Objects.sort(this.list, this.comparator);
                this.downstream.begin(this.list.size());
                if (this.cancellationWasRequested) {
                    Iterator it = this.list.iterator();
                    while (it.hasNext()) {
                        Object next = it.next();
                        if (this.downstream.cancellationRequested()) {
                            break;
                        } else {
                            this.downstream.accept((Sink) next);
                        }
                    }
                } else {
                    ArrayList arrayList = this.list;
                    Sink sink2 = this.downstream;
                    Objects.requireNonNull(sink2);
                    Collection.EL.forEach(arrayList, new Collectors$$ExternalSyntheticLambda26(sink2, 5));
                }
                this.downstream.end();
                this.list = null;
            }
        };
    }
}
