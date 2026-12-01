package com.google.common.collect;

import com.android.tools.r8.annotations.SynthesizedClass;
import java.util.SortedSet;

@ElementTypesAreNonnullByDefault
interface SortedMultisetBridge<E> extends Multiset<E> {
    @Override
    SortedSet<E> elementSet();

    @SynthesizedClass(kind = "$-CC")
    public final class CC<E> {
    }
}
