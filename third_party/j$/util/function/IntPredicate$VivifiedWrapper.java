package j$.util.function;

import j$.util.function.BiFunction;
import j$.util.function.Function;
import java.util.function.DoublePredicate;
import java.util.function.DoubleToIntFunction;
import java.util.function.DoubleUnaryOperator;
import java.util.function.IntPredicate;
import java.util.function.IntToDoubleFunction;
import java.util.function.IntUnaryOperator;
import java.util.function.LongPredicate;
import java.util.function.LongToDoubleFunction;
import java.util.function.LongToIntFunction;

public final class IntPredicate$VivifiedWrapper implements BinaryOperator, DoubleBinaryOperator, DoubleFunction, DoubleToLongFunction, IntBinaryOperator, IntToLongFunction, LongBinaryOperator, LongFunction, LongUnaryOperator, ObjDoubleConsumer, ObjIntConsumer, ObjLongConsumer {
    final Object wrappedValue;

    public IntPredicate$VivifiedWrapper(Object obj) {
        this.wrappedValue = obj;
    }

    public static BinaryOperator convert(java.util.function.BinaryOperator binaryOperator) {
        if (binaryOperator == null) {
            return null;
        }
        return new IntPredicate$VivifiedWrapper(binaryOperator);
    }

    public static IntPredicate$VivifiedWrapper convert(DoublePredicate doublePredicate) {
        if (doublePredicate == null) {
            return null;
        }
        return new IntPredicate$VivifiedWrapper(doublePredicate);
    }

    public static IntPredicate$VivifiedWrapper convert(IntPredicate intPredicate) {
        if (intPredicate == null) {
            return null;
        }
        return new IntPredicate$VivifiedWrapper(intPredicate);
    }

    public static IntPredicate$VivifiedWrapper convert(LongPredicate longPredicate) {
        if (longPredicate == null) {
            return null;
        }
        return new IntPredicate$VivifiedWrapper(longPredicate);
    }

    @Override
    public void accept(Object obj, double d) {
        ((java.util.function.ObjDoubleConsumer) this.wrappedValue).accept(obj, d);
    }

    @Override
    public void accept(Object obj, int i) {
        ((java.util.function.ObjIntConsumer) this.wrappedValue).accept(obj, i);
    }

    @Override
    public void accept(Object obj, long j) {
        ((java.util.function.ObjLongConsumer) this.wrappedValue).accept(obj, j);
    }

    @Override
    public BiFunction andThen(Function function) {
        return BiFunction.VivifiedWrapper.convert(((java.util.function.BinaryOperator) this.wrappedValue).andThen(Function.Wrapper.convert(function)));
    }

    @Override
    public Object apply(double d) {
        return ((java.util.function.DoubleFunction) this.wrappedValue).apply(d);
    }

    @Override
    public Object apply(long j) {
        return ((java.util.function.LongFunction) this.wrappedValue).apply(j);
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return ((java.util.function.BinaryOperator) this.wrappedValue).apply(obj, obj2);
    }

    public double applyAsDouble(double d) {
        return ((DoubleUnaryOperator) this.wrappedValue).applyAsDouble(d);
    }

    @Override
    public double applyAsDouble(double d, double d2) {
        return ((java.util.function.DoubleBinaryOperator) this.wrappedValue).applyAsDouble(d, d2);
    }

    public double applyAsDouble(int i) {
        return ((IntToDoubleFunction) this.wrappedValue).applyAsDouble(i);
    }

    public double applyAsDouble(long j) {
        return ((LongToDoubleFunction) this.wrappedValue).applyAsDouble(j);
    }

    public int applyAsInt(double d) {
        return ((DoubleToIntFunction) this.wrappedValue).applyAsInt(d);
    }

    public int applyAsInt(int i) {
        return ((IntUnaryOperator) this.wrappedValue).applyAsInt(i);
    }

    @Override
    public int applyAsInt(int i, int i2) {
        return ((java.util.function.IntBinaryOperator) this.wrappedValue).applyAsInt(i, i2);
    }

    public int applyAsInt(long j) {
        return ((LongToIntFunction) this.wrappedValue).applyAsInt(j);
    }

    @Override
    public long applyAsLong(double d) {
        return ((java.util.function.DoubleToLongFunction) this.wrappedValue).applyAsLong(d);
    }

    @Override
    public long applyAsLong(int i) {
        return ((java.util.function.IntToLongFunction) this.wrappedValue).applyAsLong(i);
    }

    @Override
    public long applyAsLong(long j) {
        return ((java.util.function.LongUnaryOperator) this.wrappedValue).applyAsLong(j);
    }

    @Override
    public long applyAsLong(long j, long j2) {
        return ((java.util.function.LongBinaryOperator) this.wrappedValue).applyAsLong(j, j2);
    }

    public boolean test(double d) {
        return ((DoublePredicate) this.wrappedValue).test(d);
    }

    public boolean test(int i) {
        return ((IntPredicate) this.wrappedValue).test(i);
    }

    public boolean test(long j) {
        return ((LongPredicate) this.wrappedValue).test(j);
    }
}
