package cz.acrobits.commons.collections;

import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

public class ListWrapper<T> implements List<T> {
    private final List<T> mList;

    public ListWrapper(List<T> list) {
        this.mList = list;
    }

    @Override
    public int size() {
        return this.mList.size();
    }

    @Override
    public boolean isEmpty() {
        return this.mList.isEmpty();
    }

    @Override
    public boolean contains(Object obj) {
        return this.mList.contains(obj);
    }

    @Override
    public Iterator<T> iterator() {
        return this.mList.iterator();
    }

    @Override
    public Object[] toArray() {
        return this.mList.toArray();
    }

    @Override
    public <T1> T1[] toArray(T1[] t1Arr) {
        return (T1[]) this.mList.toArray(t1Arr);
    }

    @Override
    public boolean add(T t) {
        return this.mList.add(t);
    }

    @Override
    public boolean remove(Object obj) {
        return this.mList.remove(obj);
    }

    @Override
    public boolean containsAll(Collection<?> collection) {
        return this.mList.containsAll(collection);
    }

    @Override
    public boolean addAll(Collection<? extends T> collection) {
        return this.mList.addAll(collection);
    }

    @Override
    public boolean addAll(int i, Collection<? extends T> collection) {
        return this.mList.addAll(i, collection);
    }

    @Override
    public boolean removeAll(Collection<?> collection) {
        return this.mList.removeAll(collection);
    }

    @Override
    public boolean retainAll(Collection<?> collection) {
        return this.mList.retainAll(collection);
    }

    @Override
    public void clear() {
        this.mList.clear();
    }

    @Override
    public T get(int i) {
        return this.mList.get(i);
    }

    @Override
    public T set(int i, T t) {
        return this.mList.set(i, t);
    }

    @Override
    public void add(int i, T t) {
        this.mList.add(i, t);
    }

    @Override
    public T remove(int i) {
        return this.mList.remove(i);
    }

    @Override
    public int indexOf(Object obj) {
        return this.mList.indexOf(obj);
    }

    @Override
    public int lastIndexOf(Object obj) {
        return this.mList.lastIndexOf(obj);
    }

    @Override
    public ListIterator<T> listIterator() {
        return this.mList.listIterator();
    }

    @Override
    public ListIterator<T> listIterator(int i) {
        return this.mList.listIterator(i);
    }

    @Override
    public List<T> subList(int i, int i2) {
        return this.mList.subList(i, i2);
    }
}
