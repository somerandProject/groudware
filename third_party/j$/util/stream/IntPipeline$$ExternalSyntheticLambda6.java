package j$.util.stream;

import j$.util.function.IntConsumer;
import j$.util.stream.IntPipeline;

public final class IntPipeline$$ExternalSyntheticLambda6 implements IntConsumer {
    public final int $r8$classId;
    public final Object f$0;

    public IntPipeline$$ExternalSyntheticLambda6(Object obj, int i) {
        this.$r8$classId = i;
        this.f$0 = obj;
    }

    @Override
    public final void accept(int i) {
        switch (this.$r8$classId) {
            case 0:
                ((Sink) this.f$0).accept(i);
                break;
            default:
                ((IntPipeline.AnonymousClass1.C00421) this.f$0).downstream.accept(i);
                break;
        }
    }
}
