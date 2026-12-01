package j$.util.stream;

import j$.util.Map;
import j$.util.Spliterator;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.BooleanSupplier;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.LongFunction;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Nodes$CollectorTask;
import java.util.List;
import java.util.Map;
import java.util.Set;

public final class Collectors$$ExternalSyntheticLambda26 implements Supplier, BinaryOperator, Function, LongFunction, Consumer, BooleanSupplier {
    public final int $r8$classId;
    public final Object f$0;

    public Collectors$$ExternalSyntheticLambda26(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 5:
                ((Sink) this.f$0).accept((Sink) obj);
                break;
            default:
                ((List) this.f$0).add(obj);
                break;
        }
    }

    @Override
    public BiFunction andThen(Function function) {
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        switch (this.$r8$classId) {
        }
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public Object apply(long j) {
        IntFunction intFunction = (IntFunction) this.f$0;
        int i = Nodes$CollectorTask.OfInt.$r8$clinit;
        return Node.CC.builder(j, intFunction);
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }

    @Override
    public Object get() {
        switch (this.$r8$classId) {
            case 1:
                Spliterator spliterator = (Spliterator) this.f$0;
                int i = AbstractPipeline.$r8$clinit;
                return spliterator;
            default:
                return ((AbstractPipeline) this.f$0).m1413lambda$spliterator$0$javautilstreamAbstractPipeline();
        }
    }

    @Override
    public Object apply(Object obj) {
        Supplier supplier = (Supplier) this.f$0;
        Set set = Collectors.CH_ID;
        return supplier.get();
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        BinaryOperator binaryOperator = (BinaryOperator) this.f$0;
        Map map = (Map) obj;
        Set set = Collectors.CH_ID;
        for (Map.Entry entry : ((Map) obj2).entrySet()) {
            Map.EL.merge(map, entry.getKey(), entry.getValue(), binaryOperator);
        }
        return map;
    }
}
