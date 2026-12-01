package cz.acrobits.softphone.chime.utils;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoSink;
import java.util.Set;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.utils.GpuVideoProcessor$removeVideoSink$1", f = "GpuVideoProcessor.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class GpuVideoProcessor$removeVideoSink$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Boolean>, Object> {
    final VideoSink $sink;
    int label;
    final GpuVideoProcessor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    GpuVideoProcessor$removeVideoSink$1(GpuVideoProcessor gpuVideoProcessor, VideoSink videoSink, Continuation<? super GpuVideoProcessor$removeVideoSink$1> continuation) {
        super(2, continuation);
        this.this$0 = gpuVideoProcessor;
        this.$sink = videoSink;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GpuVideoProcessor$removeVideoSink$1(this.this$0, this.$sink, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Boolean> continuation) {
        return ((GpuVideoProcessor$removeVideoSink$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Set set;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            set = this.this$0.sinks;
            return Boxing.boxBoolean(set.remove(this.$sink));
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
