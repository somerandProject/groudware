package com.google.common.collect;

import com.android.tools.r8.annotations.SynthesizedClass;
import java.util.Map;
import java.util.SortedMap;
import java.util.SortedSet;

@ElementTypesAreNonnullByDefault
public interface RowSortedTable<R, C, V> extends Table<R, C, V> {
    @Override
    SortedSet<R> rowKeySet();

    @Override
    SortedMap<R, Map<C, V>> rowMap();

    @SynthesizedClass(kind = "$-CC")
    public final class CC<R, C, V> {
    }
}
