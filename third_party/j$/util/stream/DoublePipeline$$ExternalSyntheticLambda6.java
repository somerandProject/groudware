package j$.util.stream;

import j$.util.function.DoubleConsumer;

public final class DoublePipeline$$ExternalSyntheticLambda6 implements DoubleConsumer {
    public final int $r8$classId;
    public final Object f$0;

    public DoublePipeline$$ExternalSyntheticLambda6(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public final void accept(double d) {
        switch (this.$r8$classId) {
            case 0:
                ((Sink) this.f$0).accept(d);
                break;
            default:
                ((DoublePipeline$1$1) this.f$0).downstream.accept(d);
                break;
        }
    }
}
