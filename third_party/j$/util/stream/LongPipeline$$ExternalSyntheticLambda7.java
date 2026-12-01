package j$.util.stream;

import j$.util.function.LongConsumer;

public final class LongPipeline$$ExternalSyntheticLambda7 implements LongConsumer {
    public final int $r8$classId;
    public final Object f$0;

    public LongPipeline$$ExternalSyntheticLambda7(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public final void accept(long j) {
        switch (this.$r8$classId) {
            case 0:
                ((Sink) this.f$0).accept(j);
                break;
            default:
                ((LongPipeline$1$1) this.f$0).downstream.accept(j);
                break;
        }
    }
}
