package j$.util.stream;

import j$.util.function.IntBinaryOperator;

class ReduceOps$5 extends ReduceOps$ReduceOp {
    final int val$identity;
    final IntBinaryOperator val$operator;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ReduceOps$5(int i, IntBinaryOperator intBinaryOperator, int i2) {
        super(i);
        this.val$operator = intBinaryOperator;
        this.val$identity = i2;
    }

    @Override
    public ReduceOps$AccumulatingSink makeSink() {
        return new ReduceOps$5ReducingSink(this.val$identity, this.val$operator);
    }
}
