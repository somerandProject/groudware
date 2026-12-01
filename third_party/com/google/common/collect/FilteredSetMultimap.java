package com.google.common.collect;

import com.android.tools.r8.annotations.SynthesizedClass;

@ElementTypesAreNonnullByDefault
interface FilteredSetMultimap<K, V> extends FilteredMultimap<K, V>, SetMultimap<K, V> {
    @Override
    SetMultimap<K, V> unfiltered();

    @SynthesizedClass(kind = "$-CC")
    public final class CC<K, V> {
    }
}
