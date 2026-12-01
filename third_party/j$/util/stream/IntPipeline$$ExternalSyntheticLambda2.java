package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;

public final class IntPipeline$$ExternalSyntheticLambda2 implements BinaryOperator {
    public final int $r8$classId;
    public final BiConsumer f$0;

    public IntPipeline$$ExternalSyntheticLambda2(BiConsumer biConsumer, int i) {
        this.$r8$classId = i;
        this.f$0 = biConsumer;
    }

    @Override
    public BiFunction andThen(Function function) {
        switch (this.$r8$classId) {
        }
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj, Object obj2) {
        switch (this.$r8$classId) {
            case 0:
                this.f$0.accept(obj, obj2);
                break;
            case 1:
                BiConsumer biConsumer = this.f$0;
                int i = DoublePipeline.$r8$clinit;
                biConsumer.accept(obj, obj2);
                break;
            default:
                BiConsumer biConsumer2 = this.f$0;
                int i2 = LongPipeline.$r8$clinit;
                biConsumer2.accept(obj, obj2);
                break;
        }
        return obj;
    }
}
