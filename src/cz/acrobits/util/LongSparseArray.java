package cz.acrobits.util;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.ListIterator;
import java.util.NoSuchElementException;

public class LongSparseArray<E> extends androidx.collection.LongSparseArray<E> implements Iterable<E> {

    public class Iterator implements ListIterator<E>, j$.util.Iterator {
        private int mCursor;

        @Override
        public void forEachRemaining(Consumer consumer) {
            Iterator.CC.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer consumer) {
            forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
        }

        public Iterator(LongSparseArray longSparseArray) {
            this(0);
        }

        public Iterator(int i) {
            if (i > LongSparseArray.this.size() || i < 0) {
                throw new IndexOutOfBoundsException();
            }
            this.mCursor = i;
        }

        @Override
        public boolean hasNext() {
            return this.mCursor < LongSparseArray.this.size();
        }

        @Override
        public boolean hasPrevious() {
            return this.mCursor > 0;
        }

        @Override
        public int nextIndex() {
            if (!hasNext()) {
                throw new NoSuchElementException();
            }
            return this.mCursor;
        }

        @Override
        public int previousIndex() {
            if (!hasPrevious()) {
                throw new NoSuchElementException();
            }
            return this.mCursor - 1;
        }

        @Override
        public E next() {
            if (!hasNext()) {
                throw new NoSuchElementException();
            }
            LongSparseArray longSparseArray = LongSparseArray.this;
            int i = this.mCursor;
            this.mCursor = i + 1;
            return longSparseArray.valueAt(i);
        }

        @Override
        public E previous() {
            if (!hasPrevious()) {
                throw new NoSuchElementException();
            }
            LongSparseArray longSparseArray = LongSparseArray.this;
            int i = this.mCursor - 1;
            this.mCursor = i;
            return longSparseArray.valueAt(i);
        }

        @Override
        public void add(E e) {
            throw new UnsupportedOperationException();
        }

        @Override
        public void remove() {
            if (this.mCursor >= LongSparseArray.this.size()) {
                throw new IllegalStateException();
            }
            LongSparseArray longSparseArray = LongSparseArray.this;
            longSparseArray.remove(longSparseArray.keyAt(this.mCursor));
            this.mCursor--;
        }

        @Override
        public void set(E e) {
            if (this.mCursor >= LongSparseArray.this.size()) {
                throw new IllegalStateException();
            }
            LongSparseArray.this.setValueAt(this.mCursor, e);
        }
    }

    public LongSparseArray() {
    }

    public LongSparseArray(int i) {
        super(i);
    }

    @Override
    public LongSparseArray<E>.Iterator iterator() {
        return new Iterator(this);
    }

    public LongSparseArray<E>.Iterator iterator(int i) {
        return new Iterator(i);
    }
}
