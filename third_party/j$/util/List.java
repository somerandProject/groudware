package j$.util;

import j$.util.function.UnaryOperator;
import java.util.Arrays;
import java.util.ListIterator;

public interface List<E> extends Collection<E> {

    public final class CC<E> {
        public static void $default$replaceAll(java.util.List list, UnaryOperator unaryOperator) {
            if (DesugarCollections.SYNCHRONIZED_LIST.isInstance(list)) {
                DesugarCollections.replaceAll(list, unaryOperator);
                return;
            }
            java.util.Objects.requireNonNull(unaryOperator);
            ListIterator listIterator = list.listIterator();
            while (listIterator.hasNext()) {
                listIterator.set(unaryOperator.apply(listIterator.next()));
            }
        }

        public static void $default$sort(java.util.List list, java.util.Comparator comparator) {
            if (DesugarCollections.SYNCHRONIZED_LIST.isInstance(list)) {
                DesugarCollections.sort(list, comparator);
                return;
            }
            Object[] array = list.toArray();
            Arrays.sort(array, comparator);
            ListIterator<E> listIterator = list.listIterator();
            for (Object obj : array) {
                listIterator.next();
                listIterator.set(obj);
            }
        }
    }

    void add(int i, E e);

    @Override
    boolean add(E e);

    boolean addAll(int i, java.util.Collection<? extends E> collection);

    @Override
    boolean addAll(java.util.Collection<? extends E> collection);

    @Override
    void clear();

    @Override
    boolean contains(Object obj);

    @Override
    boolean containsAll(java.util.Collection<?> collection);

    @Override
    boolean equals(Object obj);

    E get(int i);

    @Override
    int hashCode();

    int indexOf(Object obj);

    @Override
    boolean isEmpty();

    @Override
    java.util.Iterator<E> iterator();

    int lastIndexOf(Object obj);

    ListIterator<E> listIterator();

    ListIterator<E> listIterator(int i);

    E remove(int i);

    @Override
    boolean remove(Object obj);

    @Override
    boolean removeAll(java.util.Collection<?> collection);

    void replaceAll(UnaryOperator<E> unaryOperator);

    @Override
    boolean retainAll(java.util.Collection<?> collection);

    E set(int i, E e);

    @Override
    int size();

    void sort(java.util.Comparator<? super E> comparator);

    @Override
    Spliterator<E> spliterator();

    java.util.List<E> subList(int i, int i2);

    @Override
    Object[] toArray();

    @Override
    <T> T[] toArray(T[] tArr);
}
