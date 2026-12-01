package cz.acrobits.ali;

import android.os.Bundle;
import cz.acrobits.ali.Pointer;
import cz.acrobits.commons.util.CollectionUtil;
import j$.util.Iterator;
import j$.util.Optional;
import j$.util.function.Consumer;
import java.io.File;
import java.io.InputStream;
import java.io.OutputStream;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Collection;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Objects;
import java.util.Set;

public final class Json extends Pointer implements Cloneable {
    public static final int ARRAY = 2;
    public static final int BOOL = 4;
    public static final int DICT = 3;
    public static final int DOUBLE = 6;
    public static final int INT = 5;
    private static final Log LOG = new Log(Json.class);
    public static final int NULL = 0;
    public static final int STRING = 1;

    @Retention(RetentionPolicy.SOURCE)
    public @interface Type {
    }

    @JNI
    private native void construct();

    @JNI
    public static native Json parse(File file);

    @JNI
    public static native Json parse(InputStream inputStream);

    @JNI
    public static native Json parse(String str);

    @JNI
    public native Json m264clone();

    @JNI
    public native void dump(OutputStream outputStream);

    @Override
    @JNI
    public native boolean equals(Object obj);

    @JNI
    public native Object get();

    @JNI
    public native Json getAtPath(String str);

    @JNI
    public native boolean getBool();

    @JNI
    public native double getDouble();

    @JNI
    public native long getLong();

    @JNI
    public native String getString();

    @JNI
    public native int getType();

    @JNI
    public native void set(double d);

    @JNI
    public native void set(long j);

    @JNI
    public native void set(Array array);

    @JNI
    public native void set(Dict dict);

    @JNI
    public native void set(String str);

    @JNI
    public native void set(boolean z);

    @JNI
    public native void setType(int i) throws IllegalArgumentException;

    @JNI
    public native String toString(boolean z);

    @Deprecated(forRemoval = true)
    public static Json toJson(Object obj) {
        if (obj == null) {
            return new Json();
        }
        if (obj instanceof String) {
            return new Json((String) obj);
        }
        if (obj instanceof Boolean) {
            return new Json(((Boolean) obj).booleanValue());
        }
        if (obj instanceof Byte) {
            return new Json((int) ((Byte) obj).byteValue());
        }
        if (obj instanceof Character) {
            return new Json((int) ((Character) obj).charValue());
        }
        if (obj instanceof Double) {
            return new Json(((Double) obj).doubleValue());
        }
        if (obj instanceof Float) {
            return new Json(((Float) obj).floatValue());
        }
        if (obj instanceof Integer) {
            return new Json(((Integer) obj).intValue());
        }
        if (obj instanceof Long) {
            return new Json(((Long) obj).longValue());
        }
        if (obj instanceof Short) {
            return new Json((int) ((Short) obj).shortValue());
        }
        if (obj instanceof Bundle) {
            Dict dict = new Dict();
            Bundle bundle = (Bundle) obj;
            for (String str : bundle.keySet()) {
                dict.put(str, toJson(bundle.get(str)));
            }
            return new Json(dict);
        }
        if (obj instanceof Map) {
            Dict dict2 = new Dict();
            for (Map.Entry entry : ((Map) obj).entrySet()) {
                dict2.put(entry.getKey().toString(), toJson(entry.getValue()));
            }
            return new Json(dict2);
        }
        if (obj.getClass().isArray()) {
            Array array = new Array();
            int length = java.lang.reflect.Array.getLength(obj);
            for (int i = 0; i < length; i++) {
                array.add(toJson(java.lang.reflect.Array.get(obj, i)));
            }
            return new Json(array);
        }
        LOG.warning(new Location().up(), "Unsupported type %s, converted to string", obj.getClass().getName());
        return new Json(obj.toString());
    }

    public static final class Array extends Pointer implements Cloneable, List<Json> {
        @JNI
        private native void construct();

        @JNI
        public static native Array parse(File file);

        @JNI
        public static native Array parse(InputStream inputStream);

        @JNI
        public static native Array parse(String str);

        @Override
        @JNI
        public native void add(int i, Json json) throws Pointer.ReadOnlyException;

        @JNI
        public native Array m265clone();

        @JNI
        public native void dump(OutputStream outputStream);

