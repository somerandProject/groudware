package cz.acrobits.commons.collections;

import j$.util.Map;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.Function;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.function.BiConsumer;
import java.util.function.BiFunction;
import java.util.function.Function;

public abstract class MapWrapper<K, V> implements Map<K, V>, j$.util.Map {
    private final Map<K, V> mMap;

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Object compute(Object obj, BiFunction biFunction) {
        return compute((MapWrapper<K, V>) obj, (j$.util.function.BiFunction<? super MapWrapper<K, V>, ? super V, ? extends V>) BiFunction.VivifiedWrapper.convert(biFunction));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Object computeIfAbsent(Object obj, Function function) {
        return computeIfAbsent((MapWrapper<K, V>) obj, (j$.util.function.Function<? super MapWrapper<K, V>, ? extends V>) Function.VivifiedWrapper.convert(function));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Object computeIfPresent(Object obj, java.util.function.BiFunction biFunction) {
        return computeIfPresent((MapWrapper<K, V>) obj, (j$.util.function.BiFunction<? super MapWrapper<K, V>, ? super V, ? extends V>) BiFunction.VivifiedWrapper.convert(biFunction));
    }

    @Override
    public void forEach(BiConsumer biConsumer) {
        forEach(BiConsumer.VivifiedWrapper.convert(biConsumer));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Object merge(Object obj, Object obj2, java.util.function.BiFunction biFunction) {
        return merge((MapWrapper<K, V>) obj, obj2, BiFunction.VivifiedWrapper.convert(biFunction));
    }

    @Override
    public void replaceAll(java.util.function.BiFunction biFunction) {
        replaceAll(BiFunction.VivifiedWrapper.convert(biFunction));
    }

    public MapWrapper(Map<K, V> map) {
        this.mMap = map;
    }

    @Override
    public V getOrDefault(Object obj, V v) {
        return (V) Map.EL.getOrDefault(this.mMap, obj, v);
    }

    @Override
    public void forEach(j$.util.function.BiConsumer<? super K, ? super V> biConsumer) {
        Map.EL.forEach(this.mMap, biConsumer);
    }

    @Override
    public void replaceAll(j$.util.function.BiFunction<? super K, ? super V, ? extends V> biFunction) {
        Map.EL.replaceAll(this.mMap, biFunction);
    }

    @Override
    public V putIfAbsent(K k, V v) {
        return (V) Map.EL.putIfAbsent(this.mMap, k, v);
    }

    @Override
    public boolean remove(Object obj, Object obj2) {
        return Map.EL.remove(this.mMap, obj, obj2);
    }

    @Override
    public boolean replace(K k, V v, V v2) {
        return Map.EL.replace(this.mMap, k, v, v2);
    }

    @Override
    public V replace(K k, V v) {
        return (V) Map.EL.replace(this.mMap, k, v);
    }

    @Override
    public V computeIfAbsent(K k, j$.util.function.Function<? super K, ? extends V> function) {
        return (V) Map.EL.computeIfAbsent(this.mMap, k, function);
    }

    @Override
    public V computeIfPresent(K k, j$.util.function.BiFunction<? super K, ? super V, ? extends V> biFunction) {
        return (V) Map.EL.computeIfPresent(this.mMap, k, biFunction);
    }

    @Override
    public V compute(K k, j$.util.function.BiFunction<? super K, ? super V, ? extends V> biFunction) {
        return (V) Map.EL.compute(this.mMap, k, biFunction);
    }

    @Override
    public V merge(K k, V v, j$.util.function.BiFunction<? super V, ? super V, ? extends V> biFunction) {
        return (V) Map.EL.merge(this.mMap, k, v, biFunction);
    }

    @Override
    public int hashCode() {
        return this.mMap.hashCode();
    }

    @Override
    public boolean equals(Object obj) {
        return this.mMap.equals(obj);
    }

    public String toString() {
        return this.mMap.toString();
    }

    @Override
    public int size() {
        return this.mMap.size();
    }

    @Override
    public boolean isEmpty() {
        return this.mMap.isEmpty();
    }

    @Override
    public boolean containsKey(Object obj) {
        return this.mMap.containsKey(obj);
    }

    @Override
    public boolean containsValue(Object obj) {
        return this.mMap.containsValue(obj);
    }

    @Override
    public V get(Object obj) {
        return this.mMap.get(obj);
    }

    @Override
    public V put(K k, V v) {
        return this.mMap.put(k, v);
    }

    @Override
    public V remove(Object obj) {
        return this.mMap.remove(obj);
    }

    @Override
    public void putAll(java.util.Map<? extends K, ? extends V> map) {
        this.mMap.putAll(map);
    }

    @Override
    public void clear() {
        this.mMap.clear();
    }

    @Override
    public Set<K> keySet() {
        return this.mMap.keySet();
    }

    @Override
    public Collection<V> values() {
        return this.mMap.values();
    }

    @Override
    public Set<Map.Entry<K, V>> entrySet() {
        return this.mMap.entrySet();
    }
}
