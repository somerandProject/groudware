package cz.acrobits.commons.ref;

import com.android.tools.r8.annotations.SynthesizedClass;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Supplier;

public interface Eventual<T> extends Supplier<T> {
    boolean hasValue();

    <R> Eventual<R> map(Function<T, R> function);

    void onValue(Consumer<T> consumer);

    boolean removeCallback(Consumer<T> consumer);

    @SynthesizedClass(kind = "$-CC")
    public final class CC<T> {
        public static <T> MutableEventual<T> create() {
            return MutableEventual.create();
        }

        public static <T> MutableEventual<T> just(T t) {
            return MutableEventual.just(t);
        }
    }
}