        @Override
        @JNI
        public native boolean equals(Object obj);

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        @JNI
        public native Json get(int i);

        @JNI
        public native Json getAtPath(String str);

        @Override
        @JNI
        public native int indexOf(Object obj);

        @Override
        @JNI
        public native boolean isEmpty();

        @Override
        @JNI
        public native int lastIndexOf(Object obj);

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        @JNI
        public native Json remove(int i) throws Pointer.ReadOnlyException;

        @JNI
        public native void remove(int i, int i2) throws Pointer.ReadOnlyException;

        @Override
        @JNI
        public native Json set(int i, Json json) throws Pointer.ReadOnlyException;

        @Override
        @JNI
        public native int size();

        @JNI
        public native String toString(boolean z);

        public final class Iterator implements ListIterator<Json>, j$.util.Iterator {
            private int mLastLocation;
            private int mLocation;

            @Override
            public void forEachRemaining(Consumer consumer) {
                Iterator.CC.$default$forEachRemaining(this, consumer);
            }

            @Override
            public void forEachRemaining(java.util.function.Consumer consumer) {
                forEachRemaining(Consumer.VivifiedWrapper.convert(consumer));
            }

            private Iterator(int i) {
                this.mLastLocation = -1;
                this.mLocation = i;
            }

            public void add(boolean z) throws Pointer.ReadOnlyException {
                add(new Json(z));
            }

            public void add(double d) throws Pointer.ReadOnlyException {
                add(new Json(d));
            }

            public void add(int i) throws Pointer.ReadOnlyException {
                add(new Json(i));
            }

            public void add(Array array) throws Pointer.ReadOnlyException {
                add(new Json(array));
            }

            public void add(Dict dict) throws Pointer.ReadOnlyException {
                add(new Json(dict));
            }

            @Override
            public void add(Json json) throws Pointer.ReadOnlyException {
                Array array = Array.this;
                int i = this.mLocation;
                this.mLocation = i + 1;
                array.add(i, json);
                this.mLastLocation = -1;
            }

            public void add(String str) throws Pointer.ReadOnlyException {
                add(new Json(str));
            }

            @Override
            public boolean hasNext() {
                return this.mLocation < Array.this.size();
            }

            @Override
            public boolean hasPrevious() {
                return this.mLocation > 0;
            }

            public boolean isMutable() {
                return Array.this.isMutable();
            }

            @Override
            public Json next() throws NoSuchElementException {
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                int i = this.mLocation;
                this.mLocation = i + 1;
                this.mLastLocation = i;
                return Array.this.get(i);
            }

            @Override
            public int nextIndex() throws NoSuchElementException {
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                return this.mLocation;
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public Json previous() throws NoSuchElementException {
                if (!hasPrevious()) {
                    throw new NoSuchElementException();
                }
                int i = this.mLocation;
                this.mLocation = i - 1;
                this.mLastLocation = i;
                return Array.this.get(i);
            }

            @Override
            public int previousIndex() throws NoSuchElementException {
                if (!hasPrevious()) {
                    throw new NoSuchElementException();
                }
                return this.mLocation - 1;
            }

            @Override
            public void remove() throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.remove(i);
                this.mLocation = this.mLastLocation;
                this.mLastLocation = -1;
            }

            public void set(boolean z) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, z);
            }

            public void set(int i) throws IllegalStateException, Pointer.ReadOnlyException {
                int i2 = this.mLastLocation;
                if (i2 < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i2, i);
            }

