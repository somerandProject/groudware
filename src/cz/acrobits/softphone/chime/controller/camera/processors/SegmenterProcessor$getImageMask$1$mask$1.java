package cz.acrobits.softphone.chime.controller.camera.processors;

import androidx.camera.core.ImageProxy;
import com.google.mlkit.vision.segmentation.SegmentationMask;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcom/google/mlkit/vision/segmentation/SegmentationMask;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.camera.processors.SegmenterProcessor$getImageMask$1$mask$1", f = "SegmenterProcessor.kt", i = {}, l = {117}, m = "invokeSuspend", n = {}, s = {})
final class SegmenterProcessor$getImageMask$1$mask$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super SegmentationMask>, Object> {
    final ImageProxy $imageProxy;
    int label;
    final SegmenterProcessor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    SegmenterProcessor$getImageMask$1$mask$1(SegmenterProcessor segmenterProcessor, ImageProxy imageProxy, Continuation<? super SegmenterProcessor$getImageMask$1$mask$1> continuation) {
        super(2, continuation);
        this.this$0 = segmenterProcessor;
        this.$imageProxy = imageProxy;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new SegmenterProcessor$getImageMask$1$mask$1(this.this$0, this.$imageProxy, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super SegmentationMask> continuation) {
        return ((SegmenterProcessor$getImageMask$1$mask$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            obj = this.this$0.runSegmenter(this.$imageProxy, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        return obj;
    }
}
