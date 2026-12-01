package cz.acrobits.softphone.message.mvxview;

import android.net.Uri;
import cz.acrobits.softphone.message.data.MediaItem;
import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$compress$2", f = "MessageMediaPresenter.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MessageMediaPresenter$compress$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> {
    final MessageMediaPresenter.MediaItemState $this_compress;
    int label;
    final MessageMediaPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MessageMediaPresenter$compress$2(MessageMediaPresenter.MediaItemState mediaItemState, MessageMediaPresenter messageMediaPresenter, Continuation<? super MessageMediaPresenter$compress$2> continuation) {
        super(2, continuation);
        this.$this_compress = mediaItemState;
        this.this$0 = messageMediaPresenter;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MessageMediaPresenter$compress$2(this.$this_compress, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState> continuation) {
        return ((MessageMediaPresenter$compress$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Uri compressImage;
        MediaItem updateMetadata;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        compressImage = this.this$0.compressImage(this.$this_compress.getMediaItem().getUri());
        if (compressImage != null) {
            MessageMediaPresenter.MediaItemState mediaItemState = this.$this_compress;
            updateMetadata = this.this$0.updateMetadata(MediaItem.copy$default(mediaItemState.getMediaItem(), compressImage, null, null, null, 14, null));
            return mediaItemState.copy(updateMetadata, MessageMediaPresenter.ProcessState.READY);
        }
        return MessageMediaPresenter.MediaItemState.copy$default(this.$this_compress, null, MessageMediaPresenter.ProcessState.ERROR, 1, null);
    }
}