            public void set(double d) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, d);
            }

            public void set(Array array) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, array);
            }

            public void set(Dict dict) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, dict);
            }

            @Override
            public void set(Json json) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, json);
            }

            public void set(String str) throws IllegalStateException, Pointer.ReadOnlyException {
                int i = this.mLastLocation;
                if (i < 0) {
                    throw new IllegalStateException();
                }
                Array.this.set(i, str);
            }
        }

        public Array() {
            construct();
        }

        @JNI
        private Array(Void r1) {
        }

        public boolean add(boolean z) throws Pointer.ReadOnlyException {
            add(size(), z);
            return true;
        }

        public boolean add(double d) throws Pointer.ReadOnlyException {
            add(size(), d);
            return true;
        }

        public boolean add(int i) throws Pointer.ReadOnlyException {
            add(size(), i);
            return true;
        }

        public boolean add(long j) throws Pointer.ReadOnlyException {
            add(size(), j);
            return true;
        }

        public void add(int i, boolean z) throws Pointer.ReadOnlyException {
            add(i, new Json(z));
        }

        public void add(int i, double d) throws Pointer.ReadOnlyException {
            add(i, new Json(d));
        }

        public void add(int i, int i2) throws Pointer.ReadOnlyException {
            add(i, new Json(i2));
        }

        public void add(int i, long j) throws Pointer.ReadOnlyException {
            add(i, new Json(j));
        }

        public void add(int i, Array array) throws Pointer.ReadOnlyException {
            add(i, new Json(array));
        }

        public void add(int i, Dict dict) throws Pointer.ReadOnlyException {
            add(i, new Json(dict));
        }

        public void add(int i, String str) throws Pointer.ReadOnlyException {
            add(i, new Json(str));
        }

        public boolean add(Array array) throws Pointer.ReadOnlyException {
            add(size(), array);
            return true;
        }

        public boolean add(Dict dict) throws Pointer.ReadOnlyException {
            add(size(), dict);
            return true;
        }

        @Override
        public boolean add(Json json) throws Pointer.ReadOnlyException {
            add(size(), json);
            return true;
        }

        public boolean add(String str) throws Pointer.ReadOnlyException {
            add(size(), str);
            return true;
        }

        @Override
        public boolean addAll(Collection<? extends Json> collection) throws Pointer.ReadOnlyException {
            java.util.Iterator<? extends Json> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                z |= add(it.next());
            }
            return z;
        }

        @Override
        public boolean addAll(int i, Collection<? extends Json> collection) throws Pointer.ReadOnlyException {
            java.util.Iterator<? extends Json> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                if (add(it.next())) {
                    z = true;
                }
            }
            return z;
        }

        @Override
        public void clear() throws Pointer.ReadOnlyException {
            remove(0, size());
        }

        @Override
        public boolean contains(Object obj) {
            return indexOf(obj) >= 0;
        }

        @Override
        public boolean containsAll(Collection<?> collection) {
            java.util.Iterator<?> it = collection.iterator();
            while (it.hasNext()) {
                if (!contains(it.next())) {
                    return false;
                }
            }
            return true;
        }

        @Override
        @JNI
        public int hashCode() {
            return super.hashCode();
        }

        /* JADX WARN: Type inference failed for: r0v0, types: [cz.acrobits.ali.Json$Array$Iterator] */
        @Override
        public Iterator iterator() {
            return listIterator2();
        }

        @Override
        public ListIterator<Json> listIterator2() {
            return new Iterator(0);
        }

        @Override
        public ListIterator<Json> listIterator2(int i) {
            return new Iterator(i);
        }

        @Override
        public boolean remove(Object obj) throws Pointer.ReadOnlyException {
            int indexOf;
            if (obj == null || (indexOf = indexOf(obj)) < 0) {
                return false;
            }
            remove(indexOf);
            return true;
        }

        @Override
        public boolean removeAll(Collection<?> collection) throws Pointer.ReadOnlyException {
            java.util.Iterator<?> it = collection.iterator();
            boolean z = false;
            while (it.hasNext()) {
                z |= remove(it.next());
            }
            return z;
        }

        @Override
        public boolean retainAll(Collection<?> collection) throws Pointer.ReadOnlyException {
            Iterator it = iterator();
            boolean z = false;
            while (it.hasNext()) {
                if (!collection.contains(it.next())) {
                    it.remove();
                    z = true;
                }
            }
            return z;
        }

        public Json set(int i, boolean z) throws Pointer.ReadOnlyException {
            return set(i, new Json(z));
        }

        public Json set(int i, double d) throws Pointer.ReadOnlyException {
            return set(i, new Json(d));
        }

        public Json set(int i, int i2) throws Pointer.ReadOnlyException {
            return set(i, new Json(i2));
        }

        public Json set(int i, Array array) throws Pointer.ReadOnlyException {
            return set(i, new Json(array));
        }

        public Json set(int i, Dict dict) throws Pointer.ReadOnlyException {
            return set(i, new Json(dict));
        }

        public Json set(int i, String str) throws Pointer.ReadOnlyException {
            return set(i, new Json(str));
        }

        @Override
        public List<Json> subList2(int i, int i2) throws UnsupportedOperationException {
            throw new UnsupportedOperationException();
        }

        @Override
        public <T> T[] toArray(T[] tArr) {
            int size = size();
            if (tArr.length < size) {
                tArr = (T[]) ((Object[]) java.lang.reflect.Array.newInstance(tArr.getClass().getComponentType(), size));
            } else if (tArr.length > size) {
                tArr[size] = null;
            }
            for (int i = 0; i < size; i++) {
                tArr[i] = get(i);
            }
            return tArr;
        }

        @Override
        public Object[] toArray() {
            int size = size();
            Object[] objArr = new Object[size];
            for (int i = 0; i < size; i++) {
                objArr[i] = get(i);
            }
            return objArr;
        }

        @Override
        public String toString() {
            return toString(true);
        }
    }

    public static final class Dict extends Pointer implements Cloneable, Map<String, Json> {
        @JNI
        private native void construct();

        @JNI
        public static native Dict parse(File file);

        @JNI
        public static native Dict parse(InputStream inputStream);

        @JNI
        public static native Dict parse(String str);

        @Override
        @JNI
        public native void clear() throws Pointer.ReadOnlyException;

        @JNI
        public native Dict m266clone();

        @Override
        @JNI
        public native boolean containsKey(Object obj);

        @Override
        @JNI
        public native boolean containsValue(Object obj);

        @JNI
        public native void dump(OutputStream outputStream);

        @Override
        @JNI
        public native Set<Map.Entry<String, Json>> entrySet();

        @Override
        @JNI
        public native boolean equals(Object obj);

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        @JNI
        public native Json get(Object obj);

        @JNI
        public native Json getAtPath(String str);

        @Override
        @JNI
        public native boolean isEmpty();

        @Override
        @JNI
        public native Set<String> keySet();

        @Override
        @JNI
        public native Json put(String str, Json json) throws Pointer.ReadOnlyException;

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        @JNI
        public native Json remove(Object obj) throws Pointer.ReadOnlyException;

        @Override
        @JNI
        public native int size();

        @JNI
        public native String toString(boolean z);

        @Override
        @JNI
        public native Collection<Json> values2();

        public static final class Entry extends Pointer implements Map.Entry<String, Json> {
            @Override
            @JNI
            public native String getKey();

            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            @JNI
            public native Json getValue();

            @Override
            @JNI
            public native Json setValue(Json json) throws Pointer.ReadOnlyException;

            @JNI
            private Entry() {
            }

            @Override
            public boolean equals(Object obj) {
                if (!(obj instanceof Entry)) {
                    return false;
                }
                Entry entry = (Entry) obj;
                return Objects.equals(this.mOwner, entry.mOwner) && Objects.equals(getKey(), entry.getKey());
            }

            @Override
            public int hashCode() {
                return getKey().hashCode();
            }

            public Json setValue(boolean z) throws Pointer.ReadOnlyException {
                return setValue(new Json(z));
            }

            public Json setValue(double d) throws Pointer.ReadOnlyException {
                return setValue(new Json(d));
            }

            public Json setValue(int i) throws Pointer.ReadOnlyException {
                return setValue(new Json(i));
            }

            public Json setValue(Array array) throws Pointer.ReadOnlyException {
                return setValue(new Json(array));
            }

            public Json setValue(Dict dict) throws Pointer.ReadOnlyException {
                return setValue(new Json(dict));
            }

            public Json setValue(String str) throws Pointer.ReadOnlyException {
                return setValue(new Json(str));
            }
        }

        public Dict() {
            construct();
        }

        @JNI
        private Dict(Void r1) {
        }

        public Optional<String> getString(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 1) {
                return Optional.empty();
            }
            return Optional.of(json.getString());
        }

        public Optional<Boolean> getBool(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 4) {
                return Optional.empty();
            }
            return Optional.of(Boolean.valueOf(json.getBool()));
        }

        public Optional<Long> getLong(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 5) {
                return Optional.empty();
            }
            return Optional.of(Long.valueOf(json.getLong()));
        }

        public Optional<Integer> getInt(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 5) {
                return Optional.empty();
            }
            return Optional.of(Integer.valueOf(json.getInt()));
        }

        public Optional<Array> getArray(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 2) {
                return Optional.empty();
            }
            return Optional.ofNullable(json.asArray());
        }

        public Optional<Dict> getDict(String str) {
            Json json = get((Object) str);
            if (json == null) {
                return Optional.empty();
            }
            if (json.getType() != 3) {
                return Optional.empty();
            }
            return Optional.ofNullable(json.asDict());
        }

        @Override
        @JNI
        public int hashCode() {
            return super.hashCode();
        }

        public Json put(String str, boolean z) throws Pointer.ReadOnlyException {
            return put(str, new Json(z));
        }

        public Json put(String str, double d) throws Pointer.ReadOnlyException {
            return put(str, new Json(d));
        }

        public Json put(String str, int i) throws Pointer.ReadOnlyException {
            return put(str, new Json(i));
        }

        public Json put(String str, long j) throws Pointer.ReadOnlyException {
            return put(str, new Json(j));
        }

        public Json put(String str, Array array) throws Pointer.ReadOnlyException {
            return put(str, new Json(array));
        }

        public Json put(String str, Dict dict) throws Pointer.ReadOnlyException {
            return put(str, new Json(dict));
        }

        public Json put(String str, String str2) throws Pointer.ReadOnlyException {
            return put(str, new Json(str2));
        }

        @Override
        public void putAll(Map<? extends String, ? extends Json> map) throws Pointer.ReadOnlyException {
            for (Map.Entry<? extends String, ? extends Json> entry : map.entrySet()) {
                put(entry.getKey(), entry.getValue());
            }
        }

        @Override
        public String toString() {
            return toString(true);
        }
    }

    public Json() {
        construct();
    }

    public Json(boolean z) {
        construct();
        set(z);
    }

    public Json(double d) {
        construct();
        set(d);
    }

    public Json(int i) {
        construct();
        set(i);
    }

    public Json(long j) {
        construct();
        set(j);
    }

    public Json(Array array) {
        construct();
        set(array);
    }

    public Json(Dict dict) {
        construct();
        set(dict);
    }

    public Json(String str) {
        construct();
        set(str);
    }

    @JNI
    private Json(Void r1) {
    }

    public Array asArray() {
        Object obj = get();
        if (obj instanceof Array) {
            return (Array) obj;
        }
        return null;
    }

    public Boolean asBool() {
        Object obj = get();
        if (obj instanceof Boolean) {
            return (Boolean) obj;
        }
        return null;
    }

    public boolean asBool(boolean z) {
        return ((Boolean) CollectionUtil.coalesce(asBool(), Boolean.valueOf(z))).booleanValue();
    }

    public Dict asDict() {
        Object obj = get();
        if (obj instanceof Dict) {
            return (Dict) obj;
        }
        return null;
    }

    public Double asDouble() {
        Object obj = get();
        if (obj instanceof Double) {
            return (Double) obj;
        }
        return null;
    }

    public double asDouble(double d) {
        return ((Double) CollectionUtil.coalesce(asDouble(), Double.valueOf(d))).doubleValue();
    }

    public Integer asInt() {
        Object obj = get();
        if (obj instanceof Long) {
            return Integer.valueOf(((Long) obj).intValue());
        }
        return null;
    }

    public int asInt(int i) {
        return ((Integer) CollectionUtil.coalesce(asInt(), Integer.valueOf(i))).intValue();
    }

    public Long asLong() {
        Object obj = get();
        if (obj instanceof Long) {
            return (Long) obj;
        }
        return null;
    }

    public long asLong(long j) {
        return ((Long) CollectionUtil.coalesce(asLong(), Long.valueOf(j))).longValue();
    }

    public String asString() {
        Object obj = get();
        if (obj instanceof String) {
            return (String) obj;
        }
        return null;
    }

    public String asString(String str) {
        return (String) CollectionUtil.coalesce(asString(), str);
    }

    public int getInt() {
        return (int) getLong();
    }

    public boolean isArray() {
        return getType() == 2;
    }

    public boolean isBool() {
        return getType() == 4;
    }

    public boolean isDict() {
        return getType() == 3;
    }

    public boolean isDouble() {
        return getType() == 6;
    }

    public boolean isInt() {
        return getType() == 5;
    }

    public boolean isNull() {
        return getType() == 0;
    }

    public boolean isString() {
        return getType() == 1;
    }

    public void reset() {
        setType(0);
    }

    @Override
    public String toString() {
        return toString(true);
    }
}
