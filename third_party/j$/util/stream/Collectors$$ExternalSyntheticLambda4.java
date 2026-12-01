package j$.util.stream;

import j$.util.Map;
import j$.util.StringJoiner;
import j$.util.function.BiConsumer;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.Supplier;
import java.util.Objects;
import java.util.Set;

public final class Collectors$$ExternalSyntheticLambda4 implements BiConsumer, Supplier {
    public final int $r8$classId;
    public final Object f$0;
    public final Object f$1;
    public final Object f$2;

    public Collectors$$ExternalSyntheticLambda4(Object obj, Object obj2, Object obj3, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
        this.f$1 = obj2;
        this.f$2 = obj3;
    }

    @Override
    public void accept(Object obj, Object obj2) {
        switch (this.$r8$classId) {
            case 0:
                Function function = (Function) this.f$0;
                Function function2 = (Function) this.f$1;
                BinaryOperator binaryOperator = (BinaryOperator) this.f$2;
                Set set = Collectors.CH_ID;
                Map.EL.merge((java.util.Map) obj, function.apply(obj2), function2.apply(obj2), binaryOperator);
                break;
            default:
                Function function3 = (Function) this.f$0;
                Supplier supplier = (Supplier) this.f$1;
                BiConsumer biConsumer = (BiConsumer) this.f$2;
                Set set2 = Collectors.CH_ID;
                Object apply = function3.apply(obj2);
                Objects.requireNonNull(apply, "element cannot be mapped to a null key");
                biConsumer.accept(Map.EL.computeIfAbsent((java.util.Map) obj, apply, new Collectors$$ExternalSyntheticLambda26(supplier, 3)), obj2);
                break;
        }
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        switch (this.$r8$classId) {
        }
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public Object get() {
        CharSequence charSequence = (CharSequence) this.f$0;
        CharSequence charSequence2 = (CharSequence) this.f$1;
        CharSequence charSequence3 = (CharSequence) this.f$2;
        Set set = Collectors.CH_ID;
        return new StringJoiner(charSequence, charSequence2, charSequence3);
    }
}
