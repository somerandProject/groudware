package j$.util.concurrent;

import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import j$.util.Collection;
import j$.util.Iterator;
import j$.util.Spliterator;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.stream.Stream;
import j$.util.stream.StreamSupport;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.ObjectStreamField;
import java.io.Serializable;
import java.lang.reflect.Array;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Enumeration;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.locks.LockSupport;
import java.util.concurrent.locks.ReentrantLock;
import sun.misc.Unsafe;

public class ConcurrentHashMap<K, V> extends AbstractMap<K, V> implements java.util.concurrent.ConcurrentMap<K, V>, Serializable, ConcurrentMap<K, V> {
    private static final long ABASE;
    private static final int ASHIFT;
    private static final long BASECOUNT;
    private static final long CELLSBUSY;
    private static final long CELLVALUE;
    private static final long SIZECTL;
    private static final long TRANSFERINDEX;
    private static final Unsafe U;
    private static final ObjectStreamField[] serialPersistentFields;
    private static final long serialVersionUID = 7249069246763182397L;
    private volatile transient long baseCount;
    private volatile transient int cellsBusy;
    private volatile transient CounterCell[] counterCells;
    private transient EntrySetView entrySet;
    private transient KeySetView keySet;
    private volatile transient Node[] nextTable;
    private volatile transient int sizeCtl;
    volatile transient Node[] table;
    private volatile transient int transferIndex;
    private transient ValuesView values;
    private static final int MAX_RESIZERS = (1 << (32 - 16)) - 1;
    private static final int RESIZE_STAMP_SHIFT = 32 - 16;
    static final int NCPU = Runtime.getRuntime().availableProcessors();

    abstract class BaseIterator extends Traverser {
        Node lastReturned;
        final ConcurrentHashMap map;

        BaseIterator(Node[] nodeArr, int i, int i2, int i3, ConcurrentHashMap concurrentHashMap) {
            super(nodeArr, i, i2, i3);
            this.map = concurrentHashMap;
            advance();
        }

        public final boolean hasMoreElements() {
            return this.next != null;
        }

        public final boolean hasNext() {
            return this.next != null;
        }

        public final void remove() {
            Node node = this.lastReturned;
            if (node == null) {
                throw new IllegalStateException();
            }
            this.lastReturned = null;
            this.map.replaceNode(node.key, null, null);
        }
    }

    final class CounterCell {
        volatile long value;

        CounterCell(long j) {
            this.value = j;
        }
    }

    final class EntryIterator extends BaseIterator implements Iterator, j$.util.Iterator {
        EntryIterator(Node[] nodeArr, int i, int i2, int i3, ConcurrentHashMap concurrentHashMap) {
            super(nodeArr, i, i2, i3, concurrentHashMap);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Iterator.CC.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer consumer) {
            Iterator.CC.$default$forEachRemaining(this, Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public Object next() {
            Node node = this.next;
            if (node == null) {
                throw new NoSuchElementException();
            }
            Object obj = node.key;
            Object obj2 = node.val;
            this.lastReturned = node;
            advance();
            return new MapEntry(obj, obj2, this.map);
        }
    }

    final class EntrySetView extends CollectionView implements Set, Collection {
        EntrySetView(ConcurrentHashMap concurrentHashMap) {
            super(concurrentHashMap);
        }

        @Override
        public boolean add(Map.Entry entry) {
            return this.map.putVal(entry.getKey(), entry.getValue(), false) == null;
        }

        @Override
        public boolean addAll(java.util.Collection collection) {
            java.util.Iterator it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                if (add((Map.Entry) it.next())) {
                    z = true;
                }
            }
            return z;
        }

        @Override
        public boolean contains(Object obj) {
            Map.Entry entry;
            Object key;
            Object obj2;
            Object value;
            return (!(obj instanceof Map.Entry) || (key = (entry = (Map.Entry) obj).getKey()) == null || (obj2 = this.map.get(key)) == null || (value = entry.getValue()) == null || (value != obj2 && !value.equals(obj2))) ? false : true;
        }

        @Override
        public final boolean equals(Object obj) {
            Set set;
            return (obj instanceof Set) && ((set = (Set) obj) == this || (containsAll(set) && set.containsAll(this)));
        }

        @Override
        public void forEach(Consumer consumer) {
            Objects.requireNonNull(consumer);
            Node[] nodeArr = this.map.table;
            if (nodeArr == null) {
                return;
            }
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    return;
                } else {
                    consumer.accept(new MapEntry(advance.key, advance.val, this.map));
                }
            }
        }

        @Override
        public void forEach(java.util.function.Consumer consumer) {
            forEach(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public final int hashCode() {
            Node[] nodeArr = this.map.table;
            int i = 0;
            if (nodeArr != null) {
                Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
                while (true) {
                    Node advance = traverser.advance();
                    if (advance == null) {
                        break;
                    }
                    i += advance.hashCode();
                }
            }
            return i;
        }

        @Override
        public java.util.Iterator iterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new EntryIterator(nodeArr, length, 0, length, concurrentHashMap);
        }

        @Override
        public Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return stream;
        }

