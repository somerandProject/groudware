package cz.acrobits.ali.support;

import j$.lang.Iterable;
import j$.util.Iterator;
import j$.util.Spliterator;
import j$.util.Spliterators;
import j$.util.function.Consumer;
import java.util.List;
import java.util.ListIterator;
import java.util.NoSuchElementException;

public class ReverseListIterator<T> implements Iterable<T>, ListIterator<T>, Iterable, Iterator {
    protected final ListIterator<T> mIterator;
    protected final int mLastIndex;

    @Override
    public void forEach(Consumer consumer) {
        Iterable.CC.$default$forEach(this, consumer);
    }

    @Override
    public void forEach(java.util.function.Consumer consumer) {
        forEach(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Iterator.CC.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(java.util.function.Consumer consumer) {
        forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
    }

    @Override
    public java.util.Iterator<T> iterator() {
        return this;
    }

    @Override
    public Spliterator spliterator() {
        Spliterator spliteratorUnknownSize;
        spliteratorUnknownSize = Spliterators.spliteratorUnknownSize(iterator(), 0);
        return spliteratorUnknownSize;
    }

    @Override
    public java.util.Spliterator spliterator() {
        return Spliterator.Wrapper.convert(spliterator());
    }

    public static <U> ReverseListIterator<U> from(List<U> list) {
        return new ReverseListIterator<>(list);
    }

    public static <U> ReverseListIterator<U> from(List<U> list, int i) {
        return new ReverseListIterator<>(list, i);
    }

    public ReverseListIterator(List<T> list) {
        this.mLastIndex = list.size() - 1;
        this.mIterator = list.listIterator(list.size());
    }

    public ReverseListIterator(List<T> list, int i) {
        this.mLastIndex = list.size() - 1;
        this.mIterator = list.listIterator(list.size() - i);
    }

    @Override
    public void add(T t) throws ClassCastException, IllegalArgumentException, UnsupportedOperationException {
        this.mIterator.add(t);
        this.mIterator.previous();
    }

    @Override
    public boolean getHasNext() {
        return this.mIterator.hasPrevious();
    }

    @Override
    public boolean hasPrevious() {
        return this.mIterator.hasNext();
    }

    @Override
    public T next() throws NoSuchElementException {
        return this.mIterator.previous();
    }

    @Override
    public int nextIndex() throws NoSuchElementException {
        return this.mLastIndex - this.mIterator.previousIndex();
    }

    @Override
    public T previous() throws NoSuchElementException {
        return this.mIterator.next();
    }

    @Override
    public int previousIndex() throws NoSuchElementException {
        return this.mLastIndex - this.mIterator.nextIndex();
    }

    @Override
    public void remove() throws IllegalStateException, UnsupportedOperationException {
        this.mIterator.remove();
    }

    @Override
    public void set(T t) throws ClassCastException, IllegalArgumentException, IllegalStateException, UnsupportedOperationException {
        this.mIterator.set(t);
    }
}
