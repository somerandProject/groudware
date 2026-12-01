package j$.util.stream;

import j$.util.Map;
import j$.util.function.BiFunction;
import j$.util.function.Function;
import java.util.Map;
import java.util.Set;

public final class Collectors$$ExternalSyntheticLambda24 implements BiFunction, Function {
    public final Function f$0;

    public Collectors$$ExternalSyntheticLambda24(Function function) {
        this.f$0 = function;
    }

    @Override
    public BiFunction andThen(Function function) {
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public Object apply(Object obj) {
        Function function = this.f$0;
        Map map = (Map) obj;
        Set set = Collectors.CH_ID;
        Map.EL.replaceAll(map, new Collectors$$ExternalSyntheticLambda24(function));
        return map;
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        Function function = this.f$0;
        Set set = Collectors.CH_ID;
        return function.apply(obj2);
    }
}
