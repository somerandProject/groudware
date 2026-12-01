package j$.util.stream;

import j$.util.Optional;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.function.IntBinaryOperator;
import j$.util.function.LongBinaryOperator;
import j$.util.stream.Node;

class ReduceOps$2 extends ReduceOps$ReduceOp {
    public final int $r8$classId;
    final Object val$operator;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ReduceOps$2(int i, Object obj, int i2) {
        super(i);
        this.$r8$classId = i2;
        this.val$operator = obj;
    }

    @Override
    public ReduceOps$AccumulatingSink makeSink() {
        switch (this.$r8$classId) {
            case 0:
                final BinaryOperator binaryOperator = (BinaryOperator) this.val$operator;
                return new ReduceOps$AccumulatingSink() {
                    private boolean empty;
                    private Object state;

                    @Override
                    public void accept(double d) {
                        Node.CC.$default$accept();
                        throw null;
                    }

                    @Override
                    public void accept(int i) {
                        Node.CC.$default$accepta();
                        throw null;
                    }

                    @Override
                    public void accept(long j) {
                        Node.CC.$default$acceptb();
                        throw null;
                    }

                    @Override
                    public void accept(Object obj) {
                        if (this.empty) {
                            this.empty = false;
                        } else {
                            obj = BinaryOperator.this.apply(this.state, obj);
                        }
                        this.state = obj;
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }

                    @Override
                    public void begin(long j) {
                        this.empty = true;
                        this.state = null;
                    }

                    @Override
                    public boolean cancellationRequested() {
                        return false;
                    }

                    @Override
                    public void combine(ReduceOps$AccumulatingSink reduceOps$AccumulatingSink) {
                        ReduceOps$2ReducingSink reduceOps$2ReducingSink = (ReduceOps$2ReducingSink) reduceOps$AccumulatingSink;
                        if (reduceOps$2ReducingSink.empty) {
                            return;
                        }
                        accept(reduceOps$2ReducingSink.state);
                    }

                    @Override
                    public void end() {
                    }

                    @Override
                    public Object get() {
                        return this.empty ? Optional.empty() : Optional.of(this.state);
                    }
                };
            case 1:
                return new ReduceOps$12ReducingSink((DoubleBinaryOperator) this.val$operator);
            case 2:
                return new ReduceOps$6ReducingSink((IntBinaryOperator) this.val$operator);
            default:
                return new ReduceOps$9ReducingSink((LongBinaryOperator) this.val$operator);
        }
    }
}
