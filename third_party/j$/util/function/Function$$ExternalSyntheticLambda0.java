package j$.util.function;

import j$.util.function.Function;

public final class Function$$ExternalSyntheticLambda0 implements Function {
    public final int $r8$classId;
    public final Function f$0;
    public final Function f$1;

    public Function$$ExternalSyntheticLambda0(Function function, Function function2, int i) {
        this.$r8$classId = i;
        this.f$0 = function;
        this.f$1 = function2;
    }

    @Override
    public Function mo1414andThen(Function function) {
        switch (this.$r8$classId) {
        }
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                return this.f$1.apply(this.f$0.apply(obj));
            default:
                return this.f$0.apply(this.f$1.apply(obj));
        }
    }

    @Override
    public Function compose(Function function) {
        switch (this.$r8$classId) {
        }
        return Function.CC.$default$compose(this, function);
    }
}
