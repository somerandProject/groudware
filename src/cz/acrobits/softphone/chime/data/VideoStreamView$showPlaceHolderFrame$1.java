package cz.acrobits.softphone.chime.data;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.data.VideoStreamView$showPlaceHolderFrame$1", f = "VideoStreamView.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class VideoStreamView$showPlaceHolderFrame$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final VideoFrame $frame;
    int label;
    final VideoStreamView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    VideoStreamView$showPlaceHolderFrame$1(VideoStreamView videoStreamView, VideoFrame videoFrame, Continuation<? super VideoStreamView$showPlaceHolderFrame$1> continuation) {
        super(2, continuation);
        this.this$0 = videoStreamView;
        this.$frame = videoFrame;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new VideoStreamView$showPlaceHolderFrame$1(this.this$0, this.$frame, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((VideoStreamView$showPlaceHolderFrame$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        ReentrantLock reentrantLock;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            reentrantLock = this.this$0.lock;
            ReentrantLock reentrantLock2 = reentrantLock;
            VideoStreamView videoStreamView = this.this$0;
            VideoFrame videoFrame = this.$frame;
            reentrantLock2.lock();
            try {
                try {
                    super/*com.amazonaws.services.chime.sdk.meetings.audiovideo.video.gl.TextureRenderView*/.onVideoFrameReceived(videoFrame);
                } catch (Exception unused) {
                }
                videoFrame.release();
                Unit unit = Unit.INSTANCE;
                reentrantLock2.unlock();
                return Unit.INSTANCE;
            } catch (Throwable th) {
                reentrantLock2.unlock();
                throw th;
            }
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
