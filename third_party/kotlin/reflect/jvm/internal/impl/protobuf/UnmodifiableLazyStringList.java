package kotlin.reflect.jvm.internal.impl.protobuf;

import j$.util.Iterator;
import j$.util.function.Consumer;
import java.util.AbstractList;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

public class UnmodifiableLazyStringList extends AbstractList<String> implements RandomAccess, LazyStringList {
    private final LazyStringList list;

    @Override
    public LazyStringList getUnmodifiableView() {
        return this;
    }

    public UnmodifiableLazyStringList(LazyStringList lazyStringList) {
        this.list = lazyStringList;
    }

    @Override
    public String get(int i) {
        return (String) this.list.get(i);
    }

    @Override
    public int size() {
        return this.list.size();
    }

    @Override
    public ByteString getByteString(int i) {
        return this.list.getByteString(i);
    }

    @Override
    public void add(ByteString byteString) {
        throw new UnsupportedOperationException();
    }

    class AnonymousClass1 implements ListIterator<String>, Iterator {
        ListIterator<String> iter;
        final int val$index;

        @Override
        public void forEachRemaining(Consumer consumer) {
            Iterator.CC.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer consumer) {
            forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
        }

        AnonymousClass1(int i) {
            this.val$index = i;
            this.iter = UnmodifiableLazyStringList.this.list.listIterator(i);
        }

        @Override
        public boolean getHasNext() {
            return this.iter.hasNext();
        }

        @Override
        public String next() {
            return this.iter.next();
        }

        @Override
        public boolean hasPrevious() {
            return this.iter.hasPrevious();
        }

        @Override
        public String previous() {
            return this.iter.previous();
        }

        @Override
        public int nextIndex() {
            return this.iter.nextIndex();
        }

        @Override
        public int previousIndex() {
            return this.iter.previousIndex();
        }

        @Override
        public void remove() {
            throw new UnsupportedOperationException();
        }

        @Override
        public void set(String str) {
            throw new UnsupportedOperationException();
        }

        @Override
        public void add(String str) {
            throw new UnsupportedOperationException();
        }
    }

    @Override
    public ListIterator<String> listIterator(int i) {
        return new AnonymousClass1(i);
    }

    class AnonymousClass2 implements java.util.Iterator<String>, Iterator {
        java.util.Iterator<String> iter;

        @Override
        public void forEachRemaining(Consumer consumer) {
            Iterator.CC.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer<? super String> consumer) {
            forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
        }

        AnonymousClass2() {
            this.iter = UnmodifiableLazyStringList.this.list.iterator();
        }

        @Override
        public boolean getHasNext() {
            return this.iter.hasNext();
        }

        @Override
        public String next() {
            return this.iter.next();
        }

        @Override
        public void remove() {
            throw new UnsupportedOperationException();
        }
    }

    @Override
    public java.util.Iterator<String> iterator() {
        return new AnonymousClass2();
    }

    @Override
    public List<?> getUnderlyingElements() {
        return this.list.getUnderlyingElements();
    }
}
