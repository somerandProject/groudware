package com.google.common.collect;

import com.android.tools.r8.annotations.SynthesizedClass;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import javax.annotation.CheckForNull;

@ElementTypesAreNonnullByDefault
public interface ListMultimap<K, V> extends Multimap<K, V> {
    Map<K, Collection<V>> asMap();

    boolean equals(@CheckForNull Object obj);

    @Override
    List<V> get(@ParametricNullness K k);

    @Override
    List<V> removeAll(@CheckForNull Object obj);

    @Override
    List<V> replaceValues(@ParametricNullness K k, Iterable<? extends V> iterable);

    @SynthesizedClass(kind = "$-CC")
    public final class CC<K, V> {
    }
}