        @Override
        public java.util.stream.Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return Stream.Wrapper.convert(stream);
        }

        @Override
        public boolean remove(Object obj) {
            Map.Entry entry;
            Object key;
            Object value;
            return (obj instanceof Map.Entry) && (key = (entry = (Map.Entry) obj).getKey()) != null && (value = entry.getValue()) != null && this.map.remove(key, value);
        }

        @Override
        public boolean removeIf(Predicate predicate) {
            return Collection.CC.$default$removeIf(this, predicate);
        }

        @Override
        public boolean removeIf(java.util.function.Predicate predicate) {
            return Collection.CC.$default$removeIf(this, Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public Spliterator spliterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            long sumCount = concurrentHashMap.sumCount();
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new EntrySpliterator(nodeArr, length, 0, length, sumCount >= 0 ? sumCount : 0L, concurrentHashMap);
        }

        @Override
        public java.util.Spliterator spliterator() {
            return Spliterator.Wrapper.convert(spliterator());
        }

        @Override
        public Stream stream() {
            return Collection.CC.$default$stream(this);
        }

        @Override
        public java.util.stream.Stream stream() {
            return Stream.Wrapper.convert(Collection.CC.$default$stream(this));
        }

        @Override
        public Object[] toArray(IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) intFunction.apply(0));
            return array;
        }

        @Override
        public Object[] toArray(java.util.function.IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) IntFunction.VivifiedWrapper.convert(intFunction).apply(0));
            return array;
        }
    }

    final class EntrySpliterator extends Traverser implements Spliterator {
        long est;
        final ConcurrentHashMap map;

        EntrySpliterator(Node[] nodeArr, int i, int i2, int i3, long j, ConcurrentHashMap concurrentHashMap) {
            super(nodeArr, i, i2, i3);
            this.map = concurrentHashMap;
            this.est = j;
        }

        @Override
        public int characteristics() {
            return 4353;
        }

        @Override
        public long estimateSize() {
            return this.est;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.requireNonNull(consumer);
            while (true) {
                Node advance = advance();
                if (advance == null) {
                    return;
                } else {
                    consumer.accept(new MapEntry(advance.key, advance.val, this.map));
                }
            }
        }

        @Override
        public Comparator getComparator() {
            throw new IllegalStateException();
        }

        @Override
        public long getExactSizeIfKnown() {
            return j$.util.Objects.$default$getExactSizeIfKnown(this);
        }

        @Override
        public boolean hasCharacteristics(int i) {
            return j$.util.Objects.$default$hasCharacteristics(this, i);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            Objects.requireNonNull(consumer);
            Node advance = advance();
            if (advance == null) {
                return false;
            }
            consumer.accept(new MapEntry(advance.key, advance.val, this.map));
            return true;
        }

        @Override
        public Spliterator trySplit() {
            int i = this.baseIndex;
            int i2 = this.baseLimit;
            int i3 = (i + i2) >>> 1;
            if (i3 <= i) {
                return null;
            }
            Node[] nodeArr = this.tab;
            int i4 = this.baseSize;
            this.baseLimit = i3;
            long j = this.est >>> 1;
            this.est = j;
            return new EntrySpliterator(nodeArr, i4, i3, i2, j, this.map);
        }
    }

    final class ForwardingNode extends Node {
        final Node[] nextTable;

        ForwardingNode(Node[] nodeArr) {
            super(-1, null, null, null);
            this.nextTable = nodeArr;
        }

        @Override
        Node find(int i, Object obj) {
            int length;
            Node tabAt;
            Object obj2;
            Node[] nodeArr = this.nextTable;
            loop0: while (nodeArr != null && (length = nodeArr.length) != 0 && (tabAt = ConcurrentHashMap.tabAt(nodeArr, (length - 1) & i)) != null) {
                do {
                    int i2 = tabAt.hash;
                    if (i2 == i && ((obj2 = tabAt.key) == obj || (obj2 != null && obj.equals(obj2)))) {
                        return tabAt;
                    }
                    if (i2 >= 0) {
                        tabAt = tabAt.next;
                    } else {
                        if (!(tabAt instanceof ForwardingNode)) {
                            return tabAt.find(i, obj);
                        }
                        nodeArr = ((ForwardingNode) tabAt).nextTable;
                    }
                } while (tabAt != null);
            }
            return null;
        }
    }

    public class KeySetView extends CollectionView implements Set, Collection {
        KeySetView(ConcurrentHashMap concurrentHashMap, Object obj) {
            super(concurrentHashMap);
        }

        @Override
        public boolean add(Object obj) {
            throw new UnsupportedOperationException();
        }

        @Override
        public boolean addAll(java.util.Collection collection) {
            throw new UnsupportedOperationException();
        }

        @Override
        public boolean contains(Object obj) {
            return this.map.containsKey(obj);
        }

        @Override
        public boolean equals(Object obj) {
            Set set;
            return (obj instanceof Set) && ((set = (Set) obj) == this || (containsAll(set) && set.containsAll(this)));
        }

        @Override
        public void forEach(Consumer consumer) {
            Objects.requireNonNull(consumer);
            Node[] nodeArr = this.map.table;
            if (nodeArr == null) {
                return;
            }
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    return;
                } else {
                    consumer.accept(advance.key);
                }
            }
        }

        @Override
        public void forEach(java.util.function.Consumer consumer) {
            forEach(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public int hashCode() {
            Object it = iterator();
            int i = 0;
            while (((BaseIterator) it).hasNext()) {
                i += ((KeyIterator) it).next().hashCode();
            }
            return i;
        }

        @Override
        public java.util.Iterator iterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new KeyIterator(nodeArr, length, 0, length, concurrentHashMap, 0);
        }

        @Override
        public Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return stream;
        }

        @Override
        public java.util.stream.Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return Stream.Wrapper.convert(stream);
        }

        @Override
        public boolean remove(Object obj) {
            return this.map.remove(obj) != null;
        }

        @Override
        public boolean removeIf(Predicate predicate) {
            return Collection.CC.$default$removeIf(this, predicate);
        }

        @Override
        public boolean removeIf(java.util.function.Predicate predicate) {
            return Collection.CC.$default$removeIf(this, Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public Spliterator spliterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            long sumCount = concurrentHashMap.sumCount();
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new KeySpliterator(nodeArr, length, 0, length, sumCount >= 0 ? sumCount : 0L, 0);
        }

        @Override
        public java.util.Spliterator spliterator() {
            return Spliterator.Wrapper.convert(spliterator());
        }

        @Override
        public Stream stream() {
            return Collection.CC.$default$stream(this);
        }

        @Override
        public java.util.stream.Stream stream() {
            return Stream.Wrapper.convert(Collection.CC.$default$stream(this));
        }

        @Override
        public Object[] toArray(IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) intFunction.apply(0));
            return array;
        }

        @Override
        public Object[] toArray(java.util.function.IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) IntFunction.VivifiedWrapper.convert(intFunction).apply(0));
            return array;
        }
    }

    final class KeySpliterator extends Traverser implements Spliterator {
        public final int $r8$classId;
        long est;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public KeySpliterator(Node[] nodeArr, int i, int i2, int i3, long j, int i4) {
            super(nodeArr, i, i2, i3);
            this.$r8$classId = i4;
            this.est = j;
        }

        @Override
        public int characteristics() {
            switch (this.$r8$classId) {
                case 0:
                    return 4353;
                default:
                    return 4352;
            }
        }

        @Override
        public long estimateSize() {
            switch (this.$r8$classId) {
            }
            return this.est;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            switch (this.$r8$classId) {
                case 0:
                    Objects.requireNonNull(consumer);
                    while (true) {
                        Node advance = advance();
                        if (advance == null) {
                            break;
                        } else {
                            consumer.accept(advance.key);
                        }
                    }
                default:
                    Objects.requireNonNull(consumer);
                    while (true) {
                        Node advance2 = advance();
                        if (advance2 == null) {
                            break;
                        } else {
                            consumer.accept(advance2.val);
                        }
                    }
            }
        }

        @Override
        public Comparator getComparator() {
            switch (this.$r8$classId) {
                case 0:
                    throw new IllegalStateException();
                default:
                    throw new IllegalStateException();
            }
        }

        @Override
        public long getExactSizeIfKnown() {
            switch (this.$r8$classId) {
            }
            return j$.util.Objects.$default$getExactSizeIfKnown(this);
        }

        @Override
        public boolean hasCharacteristics(int i) {
            switch (this.$r8$classId) {
            }
            return j$.util.Objects.$default$hasCharacteristics(this, i);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            switch (this.$r8$classId) {
                case 0:
                    Objects.requireNonNull(consumer);
                    Node advance = advance();
                    if (advance != null) {
                        consumer.accept(advance.key);
                        break;
                    }
                    break;
                default:
                    Objects.requireNonNull(consumer);
                    Node advance2 = advance();
                    if (advance2 != null) {
                        consumer.accept(advance2.val);
                        break;
                    }
                    break;
            }
            return true;
        }

        @Override
        public Spliterator trySplit() {
            switch (this.$r8$classId) {
                case 0:
                    int i = this.baseIndex;
                    int i2 = this.baseLimit;
                    int i3 = (i + i2) >>> 1;
                    if (i3 <= i) {
                        return null;
                    }
                    Node[] nodeArr = this.tab;
                    int i4 = this.baseSize;
                    this.baseLimit = i3;
                    long j = this.est >>> 1;
                    this.est = j;
                    return new KeySpliterator(nodeArr, i4, i3, i2, j, 0);
                default:
                    int i5 = this.baseIndex;
                    int i6 = this.baseLimit;
                    int i7 = (i5 + i6) >>> 1;
                    if (i7 <= i5) {
                        return null;
                    }
                    Node[] nodeArr2 = this.tab;
                    int i8 = this.baseSize;
                    this.baseLimit = i7;
                    long j2 = this.est >>> 1;
                    this.est = j2;
                    return new KeySpliterator(nodeArr2, i8, i7, i6, j2, 1);
            }
        }
    }

    final class MapEntry implements Map.Entry {
        final Object key;
        final ConcurrentHashMap map;
        Object val;

        MapEntry(Object obj, Object obj2, ConcurrentHashMap concurrentHashMap) {
            this.key = obj;
            this.val = obj2;
            this.map = concurrentHashMap;
        }

        @Override
        public boolean equals(Object obj) {
            Map.Entry entry;
            Object key;
            Object value;
            Object obj2;
            Object obj3;
            return (obj instanceof Map.Entry) && (key = (entry = (Map.Entry) obj).getKey()) != null && (value = entry.getValue()) != null && (key == (obj2 = this.key) || key.equals(obj2)) && (value == (obj3 = this.val) || value.equals(obj3));
        }

        @Override
        public Object getKey() {
            return this.key;
        }

        @Override
        public Object getValue() {
            return this.val;
        }

        @Override
        public int hashCode() {
            return this.key.hashCode() ^ this.val.hashCode();
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override
        public Object setValue(Object obj) {
            Objects.requireNonNull(obj);
            Object obj2 = this.val;
            this.val = obj;
            this.map.put(this.key, obj);
            return obj2;
        }

        public String toString() {
            return this.key + "=" + this.val;
        }
    }

    class Node implements Map.Entry {
        final int hash;
        final Object key;
        volatile Node next;
        volatile Object val;

        Node(int i, Object obj, Object obj2, Node node) {
            this.hash = i;
            this.key = obj;
            this.val = obj2;
            this.next = node;
        }

        @Override
        public final boolean equals(Object obj) {
            Map.Entry entry;
            Object key;
            Object value;
            Object obj2;
            Object obj3;
            return (obj instanceof Map.Entry) && (key = (entry = (Map.Entry) obj).getKey()) != null && (value = entry.getValue()) != null && (key == (obj2 = this.key) || key.equals(obj2)) && (value == (obj3 = this.val) || value.equals(obj3));
        }

        Node find(int i, Object obj) {
            Object obj2;
            Node node = this;
            do {
                if (node.hash == i && ((obj2 = node.key) == obj || (obj2 != null && obj.equals(obj2)))) {
                    return node;
                }
                node = node.next;
            } while (node != null);
            return null;
        }

        @Override
        public final Object getKey() {
            return this.key;
        }

        @Override
        public final Object getValue() {
            return this.val;
        }

        @Override
        public final int hashCode() {
            return this.key.hashCode() ^ this.val.hashCode();
        }

        @Override
        public final Object setValue(Object obj) {
            throw new UnsupportedOperationException();
        }

        public final String toString() {
            return this.key + "=" + this.val;
        }
    }

    final class ReservationNode extends Node {
        ReservationNode() {
            super(-3, null, null, null);
        }

        @Override
        Node find(int i, Object obj) {
            return null;
        }
    }

    class Segment extends ReentrantLock {
        Segment(float f) {
        }
    }

    final class TableStack {
        int index;
        int length;
        TableStack next;
        Node[] tab;

        TableStack() {
        }
    }

    class Traverser {
        int baseIndex;
        int baseLimit;
        final int baseSize;
        int index;
        Node next = null;
        TableStack spare;
        TableStack stack;
        Node[] tab;

        Traverser(Node[] nodeArr, int i, int i2, int i3) {
            this.tab = nodeArr;
            this.baseSize = i;
            this.index = i2;
            this.baseIndex = i2;
            this.baseLimit = i3;
        }

        final Node advance() {
            Node[] nodeArr;
            int length;
            int i;
            TableStack tableStack;
            Node node = this.next;
            if (node != null) {
                node = node.next;
            }
            while (node == null) {
                if (this.baseIndex >= this.baseLimit || (nodeArr = this.tab) == null || (length = nodeArr.length) <= (i = this.index) || i < 0) {
                    this.next = null;
                    return null;
                }
                Node tabAt = ConcurrentHashMap.tabAt(nodeArr, i);
                if (tabAt == null || tabAt.hash >= 0) {
                    node = tabAt;
                } else if (tabAt instanceof ForwardingNode) {
                    this.tab = ((ForwardingNode) tabAt).nextTable;
                    TableStack tableStack2 = this.spare;
                    if (tableStack2 != null) {
                        this.spare = tableStack2.next;
                    } else {
                        tableStack2 = new TableStack();
                    }
                    tableStack2.tab = nodeArr;
                    tableStack2.length = length;
                    tableStack2.index = i;
                    tableStack2.next = this.stack;
                    this.stack = tableStack2;
                    node = null;
                } else {
                    node = tabAt instanceof TreeBin ? ((TreeBin) tabAt).first : null;
                }
                if (this.stack != null) {
                    while (true) {
                        tableStack = this.stack;
                        if (tableStack == null) {
                            break;
                        }
                        int i2 = this.index;
                        int i3 = tableStack.length;
                        int i4 = i2 + i3;
                        this.index = i4;
                        if (i4 < length) {
                            break;
                        }
                        this.index = tableStack.index;
                        this.tab = tableStack.tab;
                        tableStack.tab = null;
                        TableStack tableStack3 = tableStack.next;
                        tableStack.next = this.spare;
                        this.stack = tableStack3;
                        this.spare = tableStack;
                        length = i3;
                    }
                    if (tableStack == null) {
                        int i5 = this.index + this.baseSize;
                        this.index = i5;
                        if (i5 >= length) {
                            int i6 = this.baseIndex + 1;
                            this.baseIndex = i6;
                            this.index = i6;
                        }
                    }
                } else {
                    int i7 = i + this.baseSize;
                    this.index = i7;
                    if (i7 >= length) {
                        int i8 = this.baseIndex + 1;
                        this.baseIndex = i8;
                        this.index = i8;
                    }
                }
            }
            this.next = node;
            return node;
        }
    }

    final class TreeBin extends Node {
        private static final long LOCKSTATE;
        private static final Unsafe U;
        volatile TreeNode first;
        volatile int lockState;
        TreeNode root;
        volatile Thread waiter;

        static {
            try {
                Unsafe unsafe = DesugarUnsafe.getUnsafe();
                U = unsafe;
                LOCKSTATE = unsafe.objectFieldOffset(TreeBin.class.getDeclaredField("lockState"));
            } catch (Exception e) {
                throw new Error(e);
            }
        }

        TreeBin(TreeNode treeNode) {
            super(-2, null, null, null);
            int compareComparables;
            int tieBreakOrder;
            this.first = treeNode;
            TreeNode treeNode2 = null;
            while (treeNode != null) {
                TreeNode treeNode3 = (TreeNode) treeNode.next;
                treeNode.right = null;
                treeNode.left = null;
                if (treeNode2 == null) {
                    treeNode.parent = null;
                    treeNode.red = false;
                } else {
                    Object obj = treeNode.key;
                    int i = treeNode.hash;
                    TreeNode treeNode4 = treeNode2;
                    Class cls = null;
                    while (true) {
                        Object obj2 = treeNode4.key;
                        int i2 = treeNode4.hash;
                        tieBreakOrder = i2 > i ? -1 : i2 < i ? 1 : ((cls == null && (cls = ConcurrentHashMap.comparableClassFor(obj)) == null) || (compareComparables = ConcurrentHashMap.compareComparables(cls, obj, obj2)) == 0) ? tieBreakOrder(obj, obj2) : compareComparables;
                        TreeNode treeNode5 = tieBreakOrder <= 0 ? treeNode4.left : treeNode4.right;
                        if (treeNode5 == null) {
                            break;
                        } else {
                            treeNode4 = treeNode5;
                        }
                    }
                    treeNode.parent = treeNode4;
                    if (tieBreakOrder <= 0) {
                        treeNode4.left = treeNode;
                    } else {
                        treeNode4.right = treeNode;
                    }
                    treeNode = balanceInsertion(treeNode2, treeNode);
                }
                treeNode2 = treeNode;
                treeNode = treeNode3;
            }
            this.root = treeNode2;
        }

        static TreeNode balanceDeletion(TreeNode treeNode, TreeNode treeNode2) {
            while (treeNode2 != null && treeNode2 != treeNode) {
                TreeNode treeNode3 = treeNode2.parent;
                if (treeNode3 == null) {
                    treeNode2.red = false;
                    return treeNode2;
                }
                if (treeNode2.red) {
                    treeNode2.red = false;
                    return treeNode;
                }
                TreeNode treeNode4 = treeNode3.left;
                if (treeNode4 == treeNode2) {
                    treeNode4 = treeNode3.right;
                    if (treeNode4 != null && treeNode4.red) {
                        treeNode4.red = false;
                        treeNode3.red = true;
                        treeNode = rotateLeft(treeNode, treeNode3);
                        treeNode3 = treeNode2.parent;
                        treeNode4 = treeNode3 == null ? null : treeNode3.right;
                    }
                    if (treeNode4 == null) {
                        treeNode2 = treeNode3;
                    } else {
                        TreeNode treeNode5 = treeNode4.left;
                        TreeNode treeNode6 = treeNode4.right;
                        if ((treeNode6 != null && treeNode6.red) || (treeNode5 != null && treeNode5.red)) {
                            if (treeNode6 == null || !treeNode6.red) {
                                if (treeNode5 != null) {
                                    treeNode5.red = false;
                                }
                                treeNode4.red = true;
                                treeNode = rotateRight(treeNode, treeNode4);
                                treeNode3 = treeNode2.parent;
                                treeNode4 = treeNode3 != null ? treeNode3.right : null;
                            }
                            if (treeNode4 != null) {
                                treeNode4.red = treeNode3 == null ? false : treeNode3.red;
                                TreeNode treeNode7 = treeNode4.right;
                                if (treeNode7 != null) {
                                    treeNode7.red = false;
                                }
                            }
                            if (treeNode3 != null) {
                                treeNode3.red = false;
                                treeNode = rotateLeft(treeNode, treeNode3);
                            }
                            treeNode2 = treeNode;
                            treeNode = treeNode2;
                        }
                        treeNode4.red = true;
                        treeNode2 = treeNode3;
                    }
                } else {
                    if (treeNode4 != null && treeNode4.red) {
                        treeNode4.red = false;
                        treeNode3.red = true;
                        treeNode = rotateRight(treeNode, treeNode3);
                        treeNode3 = treeNode2.parent;
                        treeNode4 = treeNode3 == null ? null : treeNode3.left;
                    }
                    if (treeNode4 == null) {
                        treeNode2 = treeNode3;
                    } else {
                        TreeNode treeNode8 = treeNode4.left;
                        TreeNode treeNode9 = treeNode4.right;
                        if ((treeNode8 != null && treeNode8.red) || (treeNode9 != null && treeNode9.red)) {
                            if (treeNode8 == null || !treeNode8.red) {
                                if (treeNode9 != null) {
                                    treeNode9.red = false;
                                }
                                treeNode4.red = true;
                                treeNode = rotateLeft(treeNode, treeNode4);
                                treeNode3 = treeNode2.parent;
                                treeNode4 = treeNode3 != null ? treeNode3.left : null;
                            }
                            if (treeNode4 != null) {
                                treeNode4.red = treeNode3 == null ? false : treeNode3.red;
                                TreeNode treeNode10 = treeNode4.left;
                                if (treeNode10 != null) {
                                    treeNode10.red = false;
                                }
                            }
                            if (treeNode3 != null) {
                                treeNode3.red = false;
                                treeNode = rotateRight(treeNode, treeNode3);
                            }
                            treeNode2 = treeNode;
                            treeNode = treeNode2;
                        }
                        treeNode4.red = true;
                        treeNode2 = treeNode3;
                    }
                }
            }
            return treeNode;
        }

        static TreeNode balanceInsertion(TreeNode treeNode, TreeNode treeNode2) {
            TreeNode treeNode3;
            treeNode2.red = true;
            while (true) {
                TreeNode treeNode4 = treeNode2.parent;
                if (treeNode4 == null) {
                    treeNode2.red = false;
                    return treeNode2;
                }
                if (!treeNode4.red || (treeNode3 = treeNode4.parent) == null) {
                    break;
                }
                TreeNode treeNode5 = treeNode3.left;
                if (treeNode4 == treeNode5) {
                    treeNode5 = treeNode3.right;
                    if (treeNode5 == null || !treeNode5.red) {
                        if (treeNode2 == treeNode4.right) {
                            treeNode = rotateLeft(treeNode, treeNode4);
                            TreeNode treeNode6 = treeNode4.parent;
                            treeNode3 = treeNode6 == null ? null : treeNode6.parent;
                            treeNode4 = treeNode6;
                            treeNode2 = treeNode4;
                        }
                        if (treeNode4 != null) {
                            treeNode4.red = false;
                            if (treeNode3 != null) {
                                treeNode3.red = true;
                                treeNode = rotateRight(treeNode, treeNode3);
                            }
                        }
                    } else {
                        treeNode5.red = false;
                        treeNode4.red = false;
                        treeNode3.red = true;
                        treeNode2 = treeNode3;
                    }
                } else if (treeNode5 == null || !treeNode5.red) {
                    if (treeNode2 == treeNode4.left) {
                        treeNode = rotateRight(treeNode, treeNode4);
                        TreeNode treeNode7 = treeNode4.parent;
                        treeNode3 = treeNode7 == null ? null : treeNode7.parent;
                        treeNode4 = treeNode7;
                        treeNode2 = treeNode4;
                    }
                    if (treeNode4 != null) {
                        treeNode4.red = false;
                        if (treeNode3 != null) {
                            treeNode3.red = true;
                            treeNode = rotateLeft(treeNode, treeNode3);
                        }
                    }
                } else {
                    treeNode5.red = false;
                    treeNode4.red = false;
                    treeNode3.red = true;
                    treeNode2 = treeNode3;
                }
            }
            return treeNode;
        }

        private final void contendedLock() {
            boolean z = false;
            while (true) {
                int i = this.lockState;
                if ((i & (-3)) == 0) {
                    if (U.compareAndSwapInt(this, LOCKSTATE, i, 1)) {
                        break;
                    }
                } else if ((i & 2) == 0) {
                    if (U.compareAndSwapInt(this, LOCKSTATE, i, i | 2)) {
                        z = true;
                        this.waiter = Thread.currentThread();
                    }
                } else if (z) {
                    LockSupport.park(this);
                }
            }
            if (z) {
                this.waiter = null;
            }
        }

        private final void lockRoot() {
            if (U.compareAndSwapInt(this, LOCKSTATE, 0, 1)) {
                return;
            }
            contendedLock();
        }

        static TreeNode rotateLeft(TreeNode treeNode, TreeNode treeNode2) {
            TreeNode treeNode3 = treeNode2.right;
            if (treeNode3 != null) {
                TreeNode treeNode4 = treeNode3.left;
                treeNode2.right = treeNode4;
                if (treeNode4 != null) {
                    treeNode4.parent = treeNode2;
                }
                TreeNode treeNode5 = treeNode2.parent;
                treeNode3.parent = treeNode5;
                if (treeNode5 == null) {
                    treeNode3.red = false;
                    treeNode = treeNode3;
                } else if (treeNode5.left == treeNode2) {
                    treeNode5.left = treeNode3;
                } else {
                    treeNode5.right = treeNode3;
                }
                treeNode3.left = treeNode2;
                treeNode2.parent = treeNode3;
            }
            return treeNode;
        }

        static TreeNode rotateRight(TreeNode treeNode, TreeNode treeNode2) {
            TreeNode treeNode3 = treeNode2.left;
            if (treeNode3 != null) {
                TreeNode treeNode4 = treeNode3.right;
                treeNode2.left = treeNode4;
                if (treeNode4 != null) {
                    treeNode4.parent = treeNode2;
                }
                TreeNode treeNode5 = treeNode2.parent;
                treeNode3.parent = treeNode5;
                if (treeNode5 == null) {
                    treeNode3.red = false;
                    treeNode = treeNode3;
                } else if (treeNode5.right == treeNode2) {
                    treeNode5.right = treeNode3;
                } else {
                    treeNode5.left = treeNode3;
                }
                treeNode3.right = treeNode2;
                treeNode2.parent = treeNode3;
            }
            return treeNode;
        }

        static int tieBreakOrder(Object obj, Object obj2) {
            int compareTo;
            if (obj == null || obj2 == null || (compareTo = obj.getClass().getName().compareTo(obj2.getClass().getName())) == 0) {
                return System.identityHashCode(obj) <= System.identityHashCode(obj2) ? -1 : 1;
            }
            return compareTo;
        }

        @Override
        final Node find(int i, Object obj) {
            Object obj2;
            Thread thread;
            Thread thread2;
            Node node = this.first;
            while (true) {
                TreeNode treeNode = null;
                if (node == null) {
                    return null;
                }
                int i2 = this.lockState;
                if ((i2 & 3) == 0) {
                    Unsafe unsafe = U;
                    long j = LOCKSTATE;
                    if (unsafe.compareAndSwapInt(this, j, i2, i2 + 4)) {
                        try {
                            TreeNode treeNode2 = this.root;
                            if (treeNode2 != null) {
                                treeNode = treeNode2.findTreeNode(i, obj, null);
                            }
                            if (DesugarUnsafe.getAndAddInt(unsafe, this, j, -4) == 6 && (thread2 = this.waiter) != null) {
                                LockSupport.unpark(thread2);
                            }
                            return treeNode;
                        } catch (Throwable th) {
                            if (DesugarUnsafe.getAndAddInt(U, this, LOCKSTATE, -4) == 6 && (thread = this.waiter) != null) {
                                LockSupport.unpark(thread);
                            }
                            throw th;
                        }
                    }
                } else if (node.hash != i || ((obj2 = node.key) != obj && (obj2 == null || !obj.equals(obj2)))) {
                    node = node.next;
                }
            }
            return node;
        }

        /* JADX WARN: Code restructure failed: missing block: B:20:0x00a2, code lost:
        
            return null;
         */
        /* JADX WARN: Code restructure failed: missing block: B:50:0x0060, code lost:
        
            return r3;
         */
        /* JADX WARN: Removed duplicated region for block: B:10:0x00a7 A[LOOP:0: B:2:0x000c->B:10:0x00a7, LOOP_END] */
        /* JADX WARN: Removed duplicated region for block: B:11:0x0071 A[SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:31:0x006d  */
        /* JADX WARN: Removed duplicated region for block: B:8:0x006a  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        final TreeNode putTreeVal(int i, Object obj, Object obj2) {
            int compareComparables;
            int i2;
            int tieBreakOrder;
            TreeNode treeNode;
            TreeNode treeNode2;
            TreeNode treeNode3 = this.root;
            Class cls = null;
            boolean z = false;
            while (true) {
                if (treeNode3 == null) {
                    TreeNode treeNode4 = new TreeNode(i, obj, obj2, null, null);
                    this.root = treeNode4;
                    this.first = treeNode4;
                    break;
                }
                int i3 = treeNode3.hash;
                if (i3 > i) {
                    tieBreakOrder = -1;
                } else {
                    if (i3 < i) {
                        i2 = 1;
                    } else {
                        Object obj3 = treeNode3.key;
                        if (obj3 == obj || (obj3 != null && obj.equals(obj3))) {
                            break;
                        }
                        if ((cls == null && (cls = ConcurrentHashMap.comparableClassFor(obj)) == null) || (compareComparables = ConcurrentHashMap.compareComparables(cls, obj, obj3)) == 0) {
                            if (!z) {
                                TreeNode treeNode5 = treeNode3.left;
                                if ((treeNode5 == null || (r3 = treeNode5.findTreeNode(i, obj, cls)) == null) && ((treeNode = treeNode3.right) == null || (r3 = treeNode.findTreeNode(i, obj, cls)) == null)) {
                                    z = true;
                                }
                            }
                            tieBreakOrder = tieBreakOrder(obj, obj3);
                        } else {
                            i2 = compareComparables;
                        }
                    }
                    treeNode2 = i2 > 0 ? treeNode3.left : treeNode3.right;
                    if (treeNode2 != null) {
                        TreeNode treeNode6 = this.first;
                        TreeNode treeNode7 = new TreeNode(i, obj, obj2, treeNode6, treeNode3);
                        this.first = treeNode7;
                        if (treeNode6 != null) {
                            treeNode6.prev = treeNode7;
                        }
                        if (i2 <= 0) {
                            treeNode3.left = treeNode7;
                        } else {
                            treeNode3.right = treeNode7;
                        }
                        if (treeNode3.red) {
                            lockRoot();
                            try {
                                this.root = balanceInsertion(this.root, treeNode7);
                            } finally {
                                this.lockState = 0;
                            }
                        } else {
                            treeNode7.red = true;
                        }
                    } else {
                        treeNode3 = treeNode2;
                    }
                }
                i2 = tieBreakOrder;
                if (i2 > 0) {
                }
                if (treeNode2 != null) {
                }
            }
            return treeNode3;
        }

        /* JADX WARN: Removed duplicated region for block: B:41:0x008e A[Catch: all -> 0x00c8, TryCatch #0 {all -> 0x00c8, blocks: (B:21:0x0030, B:25:0x0039, B:29:0x003f, B:31:0x004d, B:32:0x0065, B:34:0x006b, B:35:0x006d, B:41:0x008e, B:44:0x009f, B:45:0x0096, B:47:0x009a, B:48:0x009d, B:49:0x00a5, B:52:0x00ae, B:54:0x00b2, B:56:0x00b6, B:58:0x00ba, B:59:0x00c3, B:61:0x00bd, B:63:0x00c1, B:66:0x00aa, B:68:0x0077, B:70:0x007b, B:71:0x007e, B:72:0x0052, B:74:0x0058, B:76:0x005c, B:77:0x005f, B:78:0x0061), top: B:20:0x0030 }] */
        /* JADX WARN: Removed duplicated region for block: B:51:0x00a9  */
        /* JADX WARN: Removed duplicated region for block: B:54:0x00b2 A[Catch: all -> 0x00c8, TryCatch #0 {all -> 0x00c8, blocks: (B:21:0x0030, B:25:0x0039, B:29:0x003f, B:31:0x004d, B:32:0x0065, B:34:0x006b, B:35:0x006d, B:41:0x008e, B:44:0x009f, B:45:0x0096, B:47:0x009a, B:48:0x009d, B:49:0x00a5, B:52:0x00ae, B:54:0x00b2, B:56:0x00b6, B:58:0x00ba, B:59:0x00c3, B:61:0x00bd, B:63:0x00c1, B:66:0x00aa, B:68:0x0077, B:70:0x007b, B:71:0x007e, B:72:0x0052, B:74:0x0058, B:76:0x005c, B:77:0x005f, B:78:0x0061), top: B:20:0x0030 }] */
        /* JADX WARN: Removed duplicated region for block: B:58:0x00ba A[Catch: all -> 0x00c8, TryCatch #0 {all -> 0x00c8, blocks: (B:21:0x0030, B:25:0x0039, B:29:0x003f, B:31:0x004d, B:32:0x0065, B:34:0x006b, B:35:0x006d, B:41:0x008e, B:44:0x009f, B:45:0x0096, B:47:0x009a, B:48:0x009d, B:49:0x00a5, B:52:0x00ae, B:54:0x00b2, B:56:0x00b6, B:58:0x00ba, B:59:0x00c3, B:61:0x00bd, B:63:0x00c1, B:66:0x00aa, B:68:0x0077, B:70:0x007b, B:71:0x007e, B:72:0x0052, B:74:0x0058, B:76:0x005c, B:77:0x005f, B:78:0x0061), top: B:20:0x0030 }] */
        /* JADX WARN: Removed duplicated region for block: B:61:0x00bd A[Catch: all -> 0x00c8, TryCatch #0 {all -> 0x00c8, blocks: (B:21:0x0030, B:25:0x0039, B:29:0x003f, B:31:0x004d, B:32:0x0065, B:34:0x006b, B:35:0x006d, B:41:0x008e, B:44:0x009f, B:45:0x0096, B:47:0x009a, B:48:0x009d, B:49:0x00a5, B:52:0x00ae, B:54:0x00b2, B:56:0x00b6, B:58:0x00ba, B:59:0x00c3, B:61:0x00bd, B:63:0x00c1, B:66:0x00aa, B:68:0x0077, B:70:0x007b, B:71:0x007e, B:72:0x0052, B:74:0x0058, B:76:0x005c, B:77:0x005f, B:78:0x0061), top: B:20:0x0030 }] */
        /* JADX WARN: Removed duplicated region for block: B:66:0x00aa A[Catch: all -> 0x00c8, TryCatch #0 {all -> 0x00c8, blocks: (B:21:0x0030, B:25:0x0039, B:29:0x003f, B:31:0x004d, B:32:0x0065, B:34:0x006b, B:35:0x006d, B:41:0x008e, B:44:0x009f, B:45:0x0096, B:47:0x009a, B:48:0x009d, B:49:0x00a5, B:52:0x00ae, B:54:0x00b2, B:56:0x00b6, B:58:0x00ba, B:59:0x00c3, B:61:0x00bd, B:63:0x00c1, B:66:0x00aa, B:68:0x0077, B:70:0x007b, B:71:0x007e, B:72:0x0052, B:74:0x0058, B:76:0x005c, B:77:0x005f, B:78:0x0061), top: B:20:0x0030 }] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
        */
        final boolean removeTreeNode(TreeNode treeNode) {
            TreeNode treeNode2;
            TreeNode treeNode3;
            TreeNode treeNode4 = (TreeNode) treeNode.next;
            TreeNode treeNode5 = treeNode.prev;
            if (treeNode5 == null) {
                this.first = treeNode4;
            } else {
                treeNode5.next = treeNode4;
            }
            if (treeNode4 != null) {
                treeNode4.prev = treeNode5;
            }
            if (this.first == null) {
                this.root = null;
                return true;
            }
            TreeNode treeNode6 = this.root;
            if (treeNode6 == null || treeNode6.right == null || (treeNode2 = treeNode6.left) == null || treeNode2.left == null) {
                return true;
            }
            lockRoot();
            try {
                TreeNode treeNode7 = treeNode.left;
                TreeNode treeNode8 = treeNode.right;
                if (treeNode7 == null || treeNode8 == null) {
                    if (treeNode7 == null) {
                        if (treeNode8 != null) {
                            treeNode7 = treeNode8;
                        }
                        treeNode7 = treeNode;
                    }
                    if (treeNode7 != treeNode) {
                        TreeNode treeNode9 = treeNode.parent;
                        treeNode7.parent = treeNode9;
                        if (treeNode9 == null) {
                            treeNode6 = treeNode7;
                        } else if (treeNode == treeNode9.left) {
                            treeNode9.left = treeNode7;
                        } else {
                            treeNode9.right = treeNode7;
                        }
                        treeNode.parent = null;
                        treeNode.right = null;
                        treeNode.left = null;
                    }
                    if (!treeNode.red) {
                        treeNode6 = balanceDeletion(treeNode6, treeNode7);
                    }
                    this.root = treeNode6;
                    if (treeNode == treeNode7 && (treeNode3 = treeNode.parent) != null) {
                        if (treeNode != treeNode3.left) {
                            treeNode3.left = null;
                        } else if (treeNode == treeNode3.right) {
                            treeNode3.right = null;
                        }
                        treeNode.parent = null;
                    }
                    return false;
                }
                TreeNode treeNode10 = treeNode8;
                while (true) {
                    TreeNode treeNode11 = treeNode10.left;
                    if (treeNode11 == null) {
                        break;
                    }
                    treeNode10 = treeNode11;
                }
                boolean z = treeNode10.red;
                treeNode10.red = treeNode.red;
                treeNode.red = z;
                TreeNode treeNode12 = treeNode10.right;
                TreeNode treeNode13 = treeNode.parent;
                if (treeNode10 == treeNode8) {
                    treeNode.parent = treeNode10;
                    treeNode10.right = treeNode;
                } else {
                    TreeNode treeNode14 = treeNode10.parent;
                    treeNode.parent = treeNode14;
                    if (treeNode14 != null) {
                        if (treeNode10 == treeNode14.left) {
                            treeNode14.left = treeNode;
                        } else {
                            treeNode14.right = treeNode;
                        }
                    }
                    treeNode10.right = treeNode8;
                    treeNode8.parent = treeNode10;
                }
                treeNode.left = null;
                treeNode.right = treeNode12;
                if (treeNode12 != null) {
                    treeNode12.parent = treeNode;
                }
                treeNode10.left = treeNode7;
                treeNode7.parent = treeNode10;
                treeNode10.parent = treeNode13;
                if (treeNode13 == null) {
                    treeNode6 = treeNode10;
                } else if (treeNode == treeNode13.left) {
                    treeNode13.left = treeNode10;
                } else {
                    treeNode13.right = treeNode10;
                }
                if (treeNode12 != null) {
                    treeNode7 = treeNode12;
                    if (treeNode7 != treeNode) {
                    }
                    if (!treeNode.red) {
                    }
                    this.root = treeNode6;
                    if (treeNode == treeNode7) {
                        if (treeNode != treeNode3.left) {
                        }
                        treeNode.parent = null;
                    }
                    return false;
                }
                treeNode7 = treeNode;
                if (treeNode7 != treeNode) {
                }
                if (!treeNode.red) {
                }
                this.root = treeNode6;
                if (treeNode == treeNode7) {
                }
                return false;
            } finally {
                this.lockState = 0;
            }
        }
    }

    final class TreeNode extends Node {
        TreeNode left;
        TreeNode parent;
        TreeNode prev;
        boolean red;
        TreeNode right;

        TreeNode(int i, Object obj, Object obj2, Node node, TreeNode treeNode) {
            super(i, obj, obj2, node);
            this.parent = treeNode;
        }

        @Override
        Node find(int i, Object obj) {
            return findTreeNode(i, obj, null);
        }

        final TreeNode findTreeNode(int i, Object obj, Class cls) {
            int compareComparables;
            if (obj == null) {
                return null;
            }
            TreeNode treeNode = this;
            do {
                TreeNode treeNode2 = treeNode.left;
                TreeNode treeNode3 = treeNode.right;
                int i2 = treeNode.hash;
                if (i2 <= i) {
                    if (i2 >= i) {
                        Object obj2 = treeNode.key;
                        if (obj2 == obj || (obj2 != null && obj.equals(obj2))) {
                            return treeNode;
                        }
                        if (treeNode2 != null) {
                            if (treeNode3 != null) {
                                if ((cls == null && (cls = ConcurrentHashMap.comparableClassFor(obj)) == null) || (compareComparables = ConcurrentHashMap.compareComparables(cls, obj, obj2)) == 0) {
                                    TreeNode findTreeNode = treeNode3.findTreeNode(i, obj, cls);
                                    if (findTreeNode != null) {
                                        return findTreeNode;
                                    }
                                } else if (compareComparables >= 0) {
                                    treeNode2 = treeNode3;
                                }
                            }
                        }
                    }
                    treeNode = treeNode3;
                }
                treeNode = treeNode2;
            } while (treeNode != null);
            return null;
        }
    }

    final class ValuesView extends CollectionView implements Collection {
        ValuesView(ConcurrentHashMap concurrentHashMap) {
            super(concurrentHashMap);
        }

        @Override
        public final boolean add(Object obj) {
            throw new UnsupportedOperationException();
        }

        @Override
        public final boolean addAll(java.util.Collection collection) {
            throw new UnsupportedOperationException();
        }

        @Override
        public final boolean contains(Object obj) {
            return this.map.containsValue(obj);
        }

        @Override
        public void forEach(Consumer consumer) {
            Objects.requireNonNull(consumer);
            Node[] nodeArr = this.map.table;
            if (nodeArr == null) {
                return;
            }
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    return;
                } else {
                    consumer.accept(advance.val);
                }
            }
        }

        @Override
        public void forEach(java.util.function.Consumer consumer) {
            forEach(Consumer.VivifiedWrapper.convert(consumer));
        }

        @Override
        public final java.util.Iterator iterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new KeyIterator(nodeArr, length, 0, length, concurrentHashMap, 1);
        }

        @Override
        public Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return stream;
        }

        @Override
        public java.util.stream.Stream parallelStream() {
            Stream stream;
            stream = StreamSupport.stream(Collection.EL.spliterator(this), true);
            return Stream.Wrapper.convert(stream);
        }

        @Override
        public final boolean remove(Object obj) {
            BaseIterator baseIterator;
            if (obj == null) {
                return false;
            }
            Object it = iterator();
            do {
                baseIterator = (BaseIterator) it;
                if (!baseIterator.hasNext()) {
                    return false;
                }
            } while (!obj.equals(((KeyIterator) it).next()));
            baseIterator.remove();
            return true;
        }

        @Override
        public boolean removeIf(Predicate predicate) {
            return Collection.CC.$default$removeIf(this, predicate);
        }

        @Override
        public boolean removeIf(java.util.function.Predicate predicate) {
            return Collection.CC.$default$removeIf(this, Predicate.VivifiedWrapper.convert(predicate));
        }

        @Override
        public Spliterator spliterator() {
            ConcurrentHashMap concurrentHashMap = this.map;
            long sumCount = concurrentHashMap.sumCount();
            Node[] nodeArr = concurrentHashMap.table;
            int length = nodeArr == null ? 0 : nodeArr.length;
            return new KeySpliterator(nodeArr, length, 0, length, sumCount >= 0 ? sumCount : 0L, 1);
        }

        @Override
        public java.util.Spliterator spliterator() {
            return Spliterator.Wrapper.convert(spliterator());
        }

        @Override
        public Stream stream() {
            return Collection.CC.$default$stream(this);
        }

        @Override
        public java.util.stream.Stream stream() {
            return Stream.Wrapper.convert(Collection.CC.$default$stream(this));
        }

        @Override
        public Object[] toArray(IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) intFunction.apply(0));
            return array;
        }

        @Override
        public Object[] toArray(java.util.function.IntFunction intFunction) {
            Object[] array;
            array = toArray((Object[]) IntFunction.VivifiedWrapper.convert(intFunction).apply(0));
            return array;
        }
    }

    static {
        Class cls = Integer.TYPE;
        serialPersistentFields = new ObjectStreamField[]{new ObjectStreamField("segments", Segment[].class), new ObjectStreamField("segmentMask", cls), new ObjectStreamField("segmentShift", cls)};
        try {
            Unsafe unsafe = DesugarUnsafe.getUnsafe();
            U = unsafe;
            SIZECTL = unsafe.objectFieldOffset(ConcurrentHashMap.class.getDeclaredField("sizeCtl"));
            TRANSFERINDEX = unsafe.objectFieldOffset(ConcurrentHashMap.class.getDeclaredField("transferIndex"));
            BASECOUNT = unsafe.objectFieldOffset(ConcurrentHashMap.class.getDeclaredField("baseCount"));
            CELLSBUSY = unsafe.objectFieldOffset(ConcurrentHashMap.class.getDeclaredField("cellsBusy"));
            CELLVALUE = unsafe.objectFieldOffset(CounterCell.class.getDeclaredField("value"));
            ABASE = unsafe.arrayBaseOffset(Node[].class);
            int arrayIndexScale = unsafe.arrayIndexScale(Node[].class);
            if (((arrayIndexScale - 1) & arrayIndexScale) != 0) {
                throw new Error("data type scale not a power of two");
            }
            ASHIFT = 31 - Integer.numberOfLeadingZeros(arrayIndexScale);
        } catch (Exception e) {
            throw new Error(e);
        }
    }

    public ConcurrentHashMap() {
    }

    public ConcurrentHashMap(int i) {
        if (i < 0) {
            throw new IllegalArgumentException();
        }
        this.sizeCtl = i >= 536870912 ? 1073741824 : tableSizeFor(i + (i >>> 1) + 1);
    }

    public ConcurrentHashMap(int i, float f, int i2) {
        if (f <= 0.0f || i < 0 || i2 <= 0) {
            throw new IllegalArgumentException();
        }
        long j = (long) (((i < i2 ? i2 : i) / f) + 1.0d);
        this.sizeCtl = j >= 1073741824 ? 1073741824 : tableSizeFor((int) j);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (r1.compareAndSwapLong(r11, r3, r5, r9) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final void addCount(long j, int i) {
        int length;
        CounterCell counterCell;
        long sumCount;
        Node[] nodeArr;
        int length2;
        Node[] nodeArr2;
        CounterCell[] counterCellArr = this.counterCells;
        if (counterCellArr == null) {
            Unsafe unsafe = U;
            long j2 = BASECOUNT;
            long j3 = this.baseCount;
            sumCount = j3 + j;
        }
        boolean z = true;
        if (counterCellArr != null && (length = counterCellArr.length - 1) >= 0 && (counterCell = counterCellArr[length & ThreadLocalRandom.getProbe()]) != null) {
            Unsafe unsafe2 = U;
            long j4 = CELLVALUE;
            long j5 = counterCell.value;
            boolean compareAndSwapLong = unsafe2.compareAndSwapLong(counterCell, j4, j5, j5 + j);
            if (!compareAndSwapLong) {
                z = compareAndSwapLong;
            } else {
                if (i <= 1) {
                    return;
                }
                sumCount = sumCount();
                if (i < 0) {
                    return;
                }
                while (true) {
                    int i2 = this.sizeCtl;
                    if (sumCount < i2 || (nodeArr = this.table) == null || (length2 = nodeArr.length) >= 1073741824) {
                        return;
                    }
                    int resizeStamp = resizeStamp(length2);
                    if (i2 < 0) {
                        if ((i2 >>> RESIZE_STAMP_SHIFT) != resizeStamp || i2 == resizeStamp + 1 || i2 == resizeStamp + MAX_RESIZERS || (nodeArr2 = this.nextTable) == null || this.transferIndex <= 0) {
                            return;
                        }
                        if (U.compareAndSwapInt(this, SIZECTL, i2, i2 + 1)) {
                            transfer(nodeArr, nodeArr2);
                        }
                    } else if (U.compareAndSwapInt(this, SIZECTL, i2, (resizeStamp << RESIZE_STAMP_SHIFT) + 2)) {
                        transfer(nodeArr, null);
                    }
                    sumCount = sumCount();
                }
            }
        }
        fullAddCount(j, z);
    }

    static final boolean casTabAt(Node[] nodeArr, int i, Node node, Node node2) {
        return U.compareAndSwapObject(nodeArr, (i << ASHIFT) + ABASE, (Object) null, node2);
    }

    static Class comparableClassFor(Object obj) {
        Type[] actualTypeArguments;
        if (!(obj instanceof Comparable)) {
            return null;
        }
        Class<?> cls = obj.getClass();
        if (cls == String.class) {
            return cls;
        }
        Type[] genericInterfaces = cls.getGenericInterfaces();
        if (genericInterfaces == null) {
            return null;
        }
        for (Type type : genericInterfaces) {
            if (type instanceof ParameterizedType) {
                ParameterizedType parameterizedType = (ParameterizedType) type;
                if (parameterizedType.getRawType() == Comparable.class && (actualTypeArguments = parameterizedType.getActualTypeArguments()) != null && actualTypeArguments.length == 1 && actualTypeArguments[0] == cls) {
                    return cls;
                }
            }
        }
        return null;
    }

    static int compareComparables(Class cls, Object obj, Object obj2) {
        if (obj2 == null || obj2.getClass() != cls) {
            return 0;
        }
        return ((Comparable) obj).compareTo(obj2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:93:0x009b, code lost:
    
        if (r24.counterCells != r7) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x009d, code lost:
    
        r1 = new j$.util.concurrent.ConcurrentHashMap.CounterCell[r8 << 1];
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x00a2, code lost:
    
        if (r2 >= r8) goto L110;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x00a4, code lost:
    
        r1[r2] = r7[r2];
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x00ab, code lost:
    
        r24.counterCells = r1;
     */
    /* JADX WARN: Removed duplicated region for block: B:62:0x0101 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x001b A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final void fullAddCount(long j, boolean z) {
        int i;
        boolean z2;
        boolean z3;
        int length;
        boolean z4;
        int length2;
        int probe = ThreadLocalRandom.getProbe();
        if (probe == 0) {
            ThreadLocalRandom.localInit();
            i = ThreadLocalRandom.getProbe();
            z2 = true;
        } else {
            i = probe;
            z2 = z;
        }
        while (true) {
            int i2 = i;
            boolean z5 = false;
            while (true) {
                CounterCell[] counterCellArr = this.counterCells;
                if (counterCellArr != null && (length = counterCellArr.length) > 0) {
                    CounterCell counterCell = counterCellArr[(length - 1) & i2];
                    if (counterCell != null) {
                        if (z2) {
                            Unsafe unsafe = U;
                            long j2 = CELLVALUE;
                            long j3 = counterCell.value;
                            if (unsafe.compareAndSwapLong(counterCell, j2, j3, j3 + j)) {
                                return;
                            }
                            if (this.counterCells == counterCellArr && length < NCPU) {
                                if (!z5) {
                                    z5 = true;
                                } else if (this.cellsBusy == 0 && unsafe.compareAndSwapInt(this, CELLSBUSY, 0, 1)) {
                                    try {
                                        break;
                                    } finally {
                                    }
                                }
                            }
                        } else {
                            z2 = true;
                        }
                        i2 = ThreadLocalRandom.advanceProbe(i2);
                    } else if (this.cellsBusy == 0) {
                        CounterCell counterCell2 = new CounterCell(j);
                        if (this.cellsBusy == 0 && U.compareAndSwapInt(this, CELLSBUSY, 0, 1)) {
                            try {
                                CounterCell[] counterCellArr2 = this.counterCells;
                                if (counterCellArr2 != null && (length2 = counterCellArr2.length) > 0) {
                                    int i3 = (length2 - 1) & i2;
                                    if (counterCellArr2[i3] == null) {
                                        counterCellArr2[i3] = counterCell2;
                                        z4 = true;
                                        if (!z4) {
                                            return;
                                        }
                                    }
                                }
                                z4 = false;
                                if (!z4) {
                                }
                            } finally {
                            }
                        }
                    }
                    z5 = false;
                    i2 = ThreadLocalRandom.advanceProbe(i2);
                } else if (this.cellsBusy == 0 && this.counterCells == counterCellArr && U.compareAndSwapInt(this, CELLSBUSY, 0, 1)) {
                    try {
                        if (this.counterCells == counterCellArr) {
                            CounterCell[] counterCellArr3 = new CounterCell[2];
                            counterCellArr3[i2 & 1] = new CounterCell(j);
                            this.counterCells = counterCellArr3;
                            z3 = true;
                        } else {
                            z3 = false;
                        }
                        if (z3) {
                            return;
                        }
                    } finally {
                    }
                } else {
                    Unsafe unsafe2 = U;
                    long j4 = BASECOUNT;
                    long j5 = this.baseCount;
                    if (unsafe2.compareAndSwapLong(this, j4, j5, j5 + j)) {
                        return;
                    }
                }
            }
            this.cellsBusy = 0;
            i = i2;
        }
    }

    private final Node[] initTable() {
        while (true) {
            Node[] nodeArr = this.table;
            if (nodeArr != null && nodeArr.length != 0) {
                return nodeArr;
            }
            int i = this.sizeCtl;
            if (i < 0) {
                Thread.yield();
            } else if (U.compareAndSwapInt(this, SIZECTL, i, -1)) {
                try {
                    Node[] nodeArr2 = this.table;
                    if (nodeArr2 == null || nodeArr2.length == 0) {
                        int i2 = i > 0 ? i : 16;
                        Node[] nodeArr3 = new Node[i2];
                        this.table = nodeArr3;
                        i = i2 - (i2 >>> 2);
                        nodeArr2 = nodeArr3;
                    }
                    this.sizeCtl = i;
                    return nodeArr2;
                } catch (Throwable th) {
                    this.sizeCtl = i;
                    throw th;
                }
            }
        }
    }

    private void readObject(ObjectInputStream objectInputStream) {
        long j;
        int tableSizeFor;
        boolean z;
        Object obj;
        this.sizeCtl = -1;
        objectInputStream.defaultReadObject();
        long j2 = 0;
        long j3 = 0;
        Node node = null;
        while (true) {
            Object readObject = objectInputStream.readObject();
            Object readObject2 = objectInputStream.readObject();
            j = 1;
            if (readObject == null || readObject2 == null) {
                break;
            }
            j3++;
            node = new Node(spread(readObject.hashCode()), readObject, readObject2, node);
        }
        if (j3 == 0) {
            this.sizeCtl = 0;
            return;
        }
        boolean z2 = true;
        if (j3 >= 536870912) {
            tableSizeFor = 1073741824;
        } else {
            int i = (int) j3;
            tableSizeFor = tableSizeFor(i + (i >>> 1) + 1);
        }
        Node[] nodeArr = new Node[tableSizeFor];
        int i2 = tableSizeFor - 1;
        while (node != null) {
            Node node2 = node.next;
            int i3 = node.hash;
            int i4 = i3 & i2;
            Node tabAt = tabAt(nodeArr, i4);
            if (tabAt == null) {
                z = z2;
            } else {
                Object obj2 = node.key;
                if (tabAt.hash >= 0) {
                    int i5 = 0;
                    for (Node node3 = tabAt; node3 != null; node3 = node3.next) {
                        if (node3.hash == i3 && ((obj = node3.key) == obj2 || (obj != null && obj2.equals(obj)))) {
                            z = false;
                            break;
                        }
                        i5++;
                    }
                    z = true;
                    if (z && i5 >= 8) {
                        j2++;
                        node.next = tabAt;
                        Node node4 = node;
                        TreeNode treeNode = null;
                        TreeNode treeNode2 = null;
                        while (node4 != null) {
                            long j4 = j2;
                            TreeNode treeNode3 = new TreeNode(node4.hash, node4.key, node4.val, null, null);
                            treeNode3.prev = treeNode2;
                            if (treeNode2 == null) {
                                treeNode = treeNode3;
                            } else {
                                treeNode2.next = treeNode3;
                            }
                            node4 = node4.next;
                            treeNode2 = treeNode3;
                            j2 = j4;
                        }
                        setTabAt(nodeArr, i4, new TreeBin(treeNode));
                    }
                } else if (((TreeBin) tabAt).putTreeVal(i3, obj2, node.val) == null) {
                    j2 += j;
                }
                z = false;
            }
            if (z) {
                j2++;
                node.next = tabAt;
                setTabAt(nodeArr, i4, node);
            }
            j = 1;
            node = node2;
            z2 = true;
        }
        this.table = nodeArr;
        this.sizeCtl = tableSizeFor - (tableSizeFor >>> 2);
        this.baseCount = j2;
    }

    static final int resizeStamp(int i) {
        return Integer.numberOfLeadingZeros(i) | 32768;
    }

    static final void setTabAt(Node[] nodeArr, int i, Node node) {
        U.putObjectVolatile(nodeArr, (i << ASHIFT) + ABASE, node);
    }

    static final int spread(int i) {
        return (i ^ (i >>> 16)) & Integer.MAX_VALUE;
    }

    static final Node tabAt(Node[] nodeArr, int i) {
        return (Node) U.getObjectVolatile(nodeArr, (i << ASHIFT) + ABASE);
    }

    private static final int tableSizeFor(int i) {
        int i2 = i - 1;
        int i3 = i2 | (i2 >>> 1);
        int i4 = i3 | (i3 >>> 2);
        int i5 = i4 | (i4 >>> 4);
        int i6 = i5 | (i5 >>> 8);
        int i7 = i6 | (i6 >>> 16);
        if (i7 < 0) {
            return 1;
        }
        if (i7 >= 1073741824) {
            return 1073741824;
        }
        return 1 + i7;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r15v15, types: [j$.util.concurrent.ConcurrentHashMap$Node] */
    /* JADX WARN: Type inference failed for: r15v17, types: [j$.util.concurrent.ConcurrentHashMap$Node] */
    /* JADX WARN: Type inference failed for: r4v8, types: [j$.util.concurrent.ConcurrentHashMap$Node] */
    /* JADX WARN: Type inference failed for: r6v17, types: [j$.util.concurrent.ConcurrentHashMap$Node] */
    /* JADX WARN: Type inference failed for: r6v22, types: [j$.util.concurrent.ConcurrentHashMap$Node] */
    private final void transfer(Node[] nodeArr, Node[] nodeArr2) {
        Node[] nodeArr3;
        ConcurrentHashMap<K, V> concurrentHashMap;
        Node[] nodeArr4;
        int i;
        int i2;
        ForwardingNode forwardingNode;
        boolean z;
        ConcurrentHashMap<K, V> concurrentHashMap2;
        int i3;
        TreeNode treeNode;
        TreeNode treeNode2;
        boolean z2;
        ConcurrentHashMap<K, V> concurrentHashMap3 = this;
        int length = nodeArr.length;
        int i4 = NCPU;
        boolean z3 = true;
        int i5 = i4 > 1 ? (length >>> 3) / i4 : length;
        int i6 = i5 < 16 ? 16 : i5;
        if (nodeArr2 == null) {
            try {
                Node[] nodeArr5 = new Node[length << 1];
                concurrentHashMap3.nextTable = nodeArr5;
                concurrentHashMap3.transferIndex = length;
                nodeArr3 = nodeArr5;
            } catch (Throwable unused) {
                concurrentHashMap3.sizeCtl = Integer.MAX_VALUE;
                return;
            }
        } else {
            nodeArr3 = nodeArr2;
        }
        int length2 = nodeArr3.length;
        ForwardingNode forwardingNode2 = new ForwardingNode(nodeArr3);
        Node[] nodeArr6 = nodeArr;
        ConcurrentHashMap<K, V> concurrentHashMap4 = concurrentHashMap3;
        boolean z4 = true;
        int i7 = 0;
        int i8 = 0;
        boolean z5 = false;
        while (true) {
            if (z4) {
                int i9 = i7 - 1;
                if (i9 >= i8 || z5) {
                    concurrentHashMap = concurrentHashMap4;
                    nodeArr4 = nodeArr6;
                    i7 = i9;
                    i8 = i8;
                } else {
                    int i10 = concurrentHashMap4.transferIndex;
                    if (i10 <= 0) {
                        i7 = -1;
                        concurrentHashMap = concurrentHashMap4;
                        nodeArr4 = nodeArr6;
                    } else {
                        Unsafe unsafe = U;
                        long j = TRANSFERINDEX;
                        int i11 = i10 > i6 ? i10 - i6 : 0;
                        concurrentHashMap = concurrentHashMap4;
                        nodeArr4 = nodeArr6;
                        int i12 = i8;
                        if (unsafe.compareAndSwapInt(this, j, i10, i11)) {
                            i7 = i10 - 1;
                            i8 = i11;
                        } else {
                            nodeArr6 = nodeArr4;
                            i7 = i9;
                            i8 = i12;
                            concurrentHashMap4 = concurrentHashMap;
                        }
                    }
                }
                nodeArr6 = nodeArr4;
                concurrentHashMap4 = concurrentHashMap;
                z4 = false;
            } else {
                ConcurrentHashMap<K, V> concurrentHashMap5 = concurrentHashMap4;
                Node[] nodeArr7 = nodeArr6;
                int i13 = i8;
                TreeNode treeNode3 = null;
                if (i7 < 0 || i7 >= length || (i3 = i7 + length) >= length2) {
                    i = i6;
                    i2 = length2;
                    forwardingNode = forwardingNode2;
                    if (z5) {
                        this.nextTable = null;
                        this.table = nodeArr3;
                        this.sizeCtl = (length << 1) - (length >>> 1);
                        return;
                    }
                    z = true;
                    concurrentHashMap2 = this;
                    Unsafe unsafe2 = U;
                    long j2 = SIZECTL;
                    int i14 = concurrentHashMap2.sizeCtl;
                    int i15 = i7;
                    if (!unsafe2.compareAndSwapInt(this, j2, i14, i14 - 1)) {
                        concurrentHashMap4 = concurrentHashMap2;
                        nodeArr6 = nodeArr7;
                        i7 = i15;
                    } else {
                        if (i14 - 2 != (resizeStamp(length) << RESIZE_STAMP_SHIFT)) {
                            return;
                        }
                        i7 = length;
                        concurrentHashMap4 = concurrentHashMap2;
                        z4 = true;
                        z5 = true;
                        nodeArr6 = nodeArr7;
                    }
                } else {
                    ?? tabAt = tabAt(nodeArr7, i7);
                    if (tabAt == 0) {
                        z2 = casTabAt(nodeArr7, i7, null, forwardingNode2);
                    } else {
                        int i16 = tabAt.hash;
                        if (i16 == -1) {
                            z2 = z3;
                        } else {
                            synchronized (tabAt) {
                                if (tabAt(nodeArr7, i7) == tabAt) {
                                    if (i16 >= 0) {
                                        int i17 = i16 & length;
                                        TreeNode treeNode4 = tabAt;
                                        for (TreeNode treeNode5 = tabAt.next; treeNode5 != null; treeNode5 = treeNode5.next) {
                                            int i18 = treeNode5.hash & length;
                                            if (i18 != i17) {
                                                treeNode4 = treeNode5;
                                                i17 = i18;
                                            }
                                        }
                                        if (i17 == 0) {
                                            treeNode = treeNode4;
                                        } else {
                                            treeNode = null;
                                            treeNode3 = treeNode4;
                                        }
                                        Node node = tabAt;
                                        while (node != treeNode4) {
                                            int i19 = node.hash;
                                            int i20 = i6;
                                            Object obj = node.key;
                                            int i21 = length2;
                                            Object obj2 = node.val;
                                            if ((i19 & length) == 0) {
                                                treeNode2 = treeNode4;
                                                treeNode = new Node(i19, obj, obj2, treeNode);
                                            } else {
                                                treeNode2 = treeNode4;
                                                treeNode3 = new Node(i19, obj, obj2, treeNode3);
                                            }
                                            node = node.next;
                                            i6 = i20;
                                            length2 = i21;
                                            treeNode4 = treeNode2;
                                        }
                                        i = i6;
                                        i2 = length2;
                                        setTabAt(nodeArr3, i7, treeNode);
                                        setTabAt(nodeArr3, i3, treeNode3);
                                        setTabAt(nodeArr7, i7, forwardingNode2);
                                        forwardingNode = forwardingNode2;
                                    } else {
                                        i = i6;
                                        i2 = length2;
                                        if (tabAt instanceof TreeBin) {
                                            TreeBin treeBin = (TreeBin) tabAt;
                                            TreeNode treeNode6 = null;
                                            TreeNode treeNode7 = null;
                                            Node node2 = treeBin.first;
                                            int i22 = 0;
                                            int i23 = 0;
                                            TreeNode treeNode8 = null;
                                            while (node2 != null) {
                                                TreeBin treeBin2 = treeBin;
                                                int i24 = node2.hash;
                                                ForwardingNode forwardingNode3 = forwardingNode2;
                                                TreeNode treeNode9 = new TreeNode(i24, node2.key, node2.val, null, null);
                                                if ((i24 & length) == 0) {
                                                    treeNode9.prev = treeNode7;
                                                    if (treeNode7 == null) {
                                                        treeNode3 = treeNode9;
                                                    } else {
                                                        treeNode7.next = treeNode9;
                                                    }
                                                    i22++;
                                                    treeNode7 = treeNode9;
                                                } else {
                                                    treeNode9.prev = treeNode6;
                                                    if (treeNode6 == null) {
                                                        treeNode8 = treeNode9;
                                                    } else {
                                                        treeNode6.next = treeNode9;
                                                    }
                                                    i23++;
                                                    treeNode6 = treeNode9;
                                                }
                                                node2 = node2.next;
                                                treeBin = treeBin2;
                                                forwardingNode2 = forwardingNode3;
                                            }
                                            TreeBin treeBin3 = treeBin;
                                            ForwardingNode forwardingNode4 = forwardingNode2;
                                            Node untreeify = i22 <= 6 ? untreeify(treeNode3) : i23 != 0 ? new TreeBin(treeNode3) : treeBin3;
                                            Node untreeify2 = i23 <= 6 ? untreeify(treeNode8) : i22 != 0 ? new TreeBin(treeNode8) : treeBin3;
                                            setTabAt(nodeArr3, i7, untreeify);
                                            setTabAt(nodeArr3, i3, untreeify2);
                                            forwardingNode = forwardingNode4;
                                            setTabAt(nodeArr, i7, forwardingNode);
                                            nodeArr7 = nodeArr;
                                        }
                                    }
                                    z4 = true;
                                } else {
                                    i = i6;
                                    i2 = length2;
                                }
                                forwardingNode = forwardingNode2;
                            }
                            concurrentHashMap4 = this;
                            nodeArr6 = nodeArr7;
                            z = true;
                            concurrentHashMap2 = concurrentHashMap4;
                        }
                    }
                    z4 = z2;
                    i = i6;
                    i2 = length2;
                    nodeArr6 = nodeArr7;
                    concurrentHashMap4 = concurrentHashMap5;
                    z = z3;
                    concurrentHashMap2 = concurrentHashMap3;
                    forwardingNode = forwardingNode2;
                }
                forwardingNode2 = forwardingNode;
                concurrentHashMap3 = concurrentHashMap2;
                z3 = z;
                i8 = i13;
                i6 = i;
                length2 = i2;
            }
        }
    }

    private final void treeifyBin(Node[] nodeArr, int i) {
        int length = nodeArr.length;
        if (length < 64) {
            tryPresize(length << 1);
            return;
        }
        Node tabAt = tabAt(nodeArr, i);
        if (tabAt == null || tabAt.hash < 0) {
            return;
        }
        synchronized (tabAt) {
            if (tabAt(nodeArr, i) == tabAt) {
                TreeNode treeNode = null;
                Node node = tabAt;
                TreeNode treeNode2 = null;
                while (node != null) {
                    TreeNode treeNode3 = new TreeNode(node.hash, node.key, node.val, null, null);
                    treeNode3.prev = treeNode2;
                    if (treeNode2 == null) {
                        treeNode = treeNode3;
                    } else {
                        treeNode2.next = treeNode3;
                    }
                    node = node.next;
                    treeNode2 = treeNode3;
                }
                setTabAt(nodeArr, i, new TreeBin(treeNode));
            }
        }
    }

    private final void tryPresize(int i) {
        int length;
        Node[] nodeArr;
        int tableSizeFor = i >= 536870912 ? 1073741824 : tableSizeFor(i + (i >>> 1) + 1);
        while (true) {
            int i2 = this.sizeCtl;
            if (i2 < 0) {
                return;
            }
            Node[] nodeArr2 = this.table;
            if (nodeArr2 == null || (length = nodeArr2.length) == 0) {
                int i3 = i2 > tableSizeFor ? i2 : tableSizeFor;
                if (U.compareAndSwapInt(this, SIZECTL, i2, -1)) {
                    try {
                        if (this.table == nodeArr2) {
                            this.table = new Node[i3];
                            i2 = i3 - (i3 >>> 2);
                        }
                    } finally {
                        this.sizeCtl = i2;
                    }
                } else {
                    continue;
                }
            } else {
                if (tableSizeFor <= i2 || length >= 1073741824) {
                    return;
                }
                if (nodeArr2 == this.table) {
                    int resizeStamp = resizeStamp(length);
                    if (i2 < 0) {
                        if ((i2 >>> RESIZE_STAMP_SHIFT) != resizeStamp || i2 == resizeStamp + 1 || i2 == resizeStamp + MAX_RESIZERS || (nodeArr = this.nextTable) == null || this.transferIndex <= 0) {
                            return;
                        }
                        if (U.compareAndSwapInt(this, SIZECTL, i2, i2 + 1)) {
                            transfer(nodeArr2, nodeArr);
                        }
                    } else if (U.compareAndSwapInt(this, SIZECTL, i2, (resizeStamp << RESIZE_STAMP_SHIFT) + 2)) {
                        transfer(nodeArr2, null);
                    }
                } else {
                    continue;
                }
            }
        }
    }

    static Node untreeify(Node node) {
        Node node2 = null;
        Node node3 = null;
        while (node != null) {
            Node node4 = new Node(node.hash, node.key, node.val, null);
            if (node3 == null) {
                node2 = node4;
            } else {
                node3.next = node4;
            }
            node = node.next;
            node3 = node4;
        }
        return node2;
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        int i = 0;
        int i2 = 1;
        while (i2 < 16) {
            i++;
            i2 <<= 1;
        }
        int i3 = 32 - i;
        int i4 = i2 - 1;
        Segment[] segmentArr = new Segment[16];
        for (int i5 = 0; i5 < 16; i5++) {
            segmentArr[i5] = new Segment(0.75f);
        }
        objectOutputStream.putFields().put("segments", segmentArr);
        objectOutputStream.putFields().put("segmentShift", i3);
        objectOutputStream.putFields().put("segmentMask", i4);
        objectOutputStream.writeFields();
        Node[] nodeArr = this.table;
        if (nodeArr != null) {
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    break;
                }
                objectOutputStream.writeObject(advance.key);
                objectOutputStream.writeObject(advance.val);
            }
        }
        objectOutputStream.writeObject(null);
        objectOutputStream.writeObject(null);
    }

    @Override
    public void clear() {
        Node[] nodeArr = this.table;
        int i = 0;
        long j = 0;
        while (nodeArr != null && i < nodeArr.length) {
            Node tabAt = tabAt(nodeArr, i);
            if (tabAt == null) {
                i++;
            } else {
                int i2 = tabAt.hash;
                if (i2 == -1) {
                    nodeArr = helpTransfer(nodeArr, tabAt);
                    i = 0;
                } else {
                    synchronized (tabAt) {
                        if (tabAt(nodeArr, i) == tabAt) {
                            for (Node node = i2 >= 0 ? tabAt : tabAt instanceof TreeBin ? ((TreeBin) tabAt).first : null; node != null; node = node.next) {
                                j--;
                            }
                            setTabAt(nodeArr, i, null);
                            i++;
                        }
                    }
                }
            }
        }
        if (j != 0) {
            addCount(j, -1);
        }
    }

    @Override
    public Object compute(Object obj, BiFunction biFunction) {
        int i;
        Node node;
        Object obj2;
        Object obj3;
        if (obj == null) {
            throw null;
        }
        if (biFunction == null) {
            throw null;
        }
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        int i2 = 0;
        Object obj4 = null;
        int i3 = 0;
        while (true) {
            if (nodeArr != null) {
                int length = nodeArr.length;
                if (length != 0) {
                    int i4 = (length - 1) & spread;
                    Node tabAt = tabAt(nodeArr, i4);
                    if (tabAt == null) {
                        ReservationNode reservationNode = new ReservationNode();
                        synchronized (reservationNode) {
                            if (casTabAt(nodeArr, i4, null, reservationNode)) {
                                try {
                                    Object apply = biFunction.apply(obj, null);
                                    if (apply != null) {
                                        node = new Node(spread, obj, apply, null);
                                        i = 1;
                                    } else {
                                        i = i2;
                                        node = null;
                                    }
                                    setTabAt(nodeArr, i4, node);
                                    i2 = i;
                                    obj4 = apply;
                                    i3 = 1;
                                } catch (Throwable th) {
                                    setTabAt(nodeArr, i4, null);
                                    throw th;
                                }
                            }
                        }
                        if (i3 != 0) {
                            break;
                        }
                    } else {
                        int i5 = tabAt.hash;
                        if (i5 == -1) {
                            nodeArr = helpTransfer(nodeArr, tabAt);
                        } else {
                            synchronized (tabAt) {
                                if (tabAt(nodeArr, i4) == tabAt) {
                                    if (i5 >= 0) {
                                        Node node2 = null;
                                        Node node3 = tabAt;
                                        int i6 = 1;
                                        while (true) {
                                            if (node3.hash != spread || ((obj3 = node3.key) != obj && (obj3 == null || !obj.equals(obj3)))) {
                                                Node node4 = node3.next;
                                                if (node4 == null) {
                                                    Object apply2 = biFunction.apply(obj, null);
                                                    if (apply2 != null) {
                                                        node3.next = new Node(spread, obj, apply2, null);
                                                        i2 = 1;
                                                    }
                                                    obj2 = apply2;
                                                } else {
                                                    i6++;
                                                    node2 = node3;
                                                    node3 = node4;
                                                }
                                            }
                                        }
                                        obj2 = biFunction.apply(obj, node3.val);
                                        if (obj2 != null) {
                                            node3.val = obj2;
                                        } else {
                                            Node node5 = node3.next;
                                            if (node2 != null) {
                                                node2.next = node5;
                                            } else {
                                                setTabAt(nodeArr, i4, node5);
                                            }
                                            i2 = -1;
                                        }
                                        i3 = i6;
                                        obj4 = obj2;
                                    } else if (tabAt instanceof TreeBin) {
                                        TreeBin treeBin = (TreeBin) tabAt;
                                        TreeNode treeNode = treeBin.root;
                                        TreeNode findTreeNode = treeNode != null ? treeNode.findTreeNode(spread, obj, null) : null;
                                        Object apply3 = biFunction.apply(obj, findTreeNode == null ? null : findTreeNode.val);
                                        if (apply3 != null) {
                                            if (findTreeNode != null) {
                                                findTreeNode.val = apply3;
                                            } else {
                                                treeBin.putTreeVal(spread, obj, apply3);
                                                i2 = 1;
                                            }
                                        } else if (findTreeNode != null) {
                                            if (treeBin.removeTreeNode(findTreeNode)) {
                                                setTabAt(nodeArr, i4, untreeify(treeBin.first));
                                            }
                                            i3 = 1;
                                            obj4 = apply3;
                                            i2 = -1;
                                        }
                                        i3 = 1;
                                        obj4 = apply3;
                                    }
                                }
                            }
                            if (i3 != 0) {
                                if (i3 >= 8) {
                                    treeifyBin(nodeArr, i4);
                                }
                            }
                        }
                    }
                }
            }
            nodeArr = initTable();
        }
        if (i2 != 0) {
            addCount(i2, i3);
        }
        return obj4;
    }

    @Override
    public Object compute(Object obj, java.util.function.BiFunction biFunction) {
        return compute(obj, BiFunction.VivifiedWrapper.convert(biFunction));
    }

    @Override
    public Object computeIfAbsent(Object obj, Function function) {
        TreeNode findTreeNode;
        Object obj2;
        Object obj3;
        if (obj == null) {
            throw null;
        }
        if (function == null) {
            throw null;
        }
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        Object obj4 = null;
        int i = 0;
        while (true) {
            if (nodeArr != null) {
                int length = nodeArr.length;
                if (length != 0) {
                    int i2 = (length - 1) & spread;
                    Node tabAt = tabAt(nodeArr, i2);
                    boolean z = true;
                    if (tabAt == null) {
                        ReservationNode reservationNode = new ReservationNode();
                        synchronized (reservationNode) {
                            if (casTabAt(nodeArr, i2, null, reservationNode)) {
                                try {
                                    Object apply = function.apply(obj);
                                    setTabAt(nodeArr, i2, apply != null ? new Node(spread, obj, apply, null) : null);
                                    obj4 = apply;
                                    i = 1;
                                } catch (Throwable th) {
                                    setTabAt(nodeArr, i2, null);
                                    throw th;
                                }
                            }
                        }
                        if (i != 0) {
                            break;
                        }
                    } else {
                        int i3 = tabAt.hash;
                        if (i3 == -1) {
                            nodeArr = helpTransfer(nodeArr, tabAt);
                        } else {
                            synchronized (tabAt) {
                                if (tabAt(nodeArr, i2) == tabAt) {
                                    if (i3 >= 0) {
                                        Node node = tabAt;
                                        int i4 = 1;
                                        while (true) {
                                            if (node.hash != spread || ((obj3 = node.key) != obj && (obj3 == null || !obj.equals(obj3)))) {
                                                Node node2 = node.next;
                                                if (node2 == null) {
                                                    Object apply2 = function.apply(obj);
                                                    if (apply2 != null) {
                                                        node.next = new Node(spread, obj, apply2, null);
                                                    } else {
                                                        z = false;
                                                    }
                                                    obj2 = apply2;
                                                } else {
                                                    i4++;
                                                    node = node2;
                                                }
                                            }
                                        }
                                        obj2 = node.val;
                                        z = false;
                                        int i5 = i4;
                                        obj4 = obj2;
                                        i = i5;
                                    } else if (tabAt instanceof TreeBin) {
                                        i = 2;
                                        TreeBin treeBin = (TreeBin) tabAt;
                                        TreeNode treeNode = treeBin.root;
                                        if (treeNode == null || (findTreeNode = treeNode.findTreeNode(spread, obj, null)) == null) {
                                            Object apply3 = function.apply(obj);
                                            if (apply3 != null) {
                                                treeBin.putTreeVal(spread, obj, apply3);
                                            } else {
                                                z = false;
                                            }
                                            obj4 = apply3;
                                        } else {
                                            obj4 = findTreeNode.val;
                                        }
                                    }
                                }
                                z = false;
                            }
                            if (i != 0) {
                                if (i >= 8) {
                                    treeifyBin(nodeArr, i2);
                                }
                                if (!z) {
                                    return obj4;
                                }
                            }
                        }
                    }
                }
            }
            nodeArr = initTable();
        }
        if (obj4 != null) {
            addCount(1L, i);
        }
        return obj4;
    }

    @Override
    public Object computeIfAbsent(Object obj, java.util.function.Function function) {
        return computeIfAbsent(obj, Function.VivifiedWrapper.convert(function));
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x004a, code lost:
    
        r5 = r15.apply(r14, r8.val);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0050, code lost:
    
        if (r5 == null) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0052, code lost:
    
        r8.val = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0055, code lost:
    
        r3 = r8.next;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0057, code lost:
    
        if (r10 == null) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0059, code lost:
    
        r10.next = r3;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public Object computeIfPresent(Object obj, BiFunction biFunction) {
        TreeNode findTreeNode;
        Object obj2;
        if (obj == null) {
            throw null;
        }
        if (biFunction == null) {
            throw null;
        }
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        int i = 0;
        Object obj3 = null;
        int i2 = 0;
        while (true) {
            if (nodeArr != null) {
                int length = nodeArr.length;
                if (length != 0) {
                    int i3 = (length - 1) & spread;
                    Node tabAt = tabAt(nodeArr, i3);
                    if (tabAt == null) {
                        break;
                    }
                    int i4 = tabAt.hash;
                    if (i4 == -1) {
                        nodeArr = helpTransfer(nodeArr, tabAt);
                    } else {
                        synchronized (tabAt) {
                            if (tabAt(nodeArr, i3) == tabAt) {
                                if (i4 >= 0) {
                                    i2 = 1;
                                    Node node = null;
                                    Node node2 = tabAt;
                                    while (true) {
                                        if (node2.hash != spread || ((obj2 = node2.key) != obj && (obj2 == null || !obj.equals(obj2)))) {
                                            Node node3 = node2.next;
                                            if (node3 == null) {
                                                break;
                                            }
                                            i2++;
                                            node = node2;
                                            node2 = node3;
                                        }
                                    }
                                } else if (tabAt instanceof TreeBin) {
                                    i2 = 2;
                                    TreeBin treeBin = (TreeBin) tabAt;
                                    TreeNode treeNode = treeBin.root;
                                    if (treeNode != null && (findTreeNode = treeNode.findTreeNode(spread, obj, null)) != null) {
                                        obj3 = biFunction.apply(obj, findTreeNode.val);
                                        if (obj3 != null) {
                                            findTreeNode.val = obj3;
                                        } else {
                                            if (treeBin.removeTreeNode(findTreeNode)) {
                                                Node untreeify = untreeify(treeBin.first);
                                                setTabAt(nodeArr, i3, untreeify);
                                            }
                                            i = -1;
                                        }
                                    }
                                }
                            }
                        }
                        if (i2 != 0) {
                            break;
                        }
                    }
                }
            }
            nodeArr = initTable();
        }
        if (i != 0) {
            addCount(i, i2);
        }
        return obj3;
    }

    @Override
    public Object computeIfPresent(Object obj, java.util.function.BiFunction biFunction) {
        return computeIfPresent(obj, BiFunction.VivifiedWrapper.convert(biFunction));
    }

    @Override
    public boolean containsKey(Object obj) {
        return get(obj) != null;
    }

    @Override
    public boolean containsValue(Object obj) {
        Objects.requireNonNull(obj);
        Node[] nodeArr = this.table;
        if (nodeArr != null) {
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    break;
                }
                Object obj2 = advance.val;
                if (obj2 == obj) {
                    return true;
                }
                if (obj2 != null && obj.equals(obj2)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Override
    public Set<Map.Entry<K, V>> entrySet() {
        EntrySetView entrySetView = this.entrySet;
        if (entrySetView != null) {
            return entrySetView;
        }
        EntrySetView entrySetView2 = new EntrySetView(this);
        this.entrySet = entrySetView2;
        return entrySetView2;
    }

    @Override
    public boolean equals(Object obj) {
        V value;
        V v;
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Map)) {
            return false;
        }
        Map map = (Map) obj;
        Node[] nodeArr = this.table;
        int length = nodeArr == null ? 0 : nodeArr.length;
        Traverser traverser = new Traverser(nodeArr, length, 0, length);
        while (true) {
            Node advance = traverser.advance();
            if (advance == null) {
                for (Map.Entry<K, V> entry : map.entrySet()) {
                    K key = entry.getKey();
                    if (key == null || (value = entry.getValue()) == null || (v = get(key)) == null || (value != v && !value.equals(v))) {
                        return false;
                    }
                }
                return true;
            }
            Object obj2 = advance.val;
            Object obj3 = map.get(advance.key);
            if (obj3 == null || (obj3 != obj2 && !obj3.equals(obj2))) {
                break;
            }
        }
        return false;
    }

    @Override
    public void forEach(BiConsumer biConsumer) {
        Objects.requireNonNull(biConsumer);
        Node[] nodeArr = this.table;
        if (nodeArr == null) {
            return;
        }
        Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
        while (true) {
            Node advance = traverser.advance();
            if (advance == null) {
                return;
            } else {
                biConsumer.accept(advance.key, advance.val);
            }
        }
    }

    @Override
    public void forEach(java.util.function.BiConsumer biConsumer) {
        forEach(BiConsumer.VivifiedWrapper.convert(biConsumer));
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x004d, code lost:
    
        return (V) r1.val;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public V get(Object obj) {
        int length;
        Node tabAt;
        Object obj2;
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        if (nodeArr != null && (length = nodeArr.length) > 0 && (tabAt = tabAt(nodeArr, (length - 1) & spread)) != null) {
            int i = tabAt.hash;
            if (i == spread) {
                Object obj3 = tabAt.key;
                if (obj3 == obj || (obj3 != null && obj.equals(obj3))) {
                    return (V) tabAt.val;
                }
            } else if (i < 0) {
                Node find = tabAt.find(spread, obj);
                if (find != null) {
                    return (V) find.val;
                }
                return null;
            }
            while (true) {
                tabAt = tabAt.next;
                if (tabAt == null) {
                    break;
                }
                if (tabAt.hash != spread || ((obj2 = tabAt.key) != obj && (obj2 == null || !obj.equals(obj2)))) {
                }
            }
        }
        return null;
    }

    @Override
    public Object getOrDefault(Object obj, Object obj2) {
        V v = get(obj);
        return v == null ? obj2 : v;
    }

    @Override
    public int hashCode() {
        Node[] nodeArr = this.table;
        int i = 0;
        if (nodeArr != null) {
            Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
            while (true) {
                Node advance = traverser.advance();
                if (advance == null) {
                    break;
                }
                i += advance.val.hashCode() ^ advance.key.hashCode();
            }
        }
        return i;
    }

    final Node[] helpTransfer(Node[] nodeArr, Node node) {
        Node[] nodeArr2;
        int i;
        if (!(node instanceof ForwardingNode) || (nodeArr2 = ((ForwardingNode) node).nextTable) == null) {
            return this.table;
        }
        int resizeStamp = resizeStamp(nodeArr.length);
        while (true) {
            if (nodeArr2 != this.nextTable || this.table != nodeArr || (i = this.sizeCtl) >= 0 || (i >>> RESIZE_STAMP_SHIFT) != resizeStamp || i == resizeStamp + 1 || i == MAX_RESIZERS + resizeStamp || this.transferIndex <= 0) {
                break;
            }
            if (U.compareAndSwapInt(this, SIZECTL, i, i + 1)) {
                transfer(nodeArr, nodeArr2);
                break;
            }
        }
        return nodeArr2;
    }

    @Override
    public boolean isEmpty() {
        return sumCount() <= 0;
    }

    @Override
    public Set<K> keySet() {
        KeySetView keySetView = this.keySet;
        if (keySetView != null) {
            return keySetView;
        }
        KeySetView keySetView2 = new KeySetView(this, null);
        this.keySet = keySetView2;
        return keySetView2;
    }

    @Override
    public Object merge(Object obj, Object obj2, BiFunction biFunction) {
        int i;
        Object obj3;
        Object obj4;
        Object obj5 = obj2;
        if (obj == null) {
            throw null;
        }
        if (obj5 == null) {
            throw null;
        }
        if (biFunction == null) {
            throw null;
        }
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        int i2 = 0;
        Object obj6 = null;
        int i3 = 0;
        while (true) {
            if (nodeArr != null) {
                int length = nodeArr.length;
                if (length != 0) {
                    int i4 = (length - 1) & spread;
                    Node tabAt = tabAt(nodeArr, i4);
                    i = 1;
                    if (tabAt != null) {
                        int i5 = tabAt.hash;
                        if (i5 == -1) {
                            nodeArr = helpTransfer(nodeArr, tabAt);
                        } else {
                            synchronized (tabAt) {
                                if (tabAt(nodeArr, i4) == tabAt) {
                                    if (i5 >= 0) {
                                        Node node = null;
                                        Node node2 = tabAt;
                                        int i6 = 1;
                                        while (true) {
                                            if (node2.hash != spread || ((obj4 = node2.key) != obj && (obj4 == null || !obj.equals(obj4)))) {
                                                Node node3 = node2.next;
                                                if (node3 == null) {
                                                    node2.next = new Node(spread, obj, obj5, null);
                                                    i3 = 1;
                                                    obj3 = obj5;
                                                    break;
                                                }
                                                i6++;
                                                node = node2;
                                                node2 = node3;
                                            }
                                        }
                                        obj3 = biFunction.apply(node2.val, obj5);
                                        if (obj3 != null) {
                                            node2.val = obj3;
                                        } else {
                                            Node node4 = node2.next;
                                            if (node != null) {
                                                node.next = node4;
                                            } else {
                                                setTabAt(nodeArr, i4, node4);
                                            }
                                            i3 = -1;
                                        }
                                        i2 = i6;
                                        obj6 = obj3;
                                    } else if (tabAt instanceof TreeBin) {
                                        i2 = 2;
                                        TreeBin treeBin = (TreeBin) tabAt;
                                        TreeNode treeNode = treeBin.root;
                                        TreeNode findTreeNode = treeNode == null ? null : treeNode.findTreeNode(spread, obj, null);
                                        Object apply = findTreeNode == null ? obj5 : biFunction.apply(findTreeNode.val, obj5);
                                        if (apply != null) {
                                            if (findTreeNode != null) {
                                                findTreeNode.val = apply;
                                            } else {
                                                treeBin.putTreeVal(spread, obj, apply);
                                                i3 = 1;
                                            }
                                        } else if (findTreeNode != null) {
                                            if (treeBin.removeTreeNode(findTreeNode)) {
                                                setTabAt(nodeArr, i4, untreeify(treeBin.first));
                                            }
                                            i3 = -1;
                                        }
                                        obj6 = apply;
                                    }
                                }
                            }
                            if (i2 != 0) {
                                if (i2 >= 8) {
                                    treeifyBin(nodeArr, i4);
                                }
                                i = i3;
                                obj5 = obj6;
                            }
                        }
                    } else if (casTabAt(nodeArr, i4, null, new Node(spread, obj, obj5, null))) {
                        break;
                    }
                }
            }
            nodeArr = initTable();
        }
        if (i != 0) {
            addCount(i, i2);
        }
        return obj5;
    }

    @Override
    public Object merge(Object obj, Object obj2, java.util.function.BiFunction biFunction) {
        return merge(obj, obj2, BiFunction.VivifiedWrapper.convert(biFunction));
    }

    @Override
    public V put(K k, V v) {
        return (V) putVal(k, v, false);
    }

    @Override
    public void putAll(Map map) {
        tryPresize(map.size());
        for (Map.Entry<K, V> entry : map.entrySet()) {
            putVal(entry.getKey(), entry.getValue(), false);
        }
    }

    @Override
    public V putIfAbsent(K k, V v) {
        return (V) putVal(k, v, true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0053, code lost:
    
        if (r11 == false) goto L32;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    final Object putVal(Object obj, Object obj2, boolean z) {
        Object obj3;
        Node putTreeVal;
        Object obj4;
        if (obj == null) {
            throw null;
        }
        if (obj2 == null) {
            throw null;
        }
        int spread = spread(obj.hashCode());
        int i = 0;
        Node[] nodeArr = this.table;
        while (true) {
            if (nodeArr != null) {
                int length = nodeArr.length;
                if (length != 0) {
                    int i2 = (length - 1) & spread;
                    Node tabAt = tabAt(nodeArr, i2);
                    if (tabAt != null) {
                        int i3 = tabAt.hash;
                        if (i3 == -1) {
                            nodeArr = helpTransfer(nodeArr, tabAt);
                        } else {
                            synchronized (tabAt) {
                                if (tabAt(nodeArr, i2) == tabAt) {
                                    if (i3 >= 0) {
                                        i = 1;
                                        putTreeVal = tabAt;
                                        while (true) {
                                            if (putTreeVal.hash != spread || ((obj4 = putTreeVal.key) != obj && (obj4 == null || !obj.equals(obj4)))) {
                                                Node node = putTreeVal.next;
                                                if (node == null) {
                                                    putTreeVal.next = new Node(spread, obj, obj2, null);
                                                    break;
                                                }
                                                i++;
                                                putTreeVal = node;
                                            }
                                        }
                                        obj3 = putTreeVal.val;
                                    } else if (tabAt instanceof TreeBin) {
                                        i = 2;
                                        putTreeVal = ((TreeBin) tabAt).putTreeVal(spread, obj, obj2);
                                        if (putTreeVal != null) {
                                            obj3 = putTreeVal.val;
                                            if (!z) {
                                                putTreeVal.val = obj2;
                                            }
                                        }
                                    }
                                }
                                obj3 = null;
                            }
                            if (i != 0) {
                                if (i >= 8) {
                                    treeifyBin(nodeArr, i2);
                                }
                                if (obj3 != null) {
                                    return obj3;
                                }
                            }
                        }
                    } else if (casTabAt(nodeArr, i2, null, new Node(spread, obj, obj2, null))) {
                        break;
                    }
                }
            }
            nodeArr = initTable();
        }
        addCount(1L, i);
        return null;
    }

    @Override
    public V remove(Object obj) {
        return (V) replaceNode(obj, null, null);
    }

    @Override
    public boolean remove(Object obj, Object obj2) {
        Objects.requireNonNull(obj);
        return (obj2 == null || replaceNode(obj, null, obj2) == null) ? false : true;
    }

    @Override
    public Object replace(Object obj, Object obj2) {
        if (obj == null) {
            throw null;
        }
        if (obj2 != null) {
            return replaceNode(obj, obj2, null);
        }
        throw null;
    }

    @Override
    public boolean replace(K k, V v, V v2) {
        if (k == null || v == null || v2 == null) {
            throw null;
        }
        return replaceNode(k, v2, v) != null;
    }

    @Override
    public void replaceAll(BiFunction biFunction) {
        Objects.requireNonNull(biFunction);
        Node[] nodeArr = this.table;
        if (nodeArr == null) {
            return;
        }
        Traverser traverser = new Traverser(nodeArr, nodeArr.length, 0, nodeArr.length);
        while (true) {
            Node advance = traverser.advance();
            if (advance == null) {
                return;
            }
            Object obj = advance.val;
            Object obj2 = advance.key;
            do {
                Object apply = biFunction.apply(obj2, obj);
                Objects.requireNonNull(apply);
                if (replaceNode(obj2, apply, obj) == null) {
                    obj = get(obj2);
                }
            } while (obj != null);
        }
    }

    @Override
    public void replaceAll(java.util.function.BiFunction biFunction) {
        replaceAll(BiFunction.VivifiedWrapper.convert(biFunction));
    }

    final Object replaceNode(Object obj, Object obj2, Object obj3) {
        int length;
        int i;
        Node tabAt;
        Object obj4;
        TreeNode findTreeNode;
        Node untreeify;
        Object obj5;
        int spread = spread(obj.hashCode());
        Node[] nodeArr = this.table;
        while (true) {
            if (nodeArr == null || (length = nodeArr.length) == 0 || (tabAt = tabAt(nodeArr, (i = (length - 1) & spread))) == null) {
                break;
            }
            int i2 = tabAt.hash;
            if (i2 == -1) {
                nodeArr = helpTransfer(nodeArr, tabAt);
            } else {
                boolean z = false;
                synchronized (tabAt) {
                    if (tabAt(nodeArr, i) == tabAt) {
                        if (i2 >= 0) {
                            Node node = null;
                            Node node2 = tabAt;
                            while (true) {
                                if (node2.hash != spread || ((obj5 = node2.key) != obj && (obj5 == null || !obj.equals(obj5)))) {
                                    Node node3 = node2.next;
                                    if (node3 == null) {
                                        break;
                                    }
                                    node = node2;
                                    node2 = node3;
                                }
                            }
                            obj4 = node2.val;
                            if (obj3 == null || obj3 == obj4 || (obj4 != null && obj3.equals(obj4))) {
                                if (obj2 != null) {
                                    node2.val = obj2;
                                } else if (node != null) {
                                    node.next = node2.next;
                                } else {
                                    untreeify = node2.next;
                                    setTabAt(nodeArr, i, untreeify);
                                }
                                z = true;
                            }
                            obj4 = null;
                            z = true;
                        } else if (tabAt instanceof TreeBin) {
                            TreeBin treeBin = (TreeBin) tabAt;
                            TreeNode treeNode = treeBin.root;
                            if (treeNode != null && (findTreeNode = treeNode.findTreeNode(spread, obj, null)) != null) {
                                obj4 = findTreeNode.val;
                                if (obj3 == null || obj3 == obj4 || (obj4 != null && obj3.equals(obj4))) {
                                    if (obj2 != null) {
                                        findTreeNode.val = obj2;
                                    } else if (treeBin.removeTreeNode(findTreeNode)) {
                                        untreeify = untreeify(treeBin.first);
                                        setTabAt(nodeArr, i, untreeify);
                                    }
                                    z = true;
                                }
                            }
                            obj4 = null;
                            z = true;
                        }
                    }
                    obj4 = null;
                }
                if (z) {
                    if (obj4 != null) {
                        if (obj2 == null) {
                            addCount(-1L, -1);
                        }
                        return obj4;
                    }
                }
            }
        }
        return null;
    }

    @Override
    public int size() {
        long sumCount = sumCount();
        if (sumCount < 0) {
            return 0;
        }
        if (sumCount > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        return (int) sumCount;
    }

    final long sumCount() {
        CounterCell[] counterCellArr = this.counterCells;
        long j = this.baseCount;
        if (counterCellArr != null) {
            for (CounterCell counterCell : counterCellArr) {
                if (counterCell != null) {
                    j += counterCell.value;
                }
            }
        }
        return j;
    }

    @Override
    public String toString() {
        Node[] nodeArr = this.table;
        int length = nodeArr == null ? 0 : nodeArr.length;
        Traverser traverser = new Traverser(nodeArr, length, 0, length);
        StringBuilder sb = new StringBuilder();
        sb.append('{');
        Node advance = traverser.advance();
        if (advance != null) {
            while (true) {
                Object obj = advance.key;
                Object obj2 = advance.val;
                if (obj == this) {
                    obj = "(this Map)";
                }
                sb.append(obj);
                sb.append('=');
                if (obj2 == this) {
                    obj2 = "(this Map)";
                }
                sb.append(obj2);
                advance = traverser.advance();
                if (advance == null) {
                    break;
                }
                sb.append(',');
                sb.append(ChimeUtilsKt.SPACE_CHAR);
            }
        }
        sb.append('}');
        return sb.toString();
    }

    @Override
    public java.util.Collection<V> values() {
        ValuesView valuesView = this.values;
        if (valuesView != null) {
            return valuesView;
        }
        ValuesView valuesView2 = new ValuesView(this);
        this.values = valuesView2;
        return valuesView2;
    }

    abstract class CollectionView implements java.util.Collection, Serializable {
        final ConcurrentHashMap map;

        CollectionView(ConcurrentHashMap concurrentHashMap) {
            this.map = concurrentHashMap;
        }

        @Override
        public final void clear() {
            this.map.clear();
        }

        @Override
        public abstract boolean contains(Object obj);

        @Override
        public final boolean containsAll(java.util.Collection collection) {
            if (collection == this) {
                return true;
            }
            for (Object obj : collection) {
                if (obj == null || !contains(obj)) {
                    return false;
                }
            }
            return true;
        }

        @Override
        public final boolean isEmpty() {
            return this.map.isEmpty();
        }

        @Override
        public abstract java.util.Iterator iterator();

        @Override
        public final boolean removeAll(java.util.Collection collection) {
            Objects.requireNonNull(collection);
            boolean z = false;
            java.util.Iterator it = iterator();
            while (it.hasNext()) {
                if (collection.contains(it.next())) {
                    it.remove();
                    z = true;
                }
            }
            return z;
        }

        @Override
        public final boolean retainAll(java.util.Collection collection) {
            Objects.requireNonNull(collection);
            boolean z = false;
            java.util.Iterator it = iterator();
            while (it.hasNext()) {
                if (!collection.contains(it.next())) {
                    it.remove();
                    z = true;
                }
            }
            return z;
        }

        @Override
        public final int size() {
            return this.map.size();
        }

        @Override
        public final Object[] toArray() {
            long sumCount = this.map.sumCount();
            if (sumCount < 0) {
                sumCount = 0;
            }
            if (sumCount > 2147483639) {
                throw new OutOfMemoryError("Required array size too large");
            }
            int i = (int) sumCount;
            Object[] objArr = new Object[i];
            int i2 = 0;
            java.util.Iterator it = iterator();
            while (it.hasNext()) {
                Object next = it.next();
                if (i2 == i) {
                    if (i >= 2147483639) {
                        throw new OutOfMemoryError("Required array size too large");
                    }
                    int i3 = i < 1073741819 ? (i >>> 1) + 1 + i : 2147483639;
                    objArr = Arrays.copyOf(objArr, i3);
                    i = i3;
                }
                objArr[i2] = next;
                i2++;
            }
            return i2 == i ? objArr : Arrays.copyOf(objArr, i2);
        }

        public final String toString() {
            StringBuilder sb = new StringBuilder();
            sb.append('[');
            java.util.Iterator it = iterator();
            if (it.hasNext()) {
                while (true) {
                    Object next = it.next();
                    if (next == this) {
                        next = "(this Collection)";
                    }
                    sb.append(next);
                    if (!it.hasNext()) {
                        break;
                    }
                    sb.append(',');
                    sb.append(ChimeUtilsKt.SPACE_CHAR);
                }
            }
            sb.append(']');
            return sb.toString();
        }

        @Override
        public final Object[] toArray(Object[] objArr) {
            long sumCount = this.map.sumCount();
            if (sumCount < 0) {
                sumCount = 0;
            }
            if (sumCount > 2147483639) {
                throw new OutOfMemoryError("Required array size too large");
            }
            int i = (int) sumCount;
            Object[] objArr2 = objArr.length >= i ? objArr : (Object[]) Array.newInstance(objArr.getClass().getComponentType(), i);
            int length = objArr2.length;
            int i2 = 0;
            java.util.Iterator it = iterator();
            while (it.hasNext()) {
                Object next = it.next();
                if (i2 == length) {
                    if (length >= 2147483639) {
                        throw new OutOfMemoryError("Required array size too large");
                    }
                    int i3 = length < 1073741819 ? (length >>> 1) + 1 + length : 2147483639;
                    objArr2 = Arrays.copyOf(objArr2, i3);
                    length = i3;
                }
                objArr2[i2] = next;
                i2++;
            }
            if (objArr != objArr2 || i2 >= length) {
                return i2 == length ? objArr2 : Arrays.copyOf(objArr2, i2);
            }
            objArr2[i2] = null;
            return objArr2;
        }
    }

    final class KeyIterator extends BaseIterator implements java.util.Iterator, Enumeration, j$.util.Iterator {
        public final int $r8$classId;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public KeyIterator(Node[] nodeArr, int i, int i2, int i3, ConcurrentHashMap concurrentHashMap, int i4) {
            super(nodeArr, i, i2, i3, concurrentHashMap);
            this.$r8$classId = i4;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            switch (this.$r8$classId) {
                case 0:
                    Iterator.CC.$default$forEachRemaining(this, consumer);
                    break;
                default:
                    Iterator.CC.$default$forEachRemaining(this, consumer);
                    break;
            }
        }

        @Override
        public final Object next() {
            switch (this.$r8$classId) {
                case 0:
                    Node node = this.next;
                    if (node == null) {
                        throw new NoSuchElementException();
                    }
                    Object obj = node.key;
                    this.lastReturned = node;
                    advance();
                    return obj;
                default:
                    Node node2 = this.next;
                    if (node2 == null) {
                        throw new NoSuchElementException();
                    }
                    Object obj2 = node2.val;
                    this.lastReturned = node2;
                    advance();
                    return obj2;
            }
        }

        @Override
        public final Object nextElement() {
            switch (this.$r8$classId) {
            }
            return next();
        }

        @Override
        public void forEachRemaining(java.util.function.Consumer consumer) {
            switch (this.$r8$classId) {
                case 0:
                    forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
                    break;
                default:
                    forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
                    break;
            }
        }
    }
}
