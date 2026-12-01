package j$.util.function;

import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.Consumer;
import java.util.concurrent.ConcurrentMap;

public final class Consumer$$ExternalSyntheticLambda0 implements BiConsumer, BiFunction, Consumer {
    public final int $r8$classId;
    public final Object f$0;
    public final Object f$1;

    public Consumer$$ExternalSyntheticLambda0(Object obj, Object obj2, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
        this.f$1 = obj2;
    }

    @Override
    public void accept(Object obj) {
        Consumer consumer = (Consumer) this.f$0;
        Consumer consumer2 = (Consumer) this.f$1;
        consumer.accept(obj);
        consumer2.accept(obj);
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        switch (this.$r8$classId) {
        }
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public BiFunction andThen(Function function) {
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return ((Function) this.f$1).apply(((BiFunction) this.f$0).apply(obj, obj2));
    }

    @Override
    public void accept(Object obj, Object obj2) {
        switch (this.$r8$classId) {
            case 1:
                ConcurrentMap concurrentMap = (ConcurrentMap) this.f$0;
                BiFunction biFunction = (BiFunction) this.f$1;
                while (!concurrentMap.replace(obj, obj2, biFunction.apply(obj, obj2)) && (obj2 = concurrentMap.get(obj)) != null) {
                }
            default:
                BiConsumer biConsumer = (BiConsumer) this.f$0;
                BiConsumer biConsumer2 = (BiConsumer) this.f$1;
                biConsumer.accept(obj, obj2);
                biConsumer2.accept(obj, obj2);
                break;
        }
    }
}
