package cz.acrobits.softphone.chime.controller.camera.processors;

import androidx.camera.core.ImageProxy;
import com.google.mlkit.vision.segmentation.SegmentationMask;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Ref;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0014\n\u0002\u0018\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.camera.processors.SegmenterProcessor$getImageMask$1", f = "SegmenterProcessor.kt", i = {0}, l = {117}, m = "invokeSuspend", n = {"arr"}, s = {"L$0"})
final class SegmenterProcessor$getImageMask$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super float[]>, Object> {
    final ImageProxy $imageProxy;
    Object L$0;
    int label;
    final SegmenterProcessor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    SegmenterProcessor$getImageMask$1(SegmenterProcessor segmenterProcessor, ImageProxy imageProxy, Continuation<? super SegmenterProcessor$getImageMask$1> continuation) {
        super(2, continuation);
        this.this$0 = segmenterProcessor;
        this.$imageProxy = imageProxy;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new SegmenterProcessor$getImageMask$1(this.this$0, this.$imageProxy, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super float[]> continuation) {
        return ((SegmenterProcessor$getImageMask$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v6, types: [T, float[]] */
    @Override
    public final Object invokeSuspend(Object obj) {
        Ref.ObjectRef objectRef;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            Ref.ObjectRef objectRef2 = new Ref.ObjectRef();
            this.L$0 = objectRef2;
            this.label = 1;
            Object withContext = BuildersKt.withContext(Dispatchers.getDefault(), new SegmenterProcessor$getImageMask$1$mask$1(this.this$0, this.$imageProxy, null), this);
            if (withContext == coroutine_suspended) {
                return coroutine_suspended;
            }
            objectRef = objectRef2;
            obj = withContext;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            objectRef = (Ref.ObjectRef) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        SegmentationMask segmentationMask = (SegmentationMask) obj;
        if (segmentationMask != null) {
            objectRef.element = new float[segmentationMask.getWidth() * segmentationMask.getHeight()];
            segmentationMask.getBuffer().asFloatBuffer().get((float[]) objectRef.element);
            float[] fArr = (float[]) objectRef.element;
            if (fArr != null) {
                ArraysKt.reverse(fArr);
            }
        }
        return objectRef.element;
    }
}
