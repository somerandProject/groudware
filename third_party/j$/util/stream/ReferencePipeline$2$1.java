package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.function.Predicate;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;
import j$.util.stream.IntPipeline;
import j$.util.stream.ReferencePipeline;
import j$.util.stream.Sink;

class ReferencePipeline$2$1 extends Sink.ChainedReference {
    public final int $r8$classId;
    final Object this$1;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ReferencePipeline$2$1(AbstractPipeline abstractPipeline, Sink sink, int i) {
        super(sink);
        this.$r8$classId = i;
        this.this$1 = abstractPipeline;
    }

    @Override
    public void accept(Object obj) {
        switch (this.$r8$classId) {
            case 0:
                if (((Predicate) ((IntPipeline.AnonymousClass4) this.this$1).val$mapper).test(obj)) {
                    this.downstream.accept((Sink) obj);
                    return;
                }
                return;
            case 1:
                ((Consumer) ((IntPipeline.AnonymousClass4) this.this$1).val$mapper).accept(obj);
                this.downstream.accept((Sink) obj);
                return;
            case 2:
                this.downstream.accept((Sink) ((ReferencePipeline.AnonymousClass3) this.this$1).val$mapper.apply(obj));
                return;
            case 3:
                this.downstream.accept(((ToIntFunction) ((IntPipeline.AnonymousClass3) this.this$1).val$mapper).applyAsInt(obj));
                return;
            case 4:
                this.downstream.accept(((ToLongFunction) ((IntPipeline.AnonymousClass5) this.this$1).val$mapper).applyAsLong(obj));
                return;
            case 5:
                this.downstream.accept(((ToDoubleFunction) ((IntPipeline.AnonymousClass6) this.this$1).val$mapper).applyAsDouble(obj));
                return;
            default:
                Stream stream = (Stream) ((ReferencePipeline.AnonymousClass3) this.this$1).val$mapper.apply(obj);
                if (stream != null) {
                    try {
                        ((Stream) stream.sequential()).forEach(this.downstream);
                    } catch (Throwable th) {
                        try {
                            stream.close();
                        } catch (Throwable th2) {
                            th.addSuppressed(th2);
                        }
                        throw th;
                    }
                }
                if (stream != null) {
                    stream.close();
                    return;
                }
                return;
        }
    }

    @Override
    public void begin(long j) {
        switch (this.$r8$classId) {
            case 0:
                this.downstream.begin(-1L);
                break;
            case 6:
                this.downstream.begin(-1L);
                break;
            default:
                this.downstream.begin(j);
                break;
        }
    }
}
