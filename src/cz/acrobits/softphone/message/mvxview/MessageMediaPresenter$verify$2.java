package cz.acrobits.softphone.message.mvxview;

import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.softphone.message.data.MediaItem;
import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$verify$2", f = "MessageMediaPresenter.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MessageMediaPresenter$verify$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState>, Object> {
    final MessageMediaPresenter.MediaItemState $this_verify;
    int label;
    final MessageMediaPresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MessageMediaPresenter$verify$2(MessageMediaPresenter messageMediaPresenter, MessageMediaPresenter.MediaItemState mediaItemState, Continuation<? super MessageMediaPresenter$verify$2> continuation) {
        super(2, continuation);
        this.this$0 = messageMediaPresenter;
        this.$this_verify = mediaItemState;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MessageMediaPresenter$verify$2(this.this$0, this.$this_verify, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super MessageMediaPresenter.MediaItemState> continuation) {
        return ((MessageMediaPresenter$verify$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MediaItem updateMetadata;
        boolean isSizeValid;
        MessageMediaPresenter.ProcessState processState;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label == 0) {
            ResultKt.throwOnFailure(obj);
            updateMetadata = this.this$0.updateMetadata(this.$this_verify.getMediaItem());
            MessageMediaPresenter.MediaItemState mediaItemState = this.$this_verify;
            isSizeValid = this.this$0.isSizeValid(updateMetadata);
            if (!isSizeValid) {
                boolean z = updateMetadata.getMediaType() == MediaType.IMAGE;
                if (z) {
                    processState = MessageMediaPresenter.ProcessState.IN_PROCESS;
                } else {
                    if (z) {
                        throw new NoWhenBranchMatchedException();
                    }
                    processState = MessageMediaPresenter.ProcessState.ERROR;
                }
            } else {
                processState = MessageMediaPresenter.ProcessState.READY;
            }
            return mediaItemState.copy(updateMetadata, processState);
        }
        throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }
}
