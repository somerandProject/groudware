package j$.util.stream;

import j$.util.function.LongBinaryOperator;

class ReduceOps$8 extends ReduceOps$ReduceOp {
    final long val$identity;
    final LongBinaryOperator val$operator;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ReduceOps$8(int i, LongBinaryOperator longBinaryOperator, long j) {
        super(i);
        this.val$operator = longBinaryOperator;
        this.val$identity = j;
    }

    @Override
    public ReduceOps$AccumulatingSink makeSink() {
        return new ReduceOps$8ReducingSink(this.val$identity, this.val$operator);
    }
}
